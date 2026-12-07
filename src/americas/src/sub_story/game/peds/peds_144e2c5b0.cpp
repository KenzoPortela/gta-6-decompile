#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e720.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

void sub_144e2c5b0(struct s_144e2c5b0_0 *a1)
{
    struct s_144e2c5b0_32 *v1;
    uint32_t v2;

    sub_144e2c690(a1);
    sub_144e2c630(((struct s_14049c2d0_0 *)(((char *)((void *)a1)) + 5920)));
    if (__builtin_expect(!!(a1->f0x43_8 == 1), 0)) {
        a1->f0x43_8 = 0;
        v1 = (struct s_144e2c5b0_32 *)sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_141154fd0(((struct s_14012ffe0_33 *)(v1)));
            if (a1->f0x10_32 == 4) {
                v1->f0xe45_8 = v1->f0xe45_8 & 0xdf;
            }
        }
    }
    v2 = a1->f0x1d10_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((uint8_t)sub_140dce8f0(v2) == 0) {
            a1->f0x1d10_32 = 0;
        }
    }
    return;
}

void sub_144e2c630(struct s_144e2c630_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        if ((uint8_t)sub_144e2c660() != 0) {
            sub_144e2c8c0(a1); return;
        }
    }
    return;
}

int8_t sub_144e2c660(void)
{
    return sub_144e2c670(0xb8cac776);
}

int8_t sub_144e2c670(uint32_t a1)
{
    uint8_t local_29[1];
    uint8_t local_28[40];

    return sub_14002f7c0(a1, ((struct s_140014c20_0 *)(local_28)), local_29);
}

void sub_144e2c690(struct s_144e2c690_0 *a1)
{
    struct s_144e2c690_32 *v1;

    v1 = (struct s_144e2c690_32 *)sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x63_8 & 2) == 0) {
        sub_144e2c7c0(((struct s_144e2c7c0_0 *)(a1)));
        if ((uint8_t)sub_1450a1410(a1) == 0) {
            sub_144e2c700(a1, ((struct s_144e2c710_1 *)(sub_144e2c880(a1))));
        }
        sub_144e2c9a0(a1, ((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 1056))); return;
    }
    return;
}

uint64_t sub_144e2c700(void *a1, struct s_144e2c710_1 *a2)
{
    return ((uint64_t)(sub_144e2c710(((struct s_140030d60_0 *)(((char *)(a1)) + 5296)), a2)));
}

struct s_144e2c710_16 *sub_144e2c710(struct s_144e2c710_0 *a1, struct s_144e2c710_1 *a2)
{
    void *v1;
    struct s_144e2c710_16 *v2;

    v1 = ((char *)((void *)a1)) + 80;
    if (v1 != a2) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        a1->f0x60_64 = a2->f0x10_64;
        a1->f0x68_8 = a2->f0x18_8;
    }
    a1->f0x16b_8 = a1->f0x16b_8 | 1;
    v2 = (struct s_144e2c710_16 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    if ((v2->f0x173_8 & 0x20) == 0 && v2->f0xe88_32 == 0 && v2->f0x418_8 == 0) {
        return ((struct s_144e2c710_16 *)(sub_144e2c790(a1, a2)));
    }
    return v2;
}

uint64_t sub_144e2c790(struct s_144e2c790_0 *a1, struct s_144e2c790_1 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)((void *)a1)) + 112;
    if (v1 != a2) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        a1->f0x80_64 = a2->f0x10_64;
        v2 = a2->f0x18_8;
        a1->f0x88_8 = v2;
        v1 = (void *)(uint64_t)v2;
    }
    a1->f0x16b_8 = a1->f0x16b_8 | 2;
    return (uint64_t)v1;
}

uint64_t sub_144e2c7c0(struct s_144e2c7c0_0 *a1)
{
    struct s_144e2d2f0_1 *v1;
    uint64_t v2;
    struct s_144e2c7c0_32 *v3;
    uint128_t v4;
    uint8_t v5;
    uint8_t local_58[25];

    if (__builtin_expect(!!(a1->f0xe88_32 != 0), 0)) {
        v1 = ((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 1056));
        v2 = sub_144e2d2f0(((struct s_14002fc40_0 *)(a1)), v1);
    } else {
        v3 = (struct s_144e2c7c0_32 *)sub_144e2c880(a1);
        v4 = v3->f0x10_64;
        v5 = v3->f0x18_8;
        sub_144e2cb50(((struct s_144e2cb50_0 *)(a1)), v3);
        v1 = ((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 1056));
        sub_144e2d2f0(((struct s_14002fc40_0 *)(a1)), v1);
        *(uint128_t *)local_58 = *(uint128_t *)v3;
        *(uint64_u *)&local_58[16] = v3->f0x10_64;
        *(uint8_t *)&local_58[24] = v3->f0x18_8;
        sub_144e2c890(((struct s_140327920_32 *)(local_58)), v5, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        v2 = sub_144e2dd40(((struct s_14002fc40_0 *)(a1)), ((struct s_144e2c710_1 *)(local_58)));
    }
    a1->f0xe80_64 = (uint64_t)v1;
    return v2;
}

void *sub_144e2c880(void *a1)
{
    return ((char *)(a1)) + 5408;
}

void sub_144e2c890(struct s_144e2c890_0 *a1, uint8_t a2, uint128_t a3)
{
    a1->f0x18_8 = a2;
    if (20.0f >= as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        a1->f0x14_32 = a3;
    }
    return;
}

void sub_144e2c8c0(struct s_144e2c8c0_0 *a1)
{
    struct s_144e2c8c0_32 *v1;
    struct s_144e2c8c0_33 *v2;
    struct s_144e2c8c0_34 *v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_144e2c8c0_32 *)a1->f0x0_64;
    v2 = (struct s_144e2c8c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_144e2c8c0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x5b4_32;
    if (v4 != 0x8451f94f) {
        if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v4) != 0) {
            return;
        }
        sub_140030d10(v1, v4);
        a1->f0x5b4_32 = 0x8451f94f;
    }
    v5 = a1->f0x5b0_32;
    if (v5 == 0x8451f94f) {
        return;
    }
    v6 = a1->f0x5b8_32;
    if (v6 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 > v6 + 1000), 0)) {
            sub_14049c2b0(a1); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(v3->f0x30_32, v5) != 0), 0)) {
        sub_140030d10(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0x8451f94f);
        a1->f0x5b4_32 = a1->f0x5b0_32;
        sub_14049c2d0(a1); return;
    }
    return;
}

