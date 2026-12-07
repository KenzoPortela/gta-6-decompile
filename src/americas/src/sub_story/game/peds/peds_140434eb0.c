#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140434eb0(struct s_140434eb0_0 *a1, struct s_140434eb0_1 *a2, struct s_140434eb0_2 *a3, uint32_t a4)
{
    bool v1;
    uint64_t v2;
    struct s_140434eb0_33 *v3;
    float v4, v6, v8, v10, v18, v20;
    uint32_t v5, v11, v12, v14, v15, v23, v25, v26, v27;
    uint128_t v7, v9, v19, v21, v22;
    struct s_140434eb0_36 *v13, *v24;
    uint8_t v16, v17;
    uint32_t local_fc;
    uint8_t local_f8[116];

    v1 = (uint8_t)a4 != 0;
    if (v1 && a2->f0x18_64 == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = (struct s_140434eb0_33 *)sub_144f12500(*(uint32_u *)(v2 + 156));
        if (v3 != NULL && (v3->f0x216_8 & 0x40) != 0) {
            return 0;
        }
    }
    *(uint128_t *)local_f8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_f8[16] = 0;
    }
    *(uint64_u *)&local_f8[20] = 0;
    *(uint32_u *)&local_f8[36] = 0;
    *(uint64_u *)&local_f8[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_f8[112] = 0;
    *(v256_u *)&local_f8[80] = v256(0, 0, 0, 0);
    v4 = a3->f0x8_f32;
    if (!(0.0f >= v4)) {
        v5 = a3->f0x14_32;
    } else {
        v6 = a3->f0x10_f32;
        v7 = VCALL(a2, 4)(a2);
        v8 = a3->f0xc_f32;
        v9 = VCALL(a2, 4)(a2);
        v10 = a3->f0x14_f32;
        v4 = f32_fma(v6, as_f32((uint32_t)v7), -(v8 * as_f32((uint32_t)v9))) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v10), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v5 = as_u32(v10);
    }
    *(float_u *)&local_f8[40] = v4;
    *(uint64_u *)&local_f8[28] = a3->f0xc_64;
    *(uint32_u *)&local_f8[44] = v5;
    *(uint32_u *)&local_f8[48] = v5;
    v11 = a3->f0x18_32;
    *(uint32_u *)&local_f8[52] = v11;
    *(uint32_u *)&local_f8[56] = v11;
    *(uint64_u *)&local_f8[60] = a3->f0x0_64;
    *(uint64_u *)&local_f8[104] = sub_1404351b0(a1, a3->f0x20_32);
    v12 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v13 = (struct s_140434eb0_36 *)a2->f0x18_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
    }
    *(ptr_u *)&local_f8[8] = a2;
    v15 = (uint32_t)1 << (a3->f0x1c_8 & 0x1f);
    v16 = a1->f0x339_8;
    if ((a3->f0x24_8 & 2) != 0) {
        v17 = ((uint8_t)v15 << 4) | v16;
    } else {
        v17 = ((~(uint8_t)v15 << 4) | 0xf) & v16;
    }
    a1->f0x339_8 = v17;
    sub_140e9d1d0(a1, local_f8, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x1c_8);
    if (v1) {
        v18 = a3->f0x10_f32;
        v19 = VCALL(a2, 4)(a2);
        v20 = a3->f0xc_f32;
        v21 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v18), 0, 32);
        v22 = VCALL(a2, 4)(a2);
        sub_1404351d0(a1, a2, insert128(v22, as_u32(as_f32((uint32_t)v22) * v20), 0, 32), v21, a3->f0x1c_8);
    }
    local_fc = 0;
    sub_140e9d1b0(&local_fc);
    v23 = local_fc;
    *(uint32_u *)((void *)a1 + ((uint64_t)a3->f0x1c_8 << 2) + 800) = v23;
    v24 = (struct s_140434eb0_36 *)a2->f0x18_64;
    v25 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
    if (v25 == 1) {
        VCALL(a2, 0)(a2, 1);
    }
    if (v24 == NULL) {
        return v23;
    }
    v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
    if (v26 == 1) {
        VCALL(v24, 0)(v24, 1);
        v27 = v23;
    } else {
        v27 = v23;
    }
    return v27;
}

uint64_t sub_1404351b0(void *a1, uint32_t a2)
{
    return sub_142bace60(a1 + 16, a2 == 0 ? 0x76519891 : a2);
}

void sub_1404351d0(void *a1, struct s_1404351d0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    void *v1;

    v1 = a1 + (uint64_t)a5 * 56 + 3536;
    sub_140643190(v1);
    sub_140435240(v1, *(uint32_u *)(a2->f0x18_64 + 104), a2);
    sub_1406432d0(v1, a2, a3, a4); return;
}

void sub_140435240(struct s_140435240_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5;
    uint64_t v9;
    uint32_t local_1c;

    if (a1->f0x8_32 != a2) {
        sub_140643190(a1);
        a1->f0x8_32 = a2;
        sub_140311360(&local_1c, a2);
        v1 = local_1c;
        v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v2 == -1) {
            return;
        }
        v3 = *(ptr_u *)&g_14ab3ce78;
        v4 = v2;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == v1) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                return;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(v5 + 4);
        if (v7 != -1) {
            v8 = v7 & 0x3fffff;
            if (v8 != 0x3fffff) {
                a1->f0xc_32 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8;
                sub_1402e3f60(a1, a2, 1, (__clobbered_r9 & 0xffffffffffff0000) | 17);
            }
        }
    } else {
        v9 = a1->f0x20_64;
        if (((v9 == (uint64_t)a3) | (v9 == 0)) == 0) {
            sub_1406431e0(a1); return;
        }
    }
    return;
}
