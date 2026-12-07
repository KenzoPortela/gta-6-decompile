#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140016490.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/task/ai_144dd85b0.h"
#include "americas/src/sub_story/game/task/ai_144dd8c50.h"
#include "americas/src/sub_story/game/system/system_144dd8df0.h"
#include "americas/src/sub_story/game/system/system_144dd8ee0.h"
#include "americas/src/sub_story/game/system/system_144dd9600.h"
#include "americas/src/sub_story/game/network/network_1456a29e0.h"

void sub_140016490(struct s_140016490_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v11, v13, v16, v17, v20, v22, v24, v27, v28;
    uint64_t v4;
    uint16_t v7, v10, v21;
    int32_t v8;
    void *v12, *v15, *v19, *v23, *v26;
    uint8_t v14, v25;
    struct s_144dd9600_1 *v18;

    if (__builtin_expect(!!((int32_t)a1->f0xac_32 < 1), 0)) {
        v1 = a3 + 5;
        v2 = v1;
        v3 = 1;
    } else {
        if (__builtin_expect(!!(a3 != 0 && *(uint32_u *)(a1->f0x0_64 + 72) == 2), 0)) {
            sub_140016900(a1);
        }
        sub_144dd85b0(a1, (void *)a1 + 2880);
        sub_144dd85b0(a1, (void *)a1 + 2904);
        v4 = sub_1400166d0(a1);
        v5 = (a1->f0x1700_32 + 10) >> 3;
        v6 = (a1->f0x1704_32 + 10) >> 3;
        v1 = v6 < v5 ? v6 : v5;
        v2 = v6;
        v3 = (uint32_t)v4 + 1;
    }
    if (__builtin_expect(!!(a2 == NULL || a3 + 4 > v1), 1)) {
        v7 = a1->f0x1710_16;
        v8 = a1->f0x1714_32;
        if (__builtin_expect(!!(v2 != v1), 1)) {
            if (__builtin_expect(!!(a1->f0xb0_32 != 4), 1)) {
                v9 = a4 + 4;
                v10 = v7 | (v9 << ((uint8_t)v8 & 0x1f));
                a1->f0x1710_16 = v10;
                if (__builtin_expect(!!(v8 > 13), 0)) {
                    v11 = a1->f0x28_32;
                    v12 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v11 + 1;
                    *(uint8_t *)(v12 + v11) = v10;
                    v13 = a1->f0x28_32;
                    v14 = a1->f0x1711_8;
                    v15 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v13 + 1;
                    *(uint8_t *)(v15 + v13) = v14;
                    v16 = a1->f0x1714_32;
                    a1->f0x1710_16 = (uint32_t)(uint16_t)v9 >> ((16 - (uint8_t)v16) & 0x1f);
                    v17 = v16 - 13;
                } else {
                    v17 = v8 + 3;
                }
                a1->f0x1714_32 = v17;
                sub_144dd8ee0(a1, a1->f0xb48_32 + 1, a1->f0xb60_32 + 1, v3);
                v19 = (void *)a1 + 2480;
                v18 = (void *)a1 + 188;
                goto L_b11;
            }
        }
        v20 = a4 + 2;
        v21 = v7 | (v20 << ((uint8_t)v8 & 0x1f));
        a1->f0x1710_16 = v21;
        if (v8 > 13) {
            v23 = (void *)a1->f0x10_64;
            v22 = a1->f0x28_32;
            a1->f0x28_32 = v22 + 1;
            *(uint8_t *)(v23 + v22) = v21;
            v25 = a1->f0x1711_8;
            v26 = (void *)a1->f0x10_64;
            v24 = a1->f0x28_32;
            a1->f0x28_32 = v24 + 1;
            *(uint8_t *)(v26 + v24) = v25;
            v27 = a1->f0x1714_32;
            a1->f0x1710_16 = (uint32_t)(uint16_t)v20 >> ((16 - (uint8_t)v27) & 0x1f);
            v28 = v27 - 13;
        } else {
            v28 = v8 + 3;
        }
        a1->f0x1714_32 = v28;
        v18 = (struct s_144dd9600_1 *)&g_14618b270;
        v19 = (void *)&g_14618b6f0;
    L_b11:
        sub_144dd9600(a1, v18, v19);
    } else {
        sub_1456a29e0(a1, a2, a3, (uint16_t)a4);
    }
    sub_144dd8c50(a1);
    if (a4 != 0) {
        sub_140016880(a1); return;
    }
    return;
}