void sub_144e2c9a0(struct s_144e2c9a0_0 *a1, struct s_144e2c9a0_1 *a2)
{
    void *v1;
    struct s_144e2c9a0_32 *v2;
    uint8_t v3;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_a8[25];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[25];

    v1 = ((char *)((void *)a1)) + 5296;
    if (__builtin_expect(!!((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v1))) == 0), 1)) {
        return;
    }
    if ((a1->f0x170_32 & 0x800) != 0) {
        return;
    }
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(v1))) != 0) {
        if ((a1->f0x170_32 & 0x800) == 0) {
            return;
        }
    }
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_a8[24] = 2;
    if (__builtin_expect(!!((uint8_t)sub_1450a1410(a1) != 0), 0)) {
        v2 = (struct s_144e2c9a0_32 *)sub_145128070(a1);
        if ((void *)local_a8 == v2) {
            sub_140030d60(((struct s_140030d60_0 *)(v1)), ((struct s_140003340_34 *)(local_a8)));
            return;
        }
        *(uint128_t *)local_a8 = *(uint128_t *)v2;
        *(uint64_u *)&local_a8[16] = v2->f0x10_64;
        v3 = v2->f0x18_8;
    } else {
        sub_144e2e720(a2, a2->f0x4_32 - 1, 1.0f, -0.5f, ((uint64_t)(local_68)), ((uint64_t)(&local_78)));
        v4 = local_78;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        local_88 = v4;
        sub_1452444e0(local_58, &local_88);
        v5 = *(uint64_u *)&local_58[16];
        v3 = *(uint8_t *)&local_58[24];
        *(uint128_t *)local_a8 = *(uint128_t *)local_58;
        *(uint64_u *)&local_a8[16] = v5;
    }
    *(uint8_t *)&local_a8[24] = v3;
    sub_140030d60(((struct s_140030d60_0 *)(v1)), ((struct s_140003340_34 *)(local_a8)));
    return;
}

uint64_t sub_144e2caf0(struct s_144e2caf0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x160_64 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 224;
        sub_140066dc0(((struct s_140066dc0_0 *)(v1)));
        v2 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144e2cb50(struct s_144e2cb50_0 *a1, struct s_144fb8210_0 *a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    void *v4, *v5;
    v256_t v6, v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[80];

    sub_144e2cca0(((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 1056)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_78)));
    *(uint8_t *)&local_78[72] = 4;
    local_d8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_d8, &local_88);
    sub_144fb81a0(a2, &local_98, 1);
    v1 = local_98;
    v2 = local_88;
    local_b8 = v_fadd32x4(v2, v1);
    local_a8 = v_fmuladd32x4(v1, u128(0x4040000040400000, 0x4040000040400000), v2);
    local_c8 = v_fmuladd32x4(v1, u128(0x4080000040800000, 0x4080000040800000), v2);
    sub_144e2ccd0(((struct s_1402b1050_0 *)(local_78)), &local_88, &local_c8, &local_b8, ((uint64_t)(&local_a8)));
    v3 = a1->f0x424_32;
    a1->f0x424_32 = v3 + 1;
    v4 = ((char *)((void *)a1)) + (uint64_t)v3 * 80;
    v5 = ((char *)(v4)) + 1072;
    sub_144e2cc80(((struct s_1402b1050_0 *)(v5)));
    v6 = *(v256_u *)local_78;
    v7 = *(v256_u *)&local_78[48];
    *(v256_u *)(((char *)(v4)) + 1104) = *(v256_u *)&local_78[32];
    *(v256_u *)v5 = v6;
    *(v256_u *)(((char *)(v4)) + 1120) = v7;
    sub_144e2ccb0(((struct s_1402f34d0_38 *)(a1)), 0);
    return;
}

