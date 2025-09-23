// SPDX-FileCopyrightText: © 2025 Tenstorrent AI ULC
//
// SPDX-License-Identifier: Apache-2.0

#pragma once

class ControlChannelInterface {
public:
    virtual ~ControlChannelInterface() = default;

    virtual void init() = 0;
};
