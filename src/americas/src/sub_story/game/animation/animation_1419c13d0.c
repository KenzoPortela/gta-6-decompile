#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c13d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"

void sub_1419c13d0(struct s_1419c13d0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3;
    float v4;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_5c[4];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint64_u *)local_80 = 0x3f00000000000000;
    *(uint64_u *)local_90 = 0x3f00000000000000;
    *(uint64_u *)&local_80[8] = 0;
    *(uint64_u *)&local_90[8] = 0;
    sub_1419c15e0(a1, local_80, local_90);
    if (*(float_u *)&g_14ab46204 > 0.1f) {
        if ((uint8_t)sub_1453c37c0(a1->f0x9c_32) == 0) {
            *(uint64_u *)&local_70[8] = 0x200000001;
            *(uint64_u *)local_70 = 0x3f0000003f800000;
            v3 = sub_144e2d5a0(local_70, a1, local_5c, 2, 0);
            if (*(uint32_u *)&local_80[12] >= 3) {
                if (as_f32((uint32_t)v3) > as_f32((uint32_t)sub_144e2d5a0(local_80, a1, local_70, 2, 0))) {
                    *(uint64_u *)&local_80[8] = 0x200000001;
                    *(uint32_u *)local_80 = 0x3f800000;
                }
            }
            if (*(uint32_u *)&local_90[12] >= 3) {
                if (as_f32((uint32_t)v3) > as_f32((uint32_t)sub_144e2d5a0(local_90, a1, local_70, 2, 0))) {
                    *(uint64_u *)&local_90[8] = 0x200000001;
                    *(uint32_u *)local_90 = 0x3f800000;
                }
            }
        }
    }
    *(float_u *)v1 = f32_max_x86(as_f32((uint32_t)a4), as_f32((uint32_t)sub_144e2d5a0(local_90, a1, local_70, 2, 0)));
    *(float_u *)v2 = f32_max_x86(f32_min_x86(as_f32((uint32_t)a4), 0.3f), f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)sub_144e2d5a0(local_80, a1, local_70, 2, 0))) + -0.7f);
    if ((!(as_f32((uint32_t)a3) > 1.5f) | (uint8_t)a2) != 0) {
        v4 = f32_min_x86(*(float_u *)v1, as_f32((uint32_t)a4) + 0.25f);
    } else {
        v4 = *(float_u *)v1 + 0.35f;
    }
    *(float_u *)v1 = v4;
    return;
}

void sub_1419c15e0(struct s_1419c15e0_0 *a1, struct s_141322cd0_2 *a2, struct s_141322cd0_3 *a3)
{
    uint32_t v1, v2, v6;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) == 0) {
        if ((uint8_t)sub_1408a1730(a1) != 0) {
            sub_1419c1690(a1, a2, a3); return;
        }
    }
    sub_1408a17a0(&local_2c, a1);
    v2 = local_2c;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint16_u *)&g_147612c90;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_147612c88;
    v5 = v3;
    while (*(uint32_u *)v4 != v2) {
        if (v5 == 1) {
            return;
        }
        v4 = v4 + 696;
        v5 = v5 - 1;
    }
    v6 = (uint32_t)sub_144ea8550();
    sub_141322ad0(v4, v1, a2, a3, v6);
    return;
}

void sub_1419c1690(struct s_1419c1690_0 *a1, struct s_1419c1690_1 *a2, struct s_1419c1690_2 *a3)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v8, v9, v16;
    void *v3, *v7, *v15;
    int32_t v4;
    uint32_t v5, v10, v11, v13, v17, v18, v19, v20;
    uint16_t v6, v14;
    struct s_1419c1690_32 *v12;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144f02e30(v1, 0);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 32);
    v4 = (uint32_t)sub_145264d00(v3);
    local_7c = v4;
    if (v4 < 1) {
        return;
    }
    sub_1408a17a0(local_68, a1);
    v5 = *(uint32_u *)local_68;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint16_u *)&g_147612c90;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_147612c88;
    v8 = v6;
    while (*(uint32_u *)v7 != v5) {
        if (v8 == 1) {
            return;
        }
        v7 = v7 + 696;
        v8 = v8 - 1;
    }
    sub_141322ac0(v7, local_68, a1->f0xf8_16);
    v9 = sub_144ea8550();
    v10 = a1->f0x9c_32;
    local_80 = v9;
    sub_141322ad0(v7, v10, a2, a3, (uint32_t)v9);
    v11 = 0;
    do {
        v12 = (struct s_1419c1690_32 *)sub_145264c40(v3, v11);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v12->f0x20_64 + 612)) == 0) goto continue_b20;
        sub_1408a17a0(local_78, v12);
        v13 = *(uint32_u *)local_78;
        if (v13 == 0) goto continue_b20;
        v14 = *(uint16_u *)&g_147612c90;
        if (v14 == 0) goto continue_b20;
        v15 = *(ptr_u *)&g_147612c88;
        v16 = v14;
        while (*(uint32_u *)v15 != v13) {
            if (v16 == 1) goto continue_b20;
            v15 = v15 + 696;
            v16 = v16 - 1;
        }
        sub_141322ac0(v15, local_78, v12->f0xf8_16);
        v17 = *(uint32_u *)local_78;
        v18 = *(uint32_u *)&local_78[12];
        if ((uint8_t)sub_141322ae0(v17, v18, a3->f0x0_32, a3->f0xc_32) != 0) {
            if ((uint8_t)sub_141322ae0(v17, v18, a2->f0x0_32, a2->f0xc_32) == 0) goto continue_b20;
        }
        if ((uint8_t)sub_141322ae0(v17, v18, *(uint32_u *)local_68, *(uint32_u *)&local_68[12]) != 0) {
            v19 = local_80;
            *(uint128_u *)local_68 = *(uint128_u *)local_78;
            sub_141322ad0(v15, v12->f0x9c_32, a2, a3, v19);
        }
    continue_b20:
        v20 = v11 + 1;
        v11 = v20;
    } while (v11 != local_7c);
    return;
}
