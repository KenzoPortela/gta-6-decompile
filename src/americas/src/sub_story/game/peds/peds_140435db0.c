#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_14526bf60.h"
#include "americas/src/sub_story/game/peds/peds_14526bfc0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

void *sub_140435db0(struct s_140435db0_0 *a1)
{
    struct s_140435db0_32 *v1, *v5;
    uint64_t v2, v6, v7;
    uint32_t v3, v4;

    v1 = (struct s_140435db0_32 *)a1->f0x48_64;
    v2 = sub_140435e90((void *)v1 + 7168);
    v3 = v2 - 1;
    if (__builtin_expect(!!((uint32_t)v2 <= 64), 1)) {
        return (void *)v1 + (uint64_t)v3 * 112;
    }
    for (;;) {
        v4 = a1->f0x40_32;
        if (v4 == 8) break;
        if (v3 == 64) {
            v5 = (struct s_140435db0_32 *)sub_144f97130(7184);
            if (v5 != NULL) {
                v6 = 14;
                do {
                    *(uint64_u *)((void *)v5 + v6 - 14) = 0xffffffff00000000;
                    *(uint64_u *)((void *)v5 + v6 - 6) = 0xffffffff00000000;
                    v6 = v6 + 112;
                } while (v6 != 7182);
                v5->f0x1c00_32 = 0;
            }
            a1->f0x40_32 = v4 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3)) = v5;
            a1->f0x48_64 = (uint64_t)v5;
        }
        v1 = (struct s_140435db0_32 *)a1->f0x48_64;
        v7 = sub_140435e90((void *)v1 + 7168);
        v3 = v7 - 1;
        if ((uint32_t)v7 < 65) {
            return (void *)v1 + (uint64_t)v3 * 112;
        }
    }
    return NULL;
}

void *sub_140435e70(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc3fe0(a1);
    return (void *)(v1 != 0 ? v1 + 40 : v1);
}

int32_t sub_140435e90(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    bool v5;

    v1 = *(uint32_u *)a1;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v1 > 65), 0)) {
            v2 = v1;
            break;
        }
        v3 = v1 + 1;
        v4 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v3);
        v5 = (uint32_t)v1 == v4;
        if ((uint32_t)v1 == v4) {
            v2 = v3;
            break;
        }
        v1 = v5 ? v1 : (uint64_t)v4;
    }
    return v2;
}

void sub_140435eb0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0x7f;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 520) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}