struct s_144e2cc80_0 *sub_144e2cc80(struct s_144e2cc80_0 *a1)
{
    a1->f0x48_16 = 3072;
    a1->f0x40_64 = 0x3e80000000000000;
    return a1;
}

void sub_144e2cca0(struct s_144e2cca0_0 *a1)
{
    a1->f0x0_64 = 32;
    sub_144e2d070(a1); return;
}

void sub_144e2ccb0(struct s_144e2ccb0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0xe88_32 != a2), 0)) {
        a1->f0xe88_32 = a2;
        if (a2 == 1) {
            sub_14002fb50(((struct s_14002fb50_0 *)(((char *)((void *)a1)) + 7536))); return;
        }
    }
    return;
}

void sub_144e2ccd0(struct s_144e2cd30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a2;
    sub_144e2cd30(a1, &local_48, &local_38, &local_28, ((uint64_t)(&local_18)));
    return;
}

void sub_144e2cd30(struct s_144e2cd30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    a1->f0x48_8 = 4;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v1;
    sub_144e2cd70(a1); return;
}

uint64_t sub_144e2cd70(struct s_144e2cd70_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x49_8 = 12;
    local_38 = 0;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(a1, &local_78, &local_38, &local_58);
    v1 = f32_to_i32_trunc(as_f32(local_78) / a1->f0x44_f32);
    v2 = v1 < 80 ? v1 : 80;
    a1->f0x49_8 = v2 > 4 ? v2 : 4;
    local_48 = 0;
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v3 = sub_144e2ce30(a1, &local_78, &local_48, &local_68);
    a1->f0x40_32 = local_78;
    return v3;
}

uint64_t sub_144e2ce30(struct s_144e2ce30_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    uint8_t v2;
    struct s_144e2cfb0_0 *v3;
    uint32_t v8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x49_8;
    local_98 = *(uint128_t *)a3;
    v3 = (struct s_144e2cfb0_0 *)sub_144e2cfb0(a1, &local_b8, &local_98);
    if (v2 != 0) {
        v4 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v2);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v6, v_fneg32x4(v6)), v_fsub32x4(v1, *(uint128_u *)a4));
        v8 = v2;
        v9 = 0;
        for (;;) {
            v1 = v_fadd32x4(v1, v7);
            local_a8 = v1;
            v3 = (struct s_144e2cfb0_0 *)sub_144e2cfb0(a1, &local_c8, &local_a8);
            v10 = v_fsub32x4(local_b8, local_c8);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v9 = v_fadd32x4(v9, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13));
            local_b8 = local_c8;
            if (__builtin_expect(!!(v8 == 1), 0)) {
                *(uint128_t *)a2 = v9;
                return (uint64_t)v3;
            }
            v8 = v8 - 1;
        }
    }
    v9 = 0;
    *(uint128_t *)a2 = v9;
    return (uint64_t)v3;
}

struct s_144e2cfb0_0 *sub_144e2cfb0(struct s_144e2cfb0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = a1->f0x48_8;
    sub_144e2cfe0(a2, a1, v1, &local_18);
    return a1;
}

void sub_144e2cfe0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    if (__builtin_expect(!!(a3 != 4), 0)) {
        if (a3 != 3) {
            v3 = 0;
        } else {
            v3 = v_fmuladd32x4(v1, v_fmuladd32x4(v_fadd32x4(v2, v2), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 32))), v_fmul32x4(v_fmul32x4(v2, v2), *(uint128_u *)a2));
        }
    } else {
        v3 = v_fmuladd32x4(v_fmul32x4(v1, v1), v_fmuladd32x4(v1, *(uint128_u *)(((char *)(a2)) + 48), v_fmul32x4(v_fmul32x4(v2, u128(0x4040000040400000, 0x4040000040400000)), *(uint128_u *)(((char *)(a2)) + 32))), v_fmul32x4(v_fmul32x4(v2, v2), v_fmuladd32x4(v_fmul32x4(v1, u128(0x4040000040400000, 0x4040000040400000)), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v2, *(uint128_u *)a2))));
    }
    *(uint128_t *)a1 = v3;
    return;
}

void sub_144e2d070(struct s_144e2d070_0 *a1)
{
    uint8_t local_38[25];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    sub_144e2d0f0(local_38, 0.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 2576) = *(uint128_t *)local_38;
    a1->f0xa20_64 = *(uint64_u *)&local_38[16];
    a1->f0xa28_8 = *(uint8_t *)&local_38[24];
    a1->f0xa30_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2624) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2632) = 0x7f8000007f800000;
    a1->f0xa50_32 = 0xbf800000;
    return;
}

int32_t sub_144e2d0f0(void *a1, float a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_78;

    v1 = as_u32(a2) & 0x7fffffff;
    if (v1 <= 2139095039) {
        v2 = (uint128_t)as_u32(a2);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = v_fcmp_olt32x4(v3, 0);
        v5 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v3, v_select32x4(v4, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v3);
        v6 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v15 = v_select32x4(v_eq32x4(v13, 0), v14, v12);
        v16 = v_select32x4(v_sub32x4(0, v13), v14, v12);
        local_78 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
        sub_145244870(a1, &local_78);
    }
    return v1;
}

