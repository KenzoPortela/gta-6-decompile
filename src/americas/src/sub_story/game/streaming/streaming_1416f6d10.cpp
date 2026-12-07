#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/system/system_1416f6f60.h"
#include "americas/src/sub_story/game/system/system_1416f6f70.h"
#include "americas/src/sub_story/game/system/system_1416f6f80.h"
#include "americas/src/sub_story/game/system/system_1416f6f90.h"
#include "americas/src/sub_story/game/system/system_1416f6fa0.h"
#include "americas/src/sub_story/game/system/system_1416f6fb0.h"
#include "americas/src/sub_story/game/system/system_1416f6fc0.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/scene/scene_144e236f0.h"

int32_t class_1461b2d20::vf17(struct s_14131c370_1 *a2)
{
    uint32_t v1, v6, v9, v11, v13, v14, v16;
    uint8_t v2, v3, v10, v15;
    uint64_t v4, v5, v7, v12, v17;
    bool v8;
    uint8_t local_1c[4];

    sub_1416f6f60(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        sub_1416f6f70(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
            v1 = this->f0x488_32;
            v2 = (v1 == a2->f0x10_32) & (v1 != 0);
            v3 = v2;
            if (v2 != 1) {
                v4 = v1;
                a2->f0x14_8 = v3;
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v5 = 0;
        } else {
            sub_1416f6f80(local_1c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                sub_1416f6f90(local_1c);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
                    v6 = a2->f0x10_32;
                    if (((v6 != 0) & (this->f0x488_32 == 0)) != 1) {
                        v4 = 0;
                        a2->f0x14_8 = v4;
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                    v7 = this->sub_1423557c0(v6);
                    v8 = this->f0x488_32 == v6;
                    v4 = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
                    a2->f0x14_8 = v4;
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                sub_1416f6fa0(local_1c);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
                    v9 = this->f0x488_32;
                    v10 = (v9 == a2->f0x10_32) & (v9 != 0);
                    v3 = v10;
                    if (v10 != 1) {
                        v4 = v9;
                        a2->f0x14_8 = v3;
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                    v4 = sub_144e236f0(this->f0x22_8);
                    if ((uint8_t)v4 == 0) {
                        ((void (*)(FD_ANYARGS))sub_142354a70)(this,   &v4);
                        a2->f0x14_8 = v3;
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                    this->f0x4a7_8 = 1;
                    a2->f0x14_8 = v3;
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                sub_1416f6fb0(local_1c);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
                    v11 = this->f0x488_32;
                    a2->f0x10_32 = v11;
                    v4 = v11;
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                sub_1416f6fc0(local_1c);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                    v12 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf17(a2);
                    return v12;
                }
                v13 = this->f0x488_32;
                if (v13 == 0 || v13 != a2->f0x10_32) {
                    v4 = 0;
                    a2->f0x14_8 = v4;
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                v8 = this->f0x100_32 == 4;
                v7 = v13;
                v4 = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
                a2->f0x14_8 = v4;
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v14 = this->f0x488_32;
            v15 = (v14 == a2->f0x10_32) & (v14 != 0);
            v3 = v15;
            if (v15 != 1) {
                v4 = v14;
                a2->f0x14_8 = v3;
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v5 = 1;
        }
        v4 = sub_142355560(this, v5);
        a2->f0x14_8 = v3;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x458_32 == 0 || this->f0x45c_32 != 1) {
        v16 = this->f0x488_32;
        if (v16 == 0 || v16 != a2->f0x10_32) {
            v4 = 0;
            a2->f0x14_8 = v4;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        if (this->f0x4a6_8 != 1) {
            v4 = 0;
            a2->f0x14_8 = v4;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v17 = sub_142354af0(this);
        this->f0x4a6_8 = 0;
    } else {
        this->f0x458_32 = 0;
        v17 = sub_1423554b0(this, 0);
    }
    v4 = (v17 & 0xffffffffffffff00) | 1;
    a2->f0x14_8 = v4;
    return (v4 & 0xffffffffffffff00) | 1;
}
