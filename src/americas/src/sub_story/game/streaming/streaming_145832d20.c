#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145832d20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_145832fc0.h"
#include "americas/src/sub_story/game/system/system_145eb1400.h"

uint64_t sub_145832d20(struct s_145832d20_0 *a1, uint32_t a2)
{
    struct s_145832d20_32 *v1;
    uint64_t v2, v12, v15, v16, v17, v19;
    uint32_t v3, v9;
    uint128_t v4, v5;
    double v6, v7;
    bool v8;
    struct s_145832d20_33 *v10, *v13, *v14;
    void *v11, *v18, *v20;

    sub_140004b40(&g_14ab45c50);
    v1 = (struct s_145832d20_32 *)sub_141aeb1c0(a1, a2);
    if (v1 == NULL) {
        return sub_144d9dab0(&g_14ab45c50);
    }
    if (a1->f0x2c_8 != 1) {
        v2 = __clobbered_rcx;
    } else {
        v3 = a1->f0x30_32;
        if (v1->f0x24_32 == v3) {
            a1->f0x2c_8 = 0;
            if ((uint8_t)sub_140005970(((uint64_t)v3 & 0xffffffffffffff00) | v1->f0x2c_8) != 0) {
                ((void * (*)(FD_ANYARGS))sub_1409d2090)(a1->f0x0_16,   &v4);
                v5 = sub_145eb1400(a1, v1->f0x0_64);
                a1->f0x18_f64 = as_f64((uint64_t)v4) - as_f64((uint64_t)v5) + a1->f0x18_f64;
            }
            sub_142401290(a1);
            v2 = __clobbered_rcx;
        } else {
            v2 = v3;
        }
    }
    v6 = a1->f0x10_f64;
    v7 = v1->f0x0_f64;
    v8 = f64_unordered(v6, v7);
    if (!f64_lessgreater(v6, v7) && !v8) {
        if ((uint8_t)sub_140005970((v2 & 0xffffffffffffff00) | v1->f0x2e_8) != 0) {
            a1->f0x10_64 = 0xbff0000000000000;
        }
    }
    v9 = a1->f0x3c_32;
    v10 = (struct s_145832d20_33 *)a1->f0x40_64;
    v11 = (void *)a1 + 56;
    v12 = (uint64_t)v9 * 48;
    v13 = (void *)v10 + v12;
    if (v9 == 0) {
        v14 = v10;
    } else {
        v15 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
        v16 = v15 - 48;
        v17 = 0;
        for (;;) {
            v14 = (void *)v10 + v17;
            if (*(uint32_u *)&v14->f0x24_64 == a2) break;
            v17 = v17 + 48;
            if (v15 == v17) {
                v14 = v13;
                sub_145832ed0(v11, v14, v13);
                return sub_144d9dab0(&g_14ab45c50);
            }
        }
        if (v16 == v17) {
            sub_145832ed0(v11, v14, v13);
            return sub_144d9dab0(&g_14ab45c50);
        }
        v18 = (void *)v10 + 84;
        v19 = v12 - 48;
        for (;;) {
            v20 = v18 + v17;
            if (*(uint32_u *)v20 != a2) {
                *(v256_u *)v14 = *(v256_u *)(v20 - 36);
                sub_144ddb0e0((void *)v14 + 32, *(uint16_u *)(v20 - 4));
                sub_144ddb0e0((void *)v14 + 34, *(uint16_u *)(v20 - 2));
                v14->f0x24_64 = *(uint64_u *)v20;
                v14->f0x2b_32 = *(uint32_u *)(v20 + 7);
                v14 = (void *)v14 + 48;
            }
            v17 = v17 + 48;
            if (v19 == v17) break;
        }
    }
    sub_145832ed0(v11, v14, v13);
    return sub_144d9dab0(&g_14ab45c50);
}

void sub_145832ed0(struct s_145832ed0_0 *a1, void *a2, struct s_145832ed0_2 *a3)
{
    uint64_t v1, v3, v7, v8, v10;
    void *v2, *v9;
    struct s_145832ed0_2 *v4, *v6;
    struct s_145832ed0_32 *v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 48 + (uint64_t)v2;
    if (v3 != (uint64_t)a3) {
        v4 = a3;
        v5 = a2 + 32;
        do {
            *(v256_u *)((void *)v5 - 32) = *(v256_u *)v4;
            sub_144ddb0e0(v5, v4->f0x20_16);
            sub_144ddb0e0((void *)v5 + 2, v4->f0x22_16);
            v5->f0x4_64 = v4->f0x24_64;
            v6 = (void *)v4 + 48;
            v5->f0xb_32 = v4->f0x2b_32;
            v4 = v6;
            v5 = (void *)v5 + 48;
        } while ((uint64_t)v4 != v3);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v7 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205;
    v8 = v7 & 0xffffffff;
    if (v8 != 0) {
        v9 = v2 + v1 * 48;
        v10 = -((v8 << 4) + (v8 << 5));
        do {
            sub_145832fc0(v9 + v10);
            v10 = v10 + 48;
        } while (v10 != 0);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v7;
    return;
}