int32_t sub_1400166d0(struct s_1400166d0_0 *a1)
{
    uint64_t v1;

    sub_144dd8df0(a1, (void *)a1 + 188, a1->f0xb48_32);
    sub_144dd8df0(a1, (void *)a1 + 2480, a1->f0xb60_32);
    sub_144dd85b0(a1, (void *)a1 + 2928);
    if (__builtin_expect(!!(a1->f0xae2_16 != 0), 0)) {
        v1 = 18;
    } else if (a1->f0xaaa_16 != 0) {
        v1 = 17;
    } else if (a1->f0xade_16 != 0) {
        v1 = 16;
    } else if (a1->f0xaae_16 != 0) {
        v1 = 15;
    } else if (a1->f0xada_16 != 0) {
        v1 = 14;
    } else if (a1->f0xab2_16 != 0) {
        v1 = 13;
    } else if (a1->f0xad6_16 != 0) {
        v1 = 12;
    } else if (a1->f0xab6_16 != 0) {
        v1 = 11;
    } else if (a1->f0xad2_16 != 0) {
        v1 = 10;
    } else if (a1->f0xaba_16 != 0) {
        v1 = 9;
    } else if (a1->f0xace_16 != 0) {
        v1 = 8;
    } else if (a1->f0xabe_16 != 0) {
        v1 = 7;
    } else if (a1->f0xaca_16 != 0) {
        v1 = 6;
    } else if (a1->f0xac2_16 != 0) {
        v1 = 5;
    } else if (a1->f0xac6_16 != 0) {
        v1 = 4;
    } else {
        v1 = 3 - (uint32_t)(a1->f0xaa6_16 == 0);
    }
    a1->f0x1700_32 = a1->f0x1700_32 + (uint64_t)(uint32_t)(v1 * 3) + 17;
    return v1;
}

void sub_140016880(struct s_140016880_0 *a1)
{
    int32_t v1;
    void *v2, *v3, *v7, *v9;
    uint8_t v4, v6;
    uint32_t v5, v8;

    v1 = a1->f0x1714_32;
    if (!(v1 < 9)) {
        v5 = a1->f0x28_32;
        v6 = a1->f0x1710_8;
        v7 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v5 + 1;
        *(uint8_t *)(v7 + v5) = v6;
        v2 = (void *)a1 + 40;
        v3 = (void *)a1 + 16;
        v4 = a1->f0x1711_8;
    } else {
        if (v1 < 1) goto L_b5;
        v2 = (void *)a1 + 40;
        v3 = (void *)a1 + 16;
        v4 = a1->f0x1710_16;
    }
    v8 = *(uint32_u *)v2;
    v9 = *(ptr_u *)v3;
    *(uint32_u *)v2 = v8 + 1;
    *(uint8_t *)(v9 + v8) = v4;
L_b5:
    a1->f0x1710_16 = 0;
    a1->f0x1714_32 = 0;
    return;
}

void sub_140016900(struct s_140016900_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0xbc_16 != 0 || a1->f0xc0_16 != 0), 1)) {
        v1 = 0;
        *(uint32_u *)(a1->f0x0_64 + 72) = v1;
        return;
    }
    if (a1->f0xc4_16 != 0 || a1->f0xc8_16 != 0 || a1->f0xcc_16 != 0 || a1->f0xd0_16 != 0 || a1->f0xd4_16 != 0 || a1->f0xd8_16 != 0 || a1->f0xdc_16 != 0 || a1->f0xf4_16 != 0 || a1->f0xf8_16 != 0 || a1->f0xfc_16 != 0 || a1->f0x100_16 != 0 || a1->f0x104_16 != 0 || a1->f0x108_16 != 0 || a1->f0x10c_16 != 0 || a1->f0x110_16 != 0 || a1->f0x114_16 != 0 || a1->f0x118_16 != 0 || a1->f0x11c_16 != 0 || a1->f0x120_16 != 0 || a1->f0x124_16 != 0 || a1->f0x128_16 != 0 || a1->f0x12c_16 != 0 || a1->f0x130_16 != 0 || a1->f0x134_16 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x138_16 == 0;
    }
    *(uint32_u *)(a1->f0x0_64 + 72) = v1;
    return;
}