uint64_t sub_144e2d2f0(struct s_144e2d2f0_0 *a1, struct s_144e2d2f0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint32_t v4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    local_68 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_68, &local_98);
    v1 = sub_144e2d490(a1, a2, &local_98, &local_a8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    local_58 = local_98;
    if (__builtin_expect(!!((uint8_t)sub_144e2e750(a2, &local_58, local_48, &local_dc, ((uint64_t)(&local_e0))) == 0), 1)) {
        sub_14002fb50(((struct s_14002fb50_0 *)(((char *)((void *)a1)) + 7536)));
    } else if (as_f32(local_dc) > 0.5f && local_e0 == a2->f0x4_32 - 1) {
        sub_14002fb50(((struct s_14002fb50_0 *)(((char *)((void *)a1)) + 7536)));
    }
    v2 = local_a8;
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    local_78 = v2;
    sub_1452444e0(local_d8, &local_78);
    v3 = ((char *)((void *)a2)) + 2576;
    local_88 = *(uint128_t *)v3;
    v4 = a2->f0xa20_32;
    if ((uint8_t)sub_144edcf50(&local_88, v4) != 0) {
        sub_1452448d0(((struct s_140030e40_0 *)(v3)), &local_b8);
        if ((void *)local_d8 != v3 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_b8)) & 7) != 7) {
            *(uint128_t *)local_d8 = *(uint128_t *)v3;
            *(uint64_u *)&local_d8[16] = a2->f0xa20_64;
            *(uint8_t *)&local_d8[24] = a2->f0xa28_8;
        }
    }
    v1 = sub_144e2dd40(a1, ((struct s_144e2c710_1 *)(local_d8)));
    return v1;
}

int32_t sub_144e2d490(struct s_144e2d4e0_0 *a1, struct s_144e2e750_0 *a2, void *a3, void *a4)
{
    uint32_t local_1c;

    local_1c = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e2d4e0(a1, &local_1c) != 0), 0)) {
        return sub_144e2e560(a2, a3, local_1c, a4);
    }
    return 0;
}

int8_t sub_144e2d4e0(struct s_144e2d4e0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v4;
    struct s_144e2d4e0_32 *v3;
    uint8_t local_4c[4];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(uint64_u *)local_38 = a1->f0x1490_64;
    *(uint64_u *)&local_38[8] = a1->f0x1498_64;
    v2 = sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), ((struct s_1400016d0_33 *)(v1)), local_48, 2, 0);
    *(uint32_u *)a2 = v2;
    if (0.0f >= as_f32((uint32_t)v2)) {
        v3 = (struct s_144e2d4e0_32 *)sub_144edcaf0(a1);
        *(uint64_u *)local_48 = v3->f0x0_64;
        *(uint64_u *)&local_48[8] = v3->f0x8_64;
        v4 = sub_144e2d5a0(((struct s_140341340_1 *)(local_48)), ((struct s_1400016d0_33 *)(v1)), local_4c, 2, 0);
        *(uint32_u *)a2 = v4;
        if (0.0f >= as_f32((uint32_t)v4)) {
            return 0;
        }
    }
    return 1;
}

