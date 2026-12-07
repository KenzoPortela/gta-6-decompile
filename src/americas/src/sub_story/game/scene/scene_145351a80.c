#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/control/control_145351f00.h"

void sub_145351a80(void)
{
    uint32_t v1;
    struct s_145351ac0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a1efcc8;
        v3 = (uint64_t)v1 << 8;
        do {
            sub_145351ac0(v2);
            v2 = (void *)v2 + 256;
            v3 = v3 - 256;
        } while (v3 != 0);
    }
    return;
}

void sub_145351ac0(struct s_145351ac0_0 *a1)
{
    uint32_t v1, v4, v7, v9, v10, v21, v25;
    uint32_t v2, v23;
    int64_t v3, v11;
    void *v5, *v13, *v14, *v15, *v22, *v24;
    uint64_t v6, v12, v16, v18, v26, v27;
    struct s_145351ac0_32 *v8;
    struct s_145351ac0_33 *v17;
    uint8_t v19;
    struct s_145351ac0_34 *v20;

    v1 = a1->f0x7c_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = (uint64_t)(uint32_t)v2 + 1;
        v4 = v1;
        for (;;) {
            v5 = (void *)a1->f0x80_64;
            v6 = (uint64_t)v5 + (v3 << 2) - 4;
            v7 = *(uint32_u *)v6;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abbe8c8;
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) goto L_b15;
                }
            }
            if ((uint32_t)v3 != v4) {
                *(uint32_u *)v6 = *(uint32_u *)(v5 + ((uint64_t)(v4 - 1) << 2));
                v4 = a1->f0x7c_32;
            }
            v10 = v4 - 1;
            a1->f0x7c_32 = v10;
            v4 = v10;
        L_b15:
            v11 = v3 - 1;
            if (v3 < 2) break;
            v3 = v11;
        }
    }
    v12 = sub_145351dc0(&g_14ab5cdc0, 1970);
    v13 = (void *)a1 + 212;
    if (__builtin_expect(!!((int32_t)sub_145351dc0(v13, 1970) > (int32_t)v12), 0)) {
        *(v256_u *)v13 = *(v256_u *)&g_14ab5cdc0;
    }
    v14 = (void *)a1 + 176;
    if (__builtin_expect(!!((int32_t)sub_145351dc0(v14, 1970) > (int32_t)v12), 0)) {
        sub_1451ace10(v14);
    }
    v15 = (void *)a1 + 140;
    if (__builtin_expect(!!((int32_t)sub_145351dc0(v15, 1970) > (int32_t)v12), 0)) {
        sub_1451ace10(v15);
    }
    if (__builtin_expect(!!(a1->f0x58_8 == 1), 0)) {
        v16 = (uint64_t)a1->f0x7c_32 - 1;
        for (;;) {
            if ((int32_t)v16 < 0) break;
            v17 = *(ptr_u *)&g_14abbe8c8;
            v18 = v17->f0x0_64 + (*(uint32_u *)(a1->f0x80_64 + ((uint64_t)((uint32_t)v16 & 0x7fffffff) << 2)) & 0x1ffff) * v17->f0x8_32;
            v19 = *(uint8_t *)(v18 + 48);
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            v21 = (uint32_t)((v18 - v20->f0x0_64) / v20->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v19 << 4)) + ((uint64_t)(v21 >> 5) << 2)) >> (v21 & 0x1f)) & 1) {
                *(v256_u *)v14 = *(v256_u *)&g_14ab5cdc0;
                a1->f0xac_32 = *(uint32_u *)&g_14abbef40;
                break;
            }
            v16 = v16 - 1;
        }
    }
    v22 = (void *)a1->f0x30_64;
    v23 = (uint32_t)sub_145351e90(a1->f0x2c_32, v22);
    if (__builtin_expect(!!(a1->f0x60_32 != (uint32_t)v23), 0)) {
        a1->f0x60_32 = v23;
        a1->f0xf4_32 = 0;
        if (v23 >= 0) {
            v24 = v22 + (uint64_t)(uint32_t)v23 * 24;
            v25 = *(uint32_u *)(v24 + 12);
            if (v25 != 0 && (*(uint8_t *)(v24 + 16) & 1) == 0) {
                v26 = *(uint64_u *)&g_146df5b88;
                v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                *(uint64_u *)&g_146df5b88 = v27;
                a1->f0xf4_32 = f32_to_i32_trunc(f32_round_trunc((float)(int64_t)(uint64_t)v25 * 0.5f) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff));
            }
        }
        a1->f0xd0_32 = *(uint32_u *)&g_14abbef40;
        *(v256_u *)v13 = *(v256_u *)&g_14ab5cdc0;
    }
    if ((uint8_t)sub_145351f00(a1) != 0) {
        a1->f0xf4_32 = 0;
        a1->f0xfc_32 = 0;
        sub_14063af60(a1); return;
    }
    if (__builtin_expect(!!((~a1->f0x64_32 & 0x3fffff) != 0 && (a1->f0x70_8 & 1) == 0), 1)) {
        sub_14063b280(a1); return;
    }
    return;
}

int32_t sub_145351dc0(struct s_145351df0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145351df0(a1, (uint32_t)a2);
    v2 = (uint32_t)sub_144ebb890((void *)a1 + 16) + (uint32_t)v1 * 0x15180;
    return v2;
}

int32_t sub_145351df0(struct s_145351df0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;
    int32_t v3, v4, v5, v6;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 > (int32_t)a2), 0)) {
        v2 = 0;
        do {
            v3 = (uint8_t)sub_1451acf00((uint32_t)a2) + v2 + 365;
            v4 = (uint32_t)a2 + 1;
            a2 = v4;
            v2 = v3;
        } while ((uint32_t)v1 != v4);
        v5 = v3 - 1;
    } else {
        v5 = 0xffffffff;
    }
    v6 = (uint32_t)sub_145351e40(a1) + v5;
    return v6;
}

int32_t sub_145351e40(struct s_145351e40_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v4, v6;
    uint64_t v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = a1->f0xc_32;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = sub_1451acdd0(v3, v2);
            v6 = v3 + 1;
            v4 = v4 + (uint32_t)v5;
            if ((uint32_t)v1 == v6) break;
            v3 = v6;
        }
    } else {
        v4 = 0;
    }
    return v4 + a1->f0x4_32;
}

int32_t sub_145351e90(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    int32_t v3;
    uint32_t v4;
    void *v5;

    v1 = a1;
    v2 = v1 - 1;
    for (;;) {
        v3 = (uint32_t)v1 - 1;
        if (__builtin_expect(!!(v3 < 0), 0)) {
            v4 = 0xffffffff;
            break;
        }
        v5 = a2 + (uint64_t)((uint32_t)v2 & 0x7fffffff) * 24;
        if ((uint8_t)sub_145351ee0(*(uint32_u *)v5, *(uint32_u *)(v5 + 4)) != 0) {
            v4 = v3;
            break;
        }
        v1 = (uint32_t)v3;
        v2 = v2 - 1;
    }
    return v4;
}

int8_t sub_145351ee0(int32_t a1, int32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14ab5cdd0;
    return (v1 < a2) & (v1 >= a1);
}
