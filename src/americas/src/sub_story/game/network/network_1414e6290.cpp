#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"

int32_t class_1466d9f80::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1414e62f0_1 *v2;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        v2 = (struct s_1414e62f0_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_1414e62f0(this, v2);
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            sub_1414e6860(this, v2);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_1414e62f0(struct class_1466d9f80 *a1, struct s_1414e62f0_1 *a2)
{
    uint8_t v1, v5, v6;
    struct s_14529f360_0 *v2;
    uint64_t v3;
    float v4, v10;
    bool v7;
    uint32_t v8;
    uint128_t v9;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[208];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1414e64a0(a1);
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else {
        v1 = (a1->f0x20_64 == 0) | (a1->f0x68_32 == 0);
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 408)));
    }
    v4 = a1->f0x178_f32;
    v5 = a1->f0x180_8;
    v6 = v5 != 0 ? (uint32_t)v1 : (uint32_t)(uint8_t)v3;
    v7 = f32_unordered(v4, 0.0f);
    if ((!f32_lessgreater(v4, 0.0f) && !v7 && v6 != 0) || ((0.0f > v4) & v5 & v1) != 0) {
        v8 = 1;
        sub_144ecf9b0();
        return v8;
    }
    if (v4 > 0.0f && a1->f0xd8_f32 > v4) {
        v8 = 1;
        sub_144ecf9b0();
        return v8;
    }
    sub_1414e6520(a1, ((struct class_1466e16e8 *)(local_128)));
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_138);
    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_158, &local_148);
    v9 = local_148;
    local_178 = local_138;
    local_168 = v9;
    v10 = as_f32((uint32_t)sub_140914390(((struct class_1466e16d8 *)(local_128)), &local_168, &local_178));
    if (0.0f > v10) {
        sub_1411cccf0(a2);
        sub_1414e65f0(a1, a2);
        v8 = 0;
    } else {
        if (v10 > as_f32((uint32_t)sub_1414e6720(a1))) {
            sub_1411cccf0(a2);
        }
        sub_1414e65f0(a1, a2);
        v8 = 0;
    }
    sub_144ecf9b0();
    return v8;
}

void sub_1414e64a0(struct class_1466d9f80 *a1)
{
    void *v1;
    uint128_t v2;

    if (a1->f0x188_8 != 0) {
        return;
    }
    v1 = (void *)a1->f0x190_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(!(0.0f > a1->f0x184_f32)), 0)) {
        v2 = sub_1414e6720(a1);
        if (!(a1->f0x184_f32 > as_f32((uint32_t)v2))) {
            return;
        }
        v1 = (void *)a1->f0x190_64;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(VCALL(v1, 4)(v1))), 0);
    a1->f0x188_8 = 1;
    return;
}

void sub_1414e6520(struct class_1466d9f80 *a1, struct class_1466e16e8 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    float v4;

    v1 = ((char *)((void *)a2)) + 32;
    v2 = ((char *)((void *)a1)) + 304;
    a2->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    a2->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    a2->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    v3 = *(uint64_u *)&g_14a955128;
    a2->f0x90_8 = 0;
    a2->f0xa8_64 = v3;
    a2->f0x98_64 = 0;
    a2->f0xc0_32 = 0xbf800000;
    a2->f0xb8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(a2)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(a2)), ((struct s_1401013c0_1 *)(v2)));
    sub_14087ac80(((struct class_1466e16d8 *)(a2)), 0);
    v4 = a1->f0x174_f32;
    if (!(v4 >= 0.0f)) {
        return;
    }
    sub_14125bcc0(((struct class_1466e16d8 *)(a2)), v4); return;
}

void sub_1414e65f0(struct class_1466d9f80 *a1, struct s_1414e65f0_1 *a2)
{
    uint128_t v1, v2, v4;
    void *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[36];

    if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.1f)) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_98);
        v2 = sub_140a00000(a2->f0x9c_32);
        v3 = ((char *)((void *)a1)) + 560;
        if (a1->f0x250_16 >= 2048) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            v4 = local_98;
            *(ptr_u *)local_78 = local_58;
            *(ptr_u *)&local_78[8] = (void *)sub_144b32a60;
            *(ptr_u *)local_58 = a1;
            *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            *(uint128_t *)&local_58[16] = v4;
            *(uint32_u *)&local_58[32] = v2;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
        a1->f0x254_32 = 1000;
        sub_14067fcb0(((struct s_14067fcb0_0 *)(v3)), a2, &local_98, v2, 0, 16, a1->f0xd8_32, 0);
    }
    return;
}

float sub_1414e6720(struct class_1466d9f80 *a1)
{
    struct s_1414e6720_32 *v1;
    uint64_t v2;
    uint128_t v3, v6, v8, v9;
    float v4, v5, v7;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_1414e6720_32 *)a1->f0x10_64;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), local_78);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, local_88);
    v2 = *(uint64_u *)atan2f;
    v3 = ((fn_t)v2)(&local_98, local_88);
    v4 = as_f32((uint32_t)v3) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v1->f0x44_32, v1->f0x54_32));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    v9 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32));
    return f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9));
}

void sub_1414e6860(struct class_1466d9f80 *a1, struct s_1414e6860_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint8_t local_4e8[144];
    uint8_t local_458[216];
    uint8_t local_380[864];

    sub_1414e64a0(a1);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1414e6520(a1, ((struct class_1466e16e8 *)(local_458)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_458)), f32_to_i32_trunc(a1->f0x178_f32 * 1000.0f));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_4e8)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 408)), ((struct class_1461bf888 *)(local_4e8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}
