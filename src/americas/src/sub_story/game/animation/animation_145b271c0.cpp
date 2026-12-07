#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b271c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/animation/animation_141d5bbf0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"
#include "americas/src/sub_story/game/animation/animation_145b27b80.h"

void sub_145b271c0(struct class_146519cc0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x119_8 != 1) {
        v1 = 2;
    } else {
        sub_145b273b0(a1);
        if (a1->f0x1a8_8 != 1) {
            sub_144ecf9b0(); return;
        }
        if (a1->f0x1a9_8 != 1) {
            a1->f0x119_8 = 0;
            sub_144ecf9b0(); return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_145b27220(struct class_146519cc0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x13c_8 == 1) {
        sub_1457d8f50(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 320)));
        v1 = 3;
    } else {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x130_32 < a1->f0x134_32) {
            sub_144ecf9b0(); return;
        }
        sub_145b273b0(a1);
        if (a1->f0x1a8_8 != 1) {
            sub_144ecf9b0(); return;
        }
        if (a1->f0x1a9_8 != 1) {
            sub_1457d8f50(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 320)));
            a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
            sub_144ecf9b0(); return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_145b272b0(struct class_146519cc0 *a1)
{
    struct s_145b272b0_32 *v1;
    struct s_145b272b0_33 *v2;
    uint64_t v3, v5;
    struct s_145b272b0_34 *v4;
    uint8_t v6;
    struct s_14529f360_0 *v7;
    uint8_t local_400[144];
    uint8_t local_370[864];

    a1->f0x13c_8 = 0;
    sub_1457d8f50(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 320)));
    a1->f0x194_32 = 0;
    v1 = (struct s_145b272b0_32 *)a1->f0x10_64;
    if (a1->f0x118_8 == 0) {
        v2 = (struct s_145b272b0_33 *)sub_144da10f0(v1->f0x9c_32);
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (struct s_145b272b0_34 *)v2->f0x580_64;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = v4->f0xd0_f32 > f32_round_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.0030517578f);
    } else {
        v6 = 1;
    }
    a1->f0x119_8 = v6;
    if ((uint8_t)sub_144eada10(v1) == 0) {
        v7 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v7 != NULL) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
            sub_140f20540(v7, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
        }
    }
    return;
}

void sub_145b273b0(struct class_146519cc0 *a1)
{
    void *v1, *v17;
    struct s_145b273b0_32 *v2;
    struct s_145b273b0_34 *v3;
    float v4, v7, v9, v10, v11, v13, v15, v16, v20, v21, v22;
    uint128_t v5, v6, v12, v14, v18, v19, v23;
    uint64_t v8;
    uint8_t local_a8[16];
    uint32_t local_98;

    v1 = ((char *)((void *)a1)) + 320;
    if (a1->f0x158_8 != 0) {
        sub_141d5bbf0(((struct s_140406f40_0 *)(v1)));
        return;
    }
    v2 = (struct s_145b273b0_32 *)a1->f0x10_64;
    v3 = ((struct s_145b273b0_34 *)(*(ptr_u *)(sub_144da10f0(v2->f0x9c_32) + 1408)));
    v4 = v3->f0xe0_f32;
    v5 = sub_14503ff50(insert128(0x3c8efa35, as_u32(f32_fma(-v4, 0.017453292f, -0.0f)), 0, 32), v4 * 0.017453292f);
    v6 = atan2f(v2->f0x44_32, v2->f0x54_32);
    v7 = *(float_u *)&g_14908fd74;
    v8 = sub_140e4d270(0, 100);
    if (v3->f0xe4_f32 > (float)(int32_t)v8) {
        v9 = v3->f0xe8_f32;
        v10 = v3->f0xf0_f32;
        v11 = v9 + v3->f0xc0_f32;
        if (!(v10 > 0.0f)) {
            sub_1424a8590(((struct s_140007b80_0 *)(local_a8)), v2);
            goto L_b4;
        }
        v12 = (uint128_t)as_u32(v10);
    } else {
        v9 = v3->f0xf4_f32;
        v13 = v3->f0xfc_f32;
        v11 = v9 + v3->f0xf8_f32;
        if (!(v13 > 0.0f)) {
            sub_141322380(((struct s_140341340_1 *)(local_a8)), v2);
            goto L_b4;
        }
        v12 = (uint128_t)as_u32(v13);
    }
    *(uint32_u *)local_a8 = v12;
    *(uint64_u *)&local_a8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_a8)), v12);
    *(uint32_u *)&local_a8[4] = 0x3f000000;
