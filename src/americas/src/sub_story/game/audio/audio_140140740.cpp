#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140624ce0.h"
#include "americas/src/sub_story/game/network/network_14534a210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f9120::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    uint8_t v4, v10, v11, v12;
    uint16_t v5, v6, v9;
    struct s_140140740_38 *v8;
    int16_t v13;
    struct s_14534a210_0 *v14, *v16;
    struct s_140140740_39 *v15;
    uint8_t local_12e[254];

    if (a3 == NULL) {
        v1 = 13;
    } else if (a2 == 0) {
        v1 = 10;
    } else {
        this->f0x18_64 = a2;
        this->f0x78_64 = a3->f0x0_64;
        *(uint8_t *)local_12e = 255;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            *(uint16_u *)&local_12e[1] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            *(uint32_u *)&local_12e[10] = 0;
            *(uint64_u *)&local_12e[3] = 0;
        }
        *(uint64_u *)&local_12e[14] = 0xaaaaaaaaaaaaaaaa;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            *(uint32_u *)&local_12e[22] = 0;
        }
        *(uint32_u *)&local_12e[34] = 0;
        *(uint64_u *)&local_12e[26] = 0;
        *(uint16_u *)&local_12e[38] = 0xffff;
        *(uint128_u *)&local_12e[40] = 0;
        *(uint32_u *)&local_12e[56] = 0xffffffff;
        *(uint16_u *)&local_12e[60] = 100;
        *(uint32_u *)&local_12e[62] = 0;
        *(uint16_u *)&local_12e[66] = 0x5dc0;
        *(uint32_u *)&local_12e[75] = 0;
        *(uint64_u *)&local_12e[68] = 0;
        *(uint16_u *)&local_12e[79] = 100;
        *(uint8_t *)&local_12e[81] = 0;
        *(uint64_u *)&local_12e[82] = 0xffffffff0096001e;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            *(uint8_t *)&local_12e[90] = 0;
        }
        *(v256_u *)&local_12e[179] = v256(0, 0, 0, 0);
        *(v256_u *)&local_12e[155] = v256(0, 0, 0, 0);
        *(v256_u *)&local_12e[123] = v256(0, 0, 0, 0);
        *(v256_u *)&local_12e[91] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_12e[211] = 0x64006400640064;
        *(uint8_t *)&local_12e[219] = 0;
        *(uint16_u *)&local_12e[220] = 71;
        *(uint8_t *)&local_12e[222] = 0;
        *(uint64_u *)&local_12e[223] = 0x4700015dc00047;
        *(uint64_u *)&local_12e[231] = 0x4700015dc0;
        *(uint64_u *)&local_12e[239] = 0xffffffff00640064;
        *(uint16_u *)&local_12e[247] = 100;
        *(uint8_t *)&local_12e[249] = 0;
        *(uint32_u *)&local_12e[250] = 0;
        *(uint32_u *)&local_12e[10] = 0xffffffff;
        *(uint64_u *)&local_12e[3] = 0xffffffffffffffff;
        *(uint16_u *)&local_12e[1] = 4095;
        this->vt->vf21(this, 0.0, u128(0x4700015dc0, 0x4700015dc00047), 0, local_12e);
        this->vt->vf12(this, a4, local_12e);
        v4 = (this->f0xfa_8 & 0xf7) | ((a4->f0x90_8 << 3) & 8);
        this->f0xfa_8 = v4;
        this->f0xfa_8 = (v4 & 0xef) | ((a4->f0x90_8 << 3) & 0x10);
        v5 = this->f0xe0_16;
        if (v5 == 0xffff) {
            v6 = this->f0xd4_16;
            if (v6 == 0xffff) {
                return 16;
            }
            a4->f0x80_16 = v6;
            this->f0xd6_16 = v6;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6 * *(uint32_u *)&g_14ab73a8c;
            v8 = ((struct s_14006e6b0_32 *)(*(ptr_u *)(v7 + 800)));
            if (v8 != NULL && (*(uint8_t *)(v7 + 1594) & 0x20) == 0) {
                v9 = v8->f0xa2_16;
                *(uint16_u *)(v7 + 1582) = v9;
                sub_1404ccdb0(v9);
            }
            v10 = this->f0x7f_8;
            if ((~v10 & 0x1f) != 0) {
                this->f0xf8_8 = (this->f0xf8_8 & 0x7f) | ((a3->f0x7_8 << 1) & 0x80);
                return 0;
            }
            v11 = this->f0xf2_8;
            if (v11 > 7) {
                v12 = 0;
            } else {
                switch ((uint64_t)v11) {
                case 0:
                    v13 = a4->f0x7e_16;
                    if (v13 == -1) {
                        v14 = NULL;
                        this->sub_140624ce0(v14);
                        this->f0xf8_8 = (this->f0xf8_8 & 0x7f) | ((a3->f0x7_8 << 1) & 0x80);
                        return 0;
                    }
                    v15 = ((struct s_14007c710_32 *)(*(ptr_u *)&g_149f148e0));
                    if ((int32_t)v15->f0x18_32 <= v13) {
                        v16 = NULL;
                    } else if ((*(uint32_u *)(v15->f0x40_64 + ((uint64_t)((uint32_t)v13 >> 5) << 2)) >> ((uint32_t)(uint16_t)v13 & 0x1f)) & 1) {
                        v16 = (struct s_14534a210_0 *)(v13 * v15->f0x28_64 + v15->f0x10_64);
                    } else {
                        v16 = NULL;
                    }
                    this->sub_140624ce0(v16);
                    this->f0xf8_8 = (this->f0xf8_8 & 0x7f) | ((a3->f0x7_8 << 1) & 0x80);
                    return 0;
                case 1:
                    v12 = 0;
                    break;
                case 2:
                    v12 = 1;
                    break;
                case 3:
                    v12 = 2;
                    break;
                case 4:
                    v12 = 3;
                    break;
                case 5:
                    v12 = 4;
                    break;
                case 6: case 7:
                    v12 = v11;
                    break;
                default:
                    __unreachable();
                }
            }
            this->f0x7f_8 = (v10 & 0xe0) | v12;
        } else {
            this->f0x7f_8 = (this->f0x7f_8 & 0xe0) | (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + v5 * *(uint32_u *)&g_14ab73a88 + 127) & 0x1f);
            this->f0xd6_16 = a4->f0x80_16;
        }
        this->f0xf8_8 = (this->f0xf8_8 & 0x7f) | ((a3->f0x7_8 << 1) & 0x80);
        v1 = 0;
    }
    return v1;
}