void sub_140435ef0(struct s_140435ef0_0 *a1, struct s_140435ef0_1 *a2)
{
    uint32_t v1, v2, v24, v31;
    void *v3, *v4, *v6, *v16, *v17, *v35;
    struct class_14651ccc0 *v5;
    struct class_14651ccc0 *v7;
    uint64_t v8, v9, v10, v12, v15, v22, v23, v29, v30;
    uint8_t v11, v19, v26;
    struct s_140435ef0_33 *v13;
    struct s_140435ef0_34 *v14;
    uint16_t v18;
    uint128_t v20, v21, v25, v27, v28, v32, v34;
    struct s_140435ef0_35 *v33;
    uint8_t local_179;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_164[2];
    uint8_t local_162[10];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a2->f0x5a_8 != 0), 0)) {
        return;
    }
    v1 = a2->f0x10_32;
    v2 = a2->f0x14_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = v3 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4;
    }
    v6 = v3 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    if (v5 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return;
    }
    *(uint64_u *)&local_162[2] = a1->f0x8_64;
    v8 = (uint32_t)sub_14526c340(sub_1402c4ea0(v5));
    v9 = sub_14526c340(sub_1402c4ea0(v7));
    v10 = v5->vt->vf32(v5, (uint32_t)v9);
    v11 = (a2->f0x18_8 ^ 1) & (uint8_t)v10;
    v12 = v7->vt->vf32(v7, v8);
    local_179 = ((a2->f0x18_8 & 2) == 0) & (uint8_t)v12;
    if (__builtin_expect(!!(v11 == 0 && local_179 == 0), 0)) {
        return;
    }
    v13 = *(ptr_u *)a2->f0x20_64;
    if (v13 == NULL) {
        return;
    }
    *(uint64_u *)&local_162[2] = *(uint64_u *)&local_162[2] + 0x20b50;
    do {
        if (v13->f0x8b_8 == 0) goto continue_b25;
        v14 = (struct s_140435ef0_34 *)sub_145165400();
        v15 = v13->f0x70_16 * v14->f0x14_32;
        v16 = (void *)v14->f0x8_64;
        sub_14526bf60(v13, local_170, 0, v5);
        v17 = v16 + v15;
        *(uint16_u *)&local_170[6] = *(uint16_u *)(v17 + 240);
        sub_14526bf60(v13, local_178, 1, v7);
        v18 = *(uint16_u *)(v17 + 242);
        local_78 = u128(0x358637bd358637bd, 0x358637bd358637bd);
        *(uint16_u *)&local_178[6] = v18;
        sub_14526bfc0(v13, &local_78, &local_128, &local_138, &local_148, &local_158, &local_108, local_162, local_164);
        local_118 = local_128 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v11 == 0) {
            v19 = 0;
        } else {
            v21 = local_108;
            v20 = local_148;
            v22 = *(uint64_u *)local_178;
            v23 = *(uint64_u *)local_170;
            v24 = *(uint32_u *)a1->f0x0_64;
            local_98 = local_138;
            local_88 = v20;
            v25 = local_158;
            local_a8 = v21;
            local_b8 = v25;
            v19 = ((uint8_t (*)(FD_ANYARGS))v5->vt->vf62)(v5, v23, &local_128, &local_b8, &local_a8, &local_98, &local_88, v22, 1, 0, v24);
        }
        if (local_179 == 0) {
            v26 = 0;
        } else {
            v27 = local_138;
            v28 = local_108;
            v29 = *(uint64_u *)local_170;
            v30 = *(uint64_u *)local_178;
            v31 = *(uint32_u *)a1->f0x0_64;
            local_d8 = local_148;
            v32 = local_158 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_c8 = v27;
            local_e8 = v28;
            local_f8 = v32;
            v26 = ((uint8_t (*)(FD_ANYARGS))v7->vt->vf62)(v7, v30, &local_118, &local_f8, &local_e8, &local_d8, &local_c8, v29, 1, 0, v31);
        }
        if (v19 == 0 && v26 == 0) goto continue_b25;
        v33 = (struct s_140435ef0_35 *)sub_140435db0(*(uint64_u *)&local_162[2]);
        if (v33 == NULL) goto continue_b25;
        v33->f0x68_8 = v19;
        v33->f0x69_8 = v26;
        v33->f0x0_64 = *(uint64_u *)local_170;
        v33->f0x8_64 = *(uint64_u *)local_178;
        if (v5->f0x156_8 != 1) {
            v34 = local_158;
            if (__builtin_expect(!!(v7->f0x156_8 != 1), 0)) {
                v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            v34 = local_158;
        }
        *(uint128_t *)((void *)v33 + 80) = v34;
        *(uint128_t *)((void *)v33 + 48) = local_138;
        *(uint128_t *)((void *)v33 + 64) = local_148;
        *(uint128_t *)((void *)v33 + 16) = local_128;
        *(uint128_t *)((void *)v33 + 32) = local_118;
        v35 = (void *)a1->f0x10_64;
        v33->f0x60_64 = *(uint64_u *)(*(uint64_u *)v35 + 72);
        *(ptr_u *)(*(uint64_u *)v35 + 72) = v33;
    continue_b25:
        v13 = (struct s_140435ef0_33 *)v13->f0x20_64;
    } while (v13 != NULL);
    return;
}