uint128_t sub_144e2d5a0(struct s_144e2d5a0_0 *a1, struct s_144e2d5a0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    int32_t v1, v4, v13, v15, v16, v25, v27;
    uint128_t v2, v9, v11, v12, v31, v32, v33, v34;
    struct s_1400301d0_0 *v3;
    float v5, v6, v7, v8, v10, v17, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29, v30;
    uint64_t v14;
    bool v35;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x8_32;
    if (v1 == a4) {
        *(uint32_u *)a3 = a1->f0xc_32;
        v2 = a1->f0x0_32;
    } else {
        v3 = (struct s_1400301d0_0 *)a5;
        if (__builtin_expect(!!(v1 == 2), 0)) {
            if (__builtin_expect(!!(a4 != 0), 1)) {
                if (a4 != 1) {
                    return 0;
                }
                v4 = a1->f0xc_32;
                if (__builtin_expect(!!(v4 != 5), 1)) {
                    local_24 = 0;
                    local_28 = 0;
                    sub_144e2e330(a2->f0x9c_32, v4, &local_24, &local_28, ((uint64_t)(v3)));
                    v5 = as_f32(local_24);
                    v6 = as_f32(local_28) - v5;
                    if (v6 != 0.0f) {
                        v7 = a1->f0x0_f32 - v5;
                        if (v7 != 0.0f) {
                            v8 = v7 / v6;
                            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
                        } else {
                            v2 = 0;
                        }
                    } else {
                        v2 = 0;
                    }
                    *(uint32_u *)a3 = a1->f0xc_32;
                    return v2;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(a2->f0x9c_32, a1->f0x0_32, v3,   &v9);
                if (__builtin_expect(!!(as_f32((uint32_t)v9) >= 2.001f), 0)) {
                    *(uint32_u *)a3 = 4;
                    v10 = as_f32((uint32_t)v9) + -2.001f;
                    v2 = insert128(v9, as_u32(v10 * 1.0010009f), 0, 32);
                } else if (!(2.001f > as_f32((uint32_t)v9)) || !(as_f32((uint32_t)v9) >= 1.501f)) {
                    if (__builtin_expect(!!(!(1.501f > as_f32((uint32_t)v9)) || !(as_f32((uint32_t)v9) >= 1.001f)), 1)) {
                        if (!(1.001f > as_f32((uint32_t)v9)) || !(as_f32((uint32_t)v9) >= 0.101f)) {
                            *(uint32_u *)a3 = 0;
                            return 0;
                        }
                        *(uint32_u *)a3 = 1;
                        v10 = as_f32((uint32_t)v9) + -0.101f;
                        v2 = insert128(v9, as_u32(v10 * 1.112347f), 0, 32);
                    } else {
                        *(uint32_u *)a3 = 2;
                        v11 = insert128(v9, as_u32(as_f32((uint32_t)v9) + -1.001f), 0, 32);
                        v2 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 2.0040083f), 0, 32);
                        v10 = as_f32((uint32_t)v11);
                    }
                } else {
                    *(uint32_u *)a3 = 3;
                    v12 = insert128(v9, as_u32(as_f32((uint32_t)v9) + -1.501f), 0, 32);
                    v2 = insert128(v12, as_u32(as_f32((uint32_t)v12) * 2.0040083f), 0, 32);
                    v10 = as_f32((uint32_t)v12);
                }
            } else {
                v13 = a1->f0xc_32;
                *(uint32_u *)a3 = v13;
                v14 = a2->f0x9c_32;
                ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(v14, a1->f0x0_32, v3, v13,   &v2);
                v15 = a1->f0xc_32;
                if (v15 > 4) {
                    if (!(as_f32((uint32_t)v2) > 3.0f)) {
                        if (!(2.001f > as_f32((uint32_t)v2))) {
                            if (as_f32((uint32_t)v2) >= 2.001f) {
                                *(uint32_u *)a3 = 4;
                                return v2;
                            }
                            if (as_f32((uint32_t)v2) > 2.0f || 1.501f > as_f32((uint32_t)v2)) goto L_b96;
                            if (!(1.001f > as_f32((uint32_t)v2)) || !(as_f32((uint32_t)v2) >= 0.101f)) {
                                *(uint32_u *)a3 = 0;
                                return 0;
                            }
                            *(uint32_u *)a3 = 1;
                            return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
                        }
                    }
                    if (as_f32((uint32_t)v2) >= 2.001f) {
                        *(uint32_u *)a3 = 4;
                        return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v2))), 0, 32));
                    }
                    if (__builtin_expect(!!(2.001f > as_f32((uint32_t)v2) && as_f32((uint32_t)v2) >= 1.501f), 0)) {
                        *(uint32_u *)a3 = 3;
                        return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v2))), 0, 32));
                    }
                L_b96:
                    if (__builtin_expect(!!(1.501f > as_f32((uint32_t)v2) && as_f32((uint32_t)v2) >= 1.001f), 0)) {
                        *(uint32_u *)a3 = 2;
                        return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.001f), 0, 32), u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v2))), 0, 32));
                    }
                    if (!(1.001f > as_f32((uint32_t)v2)) || !(as_f32((uint32_t)v2) >= 0.101f)) {
                        *(uint32_u *)a3 = 0;
                        return 0;
                    }
                    *(uint32_u *)a3 = 1;
                    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
                }
                switch ((uint64_t)v15) {
                case 0:
                    return 0;
                case 1:
                    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
                case 2:
                    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.001f), 0, 32), u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v2))), 0, 32));
                case 3:
                    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v2))), 0, 32));
                case 4:
                    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v2))), 0, 32));
                default:
                    __unreachable();
                }
            }
        } else {
            if (v1 == 1) {
                if (a4 != 2) {
                    if (a4 != 0) {
                        return 0;
                    }
                    v16 = a1->f0xc_32 - 1;
                    if (__builtin_expect(!!(v16 > 3), 0)) {
                        *(uint32_u *)a3 = 0;
                        return 0;
                    }
                    switch ((uint64_t)v16) {
                    case 0:
                        *(uint32_u *)a3 = 1;
                        v17 = a1->f0x0_f32;
                        if (!(v17 > 0.0f)) {
                            return 0x3dced917;
                        }
                        v18 = f32_fma(v17, 0.899f, 0.101f);
                        v2 = insert128(0x3f6624dd, as_u32(v18), 0, 32);
                        if (v18 > 1.0f || 0.101f > v18) {
                            v2 = v_select32x4(insert128(0x3f6624dd, (uint32_t)-(int32_t)(v18 < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32));
                        }
                        return v2;
                    case 1:
                        *(uint32_u *)a3 = 2;
                        v19 = a1->f0x0_f32;
                        if (!(v19 > 0.0f)) {
                            return 0x3f8020c5;
                        }
                        v20 = f32_fma(v19, 0.49899995f, 1.001f);
                        v2 = insert128(0x3eff7cec, as_u32(v20), 0, 32);
                        if (v20 > 1.5f || 1.001f > v20) {
                            v2 = v_select32x4(insert128(0x3eff7cec, (uint32_t)-(int32_t)(v20 < 1.001f), 0, 32), u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v20)), 0, 32));
                        }
                        return v2;
                    case 2:
                        *(uint32_u *)a3 = 3;
                        v21 = a1->f0x0_f32;
                        v22 = f32_fma(v21, 0.49899995f, 1.501f);
                        v2 = insert128(0x3eff7cec, as_u32(v22), 0, 32);
                        if (__builtin_expect(!!(!(v22 > 2.0f)), 0)) {
                            if (!(1.501f > v22)) {
                                if (!(v21 > 0.0f)) {
                                    return 0x3fc020c5;
                                }
                                return v2;
                            }
                        }
                        if (v21 > 0.0f) {
                            return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v2))), 0, 32));
                        }
                        return 0x3fc020c5;
                    case 3:
                        *(uint32_u *)a3 = 4;
                        v23 = a1->f0x0_f32;
                        v24 = f32_fma(v23, 0.9990001f, 2.001f);
                        v2 = insert128(0x3f7fbe78, as_u32(v24), 0, 32);
                        if (__builtin_expect(!!(!(v24 > 3.0f) && !(2.001f > v24) && v23 > 0.0f), 1)) {
                            return v2;
                        }
                        if (__builtin_expect(!!(!(v23 > 0.0f)), 1)) {
                            return 0x40001062;
                        }
                        return v_select32x4(insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v24 < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v24)), 0, 32));
                    default:
                        __unreachable();
                    }
                } else {
                    v25 = a1->f0xc_32;
                    if (v25 - 1 < 4) {
                        local_24 = 0;
                        local_28 = 0;
                        sub_144e2e330(a2->f0x9c_32, v25, &local_24, &local_28, ((uint64_t)(v3)));
                        *(uint32_u *)a3 = a1->f0xc_32;
                        v26 = as_f32(local_24);
                        return (uint128_t)as_u32(f32_fma(as_f32(local_28) - v26, a1->f0x0_f32, v26));
                    }
                }
                *(uint32_u *)a3 = 0;
                return 0;
            }
            if (v1 != 0) {
                return 0;
            }
            if (a4 == 2) {
                v27 = a1->f0xc_32;
                *(uint32_u *)a3 = v27;
                return ((uint128_t (*)(FD_ANYARGS))sub_144e2eab0)(a2->f0x9c_32, a1->f0x0_32, v3, v27);
            }
            if (__builtin_expect(!!(a4 != 1), 0)) {
                return 0;
            }
            v28 = a1->f0x0_f32;
            if (!(v28 >= 2.001f)) {
                if (__builtin_expect(!!(!(2.001f > v28) || !(v28 >= 1.501f)), 0)) {
                    if (1.501f > v28 && v28 >= 1.001f) {
                        *(uint32_u *)a3 = 2;
                        v29 = v28 + -1.001f;
                        if (v29 != 0.0f) {
                            v30 = v29 * 2.0040083f;
                            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
                        } else {
                            v2 = 0;
                        }
                        return v2;
                    }
                    if (!(1.001f > v28) || !(v28 >= 0.101f)) {
                        *(uint32_u *)a3 = 0;
                        return 0;
                    }
                    *(uint32_u *)a3 = 1;
                    v31 = (uint128_t)as_u32(v28);
                    v10 = as_f32((uint32_t)v31) + -0.101f;
                    v2 = insert128(v31, as_u32(v10 * 1.112347f), 0, 32);
                } else {
                    *(uint32_u *)a3 = 3;
                    v32 = (uint128_t)as_u32(v28);
                    v33 = insert128(v32, as_u32(as_f32((uint32_t)v32) + -1.501f), 0, 32);
                    v2 = insert128(v33, as_u32(as_f32((uint32_t)v33) * 2.0040083f), 0, 32);
                    v10 = as_f32((uint32_t)v33);
                }
            } else {
                *(uint32_u *)a3 = 4;
                v34 = (uint128_t)as_u32(v28);
                v10 = as_f32((uint32_t)v34) + -2.001f;
                v2 = insert128(v34, as_u32(v10 * 1.0010009f), 0, 32);
            }
        }
        if (!(as_f32((uint32_t)v2) > 1.0f)) {
            if (!(0.0f > as_f32((uint32_t)v2))) {
                v35 = f32_unordered(v10, 0.0f);
                if (f32_lessgreater(v10, 0.0f) || v35) {
                    return v2;
                }
            }
        }
        if (__builtin_expect(!!(v10 != 0.0f), 0)) {
            v2 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
        } else {
            v2 = 0;
        }
    }
    return v2;
}

