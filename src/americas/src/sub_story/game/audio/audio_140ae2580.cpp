#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ae2580.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/stats/stats_14045f540.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de460.h"
#include "americas/src/sub_story/game/stats/stats_140ae2810.h"
#include "americas/src/sub_story/game/stats/stats_140ae2820.h"
#include "americas/src/sub_story/game/audio/audio_140ae2840.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

uint64_t class_1465b7d70::sub_140ae2580()
{
    uint8_t v1, v8;
    uint32_t v2, v10, v14, v15;
    bool v3;
    uint64_t v4, v5, v6, v7, v9, v11, v12, v13;

    v1 = this->f0xd9_8;
    v2 = this->f0xac_32;
    v3 = v1 != 0;
    this->f0xf0_32 = v3 ? 0 : v2;
    this->f0x84_32 = 0;
    if (this->f0x98_32 != 0) {
        return 0;
    }
    if (this->f0x10_64 != 0) {
        v4 = this->f0x18_64;
        if (v4 != 0 && *(uint8_t *)v4 != 0) {
            return v4;
        }
    }
    v4 = sub_144ea4d00();
    if (*(int32_u *)(v4 + 136) > -1 || *(int32_u *)(v4 + 152) > -1 || *(int32_u *)(v4 + 184) > -1) {
        return v4;
    }
    v5 = this->sub_1406de550();
    v6 = this->sub_1406de570();
    v7 = this->sub_140ae2840();
    if ((uint8_t)v6 != 0 || (uint8_t)v5 == 0) {
        v8 = this->f0xd0_8;
        if ((uint8_t)v7 != 0) {
            if ((v8 & 1) != 0 || (((uint8_t)v6 | this->f0xe0_8) & 1) != 0) {
                v9 = 0;
            } else {
                this->f0x84_64 = 0x869da2d700000001;
                if (v1 == 0) {
                    v9 = 1;
                } else {
                    this->f0xf0_32 = 0;
                    v9 = 1;
                }
            }
        } else {
            v9 = 0;
        }
        if ((v8 & 1) != 0) {
            this->f0xf0_32 = 0;
            v10 = this->f0xb4_32;
            if (v10 != 2) {
                if (v10 == 1) {
                    this->f0x84_32 = v9 + 1;
                    v4 = (uint32_t)v9;
                    *(uint32_u *)(((char *)((void *)this)) + (v4 << 2) + 136) = 0x6bead030;
                    return v4;
                }
                if (v10 != 0) {
                    return v10;
                }
                this->f0x84_32 = v9 + 1;
                v4 = (uint32_t)v9;
                *(uint32_u *)(((char *)((void *)this)) + (v4 << 2) + 136) = 0xfd42c310;
                return v4;
            }
        } else {
            v11 = this->f0x50_64;
            v12 = sub_140ae2820(v11, ((void *)(this->f0x58_64)));
            v13 = sub_14045f540((v11 & 0xffffffffffffff00) | this->f0xe0_8);
            v4 = sub_140ae2810();
            if ((uint8_t)v12 == 0) {
                if (((uint8_t)v13 | (uint8_t)v4) == 0) {
                    this->f0xf0_32 = 0;
                    return v4;
                }
            } else {
                if (v2 == 0 && !v3) {
                    this->f0xf0_32 = v9;
                }
                v14 = v9 + 1;
                this->f0x84_32 = v14;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v9 << 2) + 136) = 0xfd42c310;
                v9 = v14;
            }
            if ((uint8_t)v13 != 0) {
                if (v2 == 1 && !v3) {
                    this->f0xf0_32 = v9;
                }
                v15 = v9 + 1;
                this->f0x84_32 = v15;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v9 << 2) + 136) = 0x6bead030;
                v9 = v15;
            }
            if ((uint8_t)v4 == 0) {
                return v4;
            }
            if (this->f0xac_32 == 2 && this->f0xd9_8 == 0) {
                this->f0xf0_32 = v9;
            }
        }
        this->f0x84_32 = v9 + 1;
        v4 = (uint32_t)v9;
        *(uint32_u *)(((char *)((void *)this)) + (v4 << 2) + 136) = 0x2020ad2e;
    } else {
        this->f0xf0_32 = 0;
        this->f0x84_64 = 0x869da2d700000001;
        v4 = 0x869da2d700000001;
    }
    return v4;
}
