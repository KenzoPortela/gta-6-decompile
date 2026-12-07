#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/audio/audio_144e555e0.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/physics/physics_1455bc8d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140176260(struct s_140176260_0 *a1, struct s_140176260_1 *a2)
{
    uint32_t v1, v2, v10, v12, v13, v14;
    uint64_t v3;
    struct s_140176260_34 *v4;
    uint8_t v5;
    struct s_140176260_36 *v6;
    uint128_t v7, v15;
    uint16_t v8, v9;
    struct s_140176260_38 *v11;

    if ((uint8_t)sub_14503cc20() == 0) {
        return 0;
    }
    if ((a1->f0x18_8 & 1) == 0) {
        return 0;
    }
    if ((a1->f0x9_8 & 0xf) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e555e0() == 0) {
        v1 = a1->f0x0_32;
        v2 = v1 - 22;
        if (v2 <= 63) {
            if (((uint64_t)0x800000000400007f >> ((uint64_t)v2 & 0x3f)) & 1) {
                a2->f0x14_8 = a2->f0x14_8 | 2;
                v3 = sub_1455bc8d0();
                a2->f0x0_64 = v3;
                a2->f0x14_8 = a2->f0x14_8 | 0x40;
                return 1;
            }
            if (v1 == 60) {
                a2->f0x0_64 = (uint64_t)&g_148528290;
                a2->f0x14_8 = a2->f0x14_8 | 0x28;
                v3 = (uint64_t)&g_148528290;
                return 1;
            }
            if (v1 == 84) goto L_b12;
        }
        if (v1 != 21) {
            return 0;
        }
    L_b12:
        a2->f0x0_64 = (uint64_t)&g_1484a3466;
        a2->f0x14_8 = a2->f0x14_8 | 0x44;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8 == 0;
        } else {
            v5 = 0;
        }
        v6 = *(ptr_u *)(g_1484a3420 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3));
        if (v6->f0x0_32 == 3) {
            v7 = v6->f0x4_32;
        } else {
            v7 = 0x3f800000;
        }
        a2->f0x30_32 = v7;
        v8 = v6->f0x118_16;
        v9 = v6->f0x11a_16;
        v10 = v8 < v9 ? (uint32_t)v8 : (uint32_t)v9;
        if (v5 != 0) {
            sub_1455db994();
            v7 = a2->f0x30_32;
        }
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12680);
        v12 = (uint32_t)*(uint16_u *)(v11->f0x8_64 + 58) >> ((v11->f0x12_8 >> 1) & 0xf);
        v13 = v12 + (v12 == 0);
        v14 = v10 < v13 ? v10 : v13;
        a2->f0x34_32 = v14;
        __unknown("unlifted vcvtps2ph",   insert128(v7, as_u32(as_f32((uint32_t)v7) * 1024.0f / (float)(int32_t)v14), 0, 32),   &v15);
        a2->f0x38_16 = v15;
        v3 = v14;
    } else {
        a2->f0x14_8 = a2->f0x14_8 | 0x10;
        a2->f0x0_64 = (uint64_t)&g_148769ca8;
        v3 = (uint64_t)&g_148769ca8;
    }
    return 1;
}