uint64_t sub_144e2dd40(struct s_144e2dd40_0 *a1, struct s_144e2dd40_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v24, v25;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23;
    void *v14;
    int8_t v18;
    uint8_t local_108[48];
    uint8_t local_d8[25];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    if (__builtin_expect(!!((uint8_t)sub_144e2e0f0(*(uint32_u *)v1, 0) == 0), 1)) {
        v2 = *(uint32_u *)v1;
        v3 = sub_144e2df50(v2);
        v4 = sub_144e2dfb0(v2);
        if ((uint8_t)v3 == 0 && (uint8_t)v4 != 0) {
            return v4;
        }
    }
    sub_144e2dff0(((struct s_140030e40_0 *)(a2)), ((struct s_140118050_0 *)(local_108)));
    v5 = *(uint32_u *)local_108;
    v6 = *(uint32_u *)&local_108[4];
    v7 = *(uint32_u *)&local_108[8];
    v8 = *(uint32_u *)&local_108[16];
    v9 = *(uint32_u *)&local_108[20];
    v10 = *(uint32_u *)&local_108[24];
    v11 = *(uint32_u *)&local_108[32];
    v12 = *(uint32_u *)&local_108[36];
    v13 = *(uint32_u *)&local_108[40];
    v14 = ((char *)((void *)a1)) + 5296;
    sub_144e2dff0(((struct s_140030e40_0 *)(((char *)((void *)a1)) + 5376)), ((struct s_140118050_0 *)(local_108)));
    v15 = *(uint128_t *)local_108;
    v16 = *(uint128_t *)&local_108[32];
    v17 = *(uint128_t *)&local_108[16];
    v18 = a2->f0x18_8;
    v19 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
    v24 = a1->f0x1550_32;
    v25 = a2->f0x14_32;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = v24;
    *(uint128_t *)local_108 = v_fmuladd32x4(v21, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v22)));
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v21, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v22)));
    *(uint128_t *)&local_108[32] = v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v22)));
    *(uint32_u *)&local_d8[20] = v25;
    *(uint8_t *)&local_d8[24] = v18;
    sub_1452446a0(local_d8, local_108);
    sub_144e2df80(((struct s_140030d60_0 *)(v14)), ((struct s_140030e90_1 *)(local_d8)));
    v4 = sub_144e2c790(((struct s_140030d60_0 *)(v14)), a2);
    return v4;
}