L_b4:
    v14 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v5)), 0, 32);
    a1->f0x11c_64 = *(uint64_u *)local_a8;
    v15 = f32_max_x86(0.5f, v9);
    v16 = f32_max_x86(v15, v11);
    a1->f0x124_64 = *(uint64_u *)&local_a8[8];
    v17 = (void *)a1->f0x1c0_64;
    if (v17 == NULL) {
        v18 = insert128(0x3f000000, as_u32(v15), 0, 32);
        v19 = insert128(0x3f000000, as_u32(v16), 0, 32);
    } else {
        VCALL(v17, 13)(v17, local_a8, &local_98);
        v20 = f32_min_x86(v16, as_f32(local_98));
        v21 = v20 / v16;
        v7 = v7 * v21;
        v22 = f32_max_x86(0.5f, f32_fma(v21, v15, -v7));
        v18 = insert128(0x3f000000, as_u32(v22), 0, 32);
        v19 = insert128(0x3f000000, as_u32(f32_max_x86(v22, v20 - v7)), 0, 32);
    }
    v23 = sub_14503ff50(v18, v19);
    a1->f0x12c_32 = v23;
    sub_145b27650(((struct s_140406f40_0 *)(v1)), v2, v14, v23, 0x40490fdb, *(float_u *)&g_14908fd70 * 0.017453292f, a1->f0x1c0_64, v7, (uint32_t)v3->f0xd4_8 << 29, 1);
    a1->f0x194_32 = 0;
    sub_141d5bbf0(((struct s_140406f40_0 *)(v1)));
    return;
}

void sub_145b27650(struct s_145b27650_0 *a1, struct s_145b27650_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    struct s_145b27650_32 *v1;
    uint32_t v2, v3, v4, v8;
    struct s_140872980_1 *v5;
    uint8_t v6;
    uint64_t v7;
    void *v9;
    struct s_145b27650_33 *v10;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a8;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_140872980_1 *)a7;
    v6 = a10;
    v7 = a9;
    v8 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    sub_140872980(((char *)((void *)a1)) + 16, v5);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v9 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v9 = local_98;
    a1->f0x3c_32 = as_u32(a3);
    a1->f0x40_32 = as_u32(a4);
    a1->f0x64_32 = 0;
    a1->f0x44_32 = 8;
    a1->f0x48_32 = v4;
    a1->f0x68_16 = 0;
    a1->f0x18_8 = 1;
    a1->f0x4c_32 = v3;
    a1->f0x50_32 = v2;
    a1->f0x54_32 = 0xbf800000;
    a1->f0x58_64 = v7;
    a1->f0x60_8 = v6;
    sub_1452fb440(a1);
    a1->f0x30_64 = 0xffffffffffff;
    a1->f0x38_32 = 0;
    v10 = (struct s_145b27650_33 *)sub_145238d70(a2->f0x9c_32);
    if (v10->f0x58_32 == -1 || v10->f0x5c_32 == 0xffff) {
        if ((uint8_t)sub_140afc540(v10) != 0) {
            *(uint128_t *)v9 = *(uint128_t *)(((char *)((void *)v10)) + 16);
        }
    } else {
        a1->f0x38_32 = v10->f0x60_32;
        a1->f0x30_64 = v10->f0x58_64;
    }
    return;
}

void sub_145b27800(struct class_146519cc0 *a1)
{
    uint128_t v1, v9;
    struct s_145b27800_35 *v2;
    uint32_t v3, v6, v10;
    struct s_14529f360_0 *v4;
    struct s_144fb8950_0 *v5;
    void *v7;
    float v8;
    uint64_t v11;
    uint32_t local_47c;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[16];
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    local_47c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_47c = 0;
    }
    local_468 = v1;
    if ((uint8_t)sub_141d5c310(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_468, 0, 0, ((uint64_t)(&local_47c))) != 0) {
        return;
    }
    v2 = (struct s_145b27800_35 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144fb8950_0 *)sub_144fab120(v3);
    v6 = *(uint32_u *)(v2->f0x20_64 + 456);
    if (v5 == NULL) {
        if (v6 == 0) {
            v7 = (void *)&g_14908fd6c;
        } else {
            v7 = (void *)&g_14908fd68;
        }
    } else if (v6 == 0) {
        v7 = (void *)&g_14908fd6c;
    } else if ((uint8_t)sub_144fb8930(v5) == 0) {
        v7 = (void *)&g_14908fd68;
    } else {
        v7 = (void *)&g_14908fd6c;
    }
    v8 = *(float_u *)v7;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3de147ae, as_u32(f32_min_x86(f32_max_x86(0.11f, a1->f0x12c_f32), v8)), 0, 32));
    v10 = *(uint8_t *)(*(uint64_u *)(sub_144da10f0(v3) + 1408) + 212) != 0 ? (uint32_t)0xc1fa6eb : 0xa21bd53b;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
    *(uint64_u *)local_458 = a1->f0x11c_64;
    v11 = a1->f0x124_64;
    local_478 = v1;
    *(uint64_u *)&local_458[8] = v11;
    sub_145b27b80(((struct class_1462e6510 *)(v2)), ((struct class_14641c458 *)(local_3b8)), &local_478, ((struct s_140007b80_0 *)(local_458)), (uint32_t)v9, 0, 1, 0, v10);
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 456)), ((struct class_1461bf888 *)(local_448)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    return;
}