int32_t sub_144e2df50(uint32_t a1)
{
    struct s_144e2df50_32 *v1;

    v1 = (struct s_144e2df50_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        return sub_144e2e1d0(v1->f0x4e4_32);
    }
    return 0;
}

void sub_144e2df80(struct s_144e2df80_0 *a1, struct s_144e2df80_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 144;
    if (v1 != a2) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        a1->f0xa0_64 = a2->f0x10_64;
        a1->f0xa8_8 = a2->f0x18_8;
    }
    return;
}

int32_t sub_144e2dfb0(uint32_t a1)
{
    struct s_144e2dfb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144e2dfb0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x20) == 0) {
            v3 = __clobbered_rcx;
        } else {
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v1->f0x898_64 != 0) {
                return v3;
            }
        }
        v3 = (v3 & 0xffffffffffffff00) | ((v1->f0x8e8_64 != 0) & (uint8_t)(v2 >> 11));
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_144e2dff0(struct s_144e2dff0_0 *a1, struct s_144e2dff0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_58[16];
    uint128_t local_48;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    v2 = a1->f0x10_32;
    a2->f0x28_32 = 0x3f800000;
    local_48 = *(uint128_t *)a1;
    v3 = sub_144edcf50(&local_48, v2);
    if ((uint8_t)v3 != 0) {
        v3 = sub_144fb8210(a1, local_58, 1);
        v4 = *(uint128_t *)local_58;
        v5 = *(uint32_u *)&local_58[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fadd32x4(v4, v4);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    return v3;
}

int32_t sub_144e2e0f0(uint32_t a1, uint8_t a2)
{
    struct s_144e2e0f0_32 *v1;
    struct s_144e2e0f0_33 *v2;
    struct s_144e2e0f0_34 *v3;
    uint128_t v4;
    uint32_t v5;
    uint128_t local_c8;
    uint32_t local_b8;
    uint8_t local_a8[92];

    v1 = (struct s_144e2e0f0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e2e850(v1->f0x4e4_32) != 0), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e2e850(v1->f0x4e0_32) == 0) {
        return 0;
    }
    v2 = (struct s_144e2e0f0_33 *)sub_144dd79f0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e2e0f0_34 *)v2->f0x11e8_64;
    if (v3 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) != 0) {
            v4 = *(uint32_u *)&g_14a94f9a0;
            v5 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
            local_c8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v3)), &local_b8, 1, &local_c8);
            if (3.0f > as_f32(local_b8)) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_144e2e1d0(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 < 391452799), 0)) {
        if (__builtin_expect(!!(a1 > -1148887486), 0)) {
            if (!(a1 < 150595013)) {
                if (__builtin_expect(!!(a1 > -427618878), 0)) {
                    return v1;
                }
                if (a1 == 158507969) {
                    return v1;
                }
            } else {
                if (a1 > -427618878) {
                    if (a1 == -427618877 || a1 == -123450887) {
                        return v1;
                    }
                    if (a1 == -15778723) {
                        return v1;
                    }
                } else {
                    if (a1 == -1148887485 || a1 == -856897093) {
                        return v1;
                    }
                    if (a1 == -835254555) {
                        return v1;
                    }
                }
            }
        } else if (a1 < -1735339467) {
            if (a1 == -2121504140 || a1 == -2120820034) {
                return v1;
            }
            if (a1 == -1948717453) {
                return v1;
            }
        } else {
            if (a1 == -1405844822) {
                return v1;
            }
            if (a1 == -1735339467) {
                return v1;
            }
        }
    } else if (a1 > 538117444) {
        if (a1 > 777286890) {
            if (__builtin_expect(!!(a1 < 1415473374), 0)) {
                if (__builtin_expect(!!(a1 > 1205849642), 0)) {
                    if (a1 == 1205849643 || a1 == 1270127460) {
                        return v1;
                    }
                } else {
                    if (a1 == 777286891) {
                        return v1;
                    }
                    if (a1 == 890209905) {
                        return v1;
                    }
                }
            } else {
                if (a1 == 2069219941 || a1 == 1415473374) {
                    return v1;
                }
                if (a1 == 2013569583) {
                    return v1;
                }
            }
        } else {
            if (a1 == 538117445) {
                return v1;
            }
            if (a1 == 579589410) {
                return v1;
            }
        }
    } else if (a1 == 391452799) {
        return v1;
    }
    return 0;
}

uint64_t sub_144e2e330(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144e2e330_32 *v1;
    struct s_1400301d0_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    int32_t v10, v11, v12, v13;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[160];

    v1 = (struct s_144e2e330_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint32_u *)a4 = 0;
        *(uint32_u *)a3 = 0;
        v1 = NULL;
    } else {
        v2 = (struct s_1400301d0_0 *)a5;
        if (v2 != NULL) {
            sub_14002fbc0(((struct s_14002fbc0_0 *)(local_108)));
            if ((uint8_t)sub_14002fea0(v1->f0x28d8_64, v1->f0x2a80_64, a2, local_108) != 0) {
                v3 = *(uint128_t *)&local_108[96];
                v4 = v1->f0x6ea0_32;
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v6 = *(uint128_t *)&local_108[144];
                v7 = *(uint128_t *)&local_108[64];
                v8 = v_fmuladd32x4(v5, v_fsub32x4(*(uint128_t *)&local_108[112], v3), v3);
                v9 = *(uint128_t *)&local_108[128];
                local_128 = *(uint128_t *)&local_108[80];
                local_118 = v7;
                local_138 = v8;
                local_148 = v_fmuladd32x4(v5, v_fsub32x4(v6, v9), v9);
                v1 = (struct s_144e2e330_32 *)sub_1400301d0(v2, &local_118, &local_128, &local_138, ((uint64_t)(&local_148)), ((uint64_t)(a3)), ((uint64_t)(a4)));
                return (uint64_t)v1;
            }
        }
        if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
            sub_14002fc40(v1);
        }
        v10 = a2 - 1;
        if (v10 > 4) {
            *(uint32_u *)a3 = 0;
            v11 = 0;
        } else {
            switch ((uint64_t)v10) {
            case 0:
                if (v1->f0x1474_8 != 0) {
                    v12 = v1->f0x1424_32;
                } else {
                    v12 = 0;
                }
                *(uint32_u *)a3 = v12;
                v11 = v1->f0x1438_32;
                *(uint32_u *)a4 = v11;
                return (uint64_t)v1;
            case 1:
                *(uint32_u *)a3 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
                v11 = v1->f0x143c_32;
                *(uint32_u *)a4 = v11;
                return (uint64_t)v1;
            case 2:
                *(uint32_u *)a3 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5164);
                v11 = v1->f0x1440_32;
                *(uint32_u *)a4 = v11;
                return (uint64_t)v1;
            case 3:
                v13 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5168);
                break;
            case 4:
                if (__builtin_expect(!!(v1->f0x1474_8 != 0), 0)) {
                    v13 = v1->f0x1424_32;
                } else {
                    v13 = 0;
                }
                break;
            default:
                __unreachable();
            }
            *(uint32_u *)a3 = v13;
            v11 = v1->f0x1444_32;
        }
        *(uint32_u *)a4 = v11;
    }
    return (uint64_t)v1;
}

int32_t sub_144e2e560(struct s_144e2e750_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144e2e660(a1, a2, a3, ((uint64_t)(&local_68)), ((uint64_t)(a4)));
    if ((uint8_t)v1 != 0) {
        v2 = v_fsub32x4(local_68, *(uint128_u *)a2);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5));
        if (v7 > 0.0f) {
            v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            v9 = rcpps(v8);
            v10 = (uint128_t)as_u32(1.0f - f32_min_x86(v7, 1.0f));
            local_58 = *(uint128_t *)a4;
            local_38 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            local_48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v2);
            sub_145180510(&local_28, &local_38, &local_48, &local_58);
            *(uint128_t *)a4 = local_28;
        }
    }
    return v1;
}

int32_t sub_144e2e660(struct s_144e2e750_0 *a1, void *a2, float a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    float v2;
    uint128_t local_18;

    v1 = a5;
    v2 = a3 * 10.0f * *(float_u *)&g_14abbef4c;
    local_18 = *(uint128_t *)a2;
    return sub_144e2e6a0(a1, &local_18, v2, a4, v1);
}
