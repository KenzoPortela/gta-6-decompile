#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2310.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f820.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f39b0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/peds/peds_142da1620.h"
#include "americas/src/sub_story/game/peds/peds_142da1660.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b290.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b3080.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"

struct class_1461bf888 *class_1461bf888::ctor_4()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615ad40;
    this->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_32 = 0xff000000;
    this->f0x44_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x42b4000042b40000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x78_32 = 0xffffffff;
    this->f0x7c_16 = 0xffff;
    this->f0x88_64 = 0;
    this->f0x7e_32 = 0;
    sub_14235f7a0(((struct s_14235f7a0_0 *)(this)));
    return this;
}

void sub_14235f7a0(struct s_14235f7a0_0 *a1)
{
    uint8_t v1;
    struct s_14235f7a0_32 *v2;
    struct s_14235f7a0_33 *v3;
    uint32_t v4;
    uint128_t v5;

    v1 = a1->f0x44_8;
    v2 = ((struct s_1404298d0_33 *)(*(ptr_u *)&g_14a02d000));
    if ((uint32_t)sub_1404e8550(v2->f0x18_16) > v1) {
        v3 = (struct s_14235f7a0_33 *)sub_14235f890(((void *)(v2->f0x10_64)), v1);
        v4 = v3->f0x204_32;
        a1->f0x41_8 = (uint8_t)(v4 >> 10) & 1;
        a1->f0x42_8 = ((uint8_t)v4 >> 6) & 1;
        a1->f0x43_8 = (uint8_t)sub_14235f8a0(v3->f0x2a1_8);
        a1->f0x48_32 = v3->f0x148_32;
        a1->f0x4c_64 = v3->f0x158_64;
        a1->f0x54_f32 = 1.0f - v3->f0x160_f32;
        __unknown("unlifted vcvtph2ps",   v3->f0x284_32,   &v5);
        a1->f0x58_64 = v5;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle64x2(*(uint128_u *)(((char *)((void *)v3)) + 456), *(uint128_u *)(((char *)((void *)v3)) + 476), 0, 2);
        a1->f0x70_64 = v3->f0x1e4_64;
        a1->f0x78_32 = ((uint32_t)v3->f0x29a_8 << 16) | v3->f0x298_16 | 0xff000000;
        a1->f0x7c_8 = 255;
        a1->f0x7d_8 = v3->f0x2a4_8;
    }
    return;
}

void *sub_14235f890(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 704;
}

int32_t sub_14235f8a0(uint8_t a1)
{
    if (a1 > 3) {
        if (a1 == 4) {
            return 2;
        }
        if (a1 == 32) {
            return 3;
        }
    } else {
        if (a1 == 1) {
            return 0;
        }
        if (a1 == 2) {
            return 1;
        }
    }
    return 255;
}

int8_t sub_14235f8d0(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    sub_145362750(local_30);
    local_28 = v1;
    local_68 = 0;
    v2 = sub_144f413e0(&local_28, &local_34, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_30)), 0);
    return (as_f32(local_34) > as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2))) & ((uint32_t)v2 != 0);
}

void sub_14235f960(struct s_14235f960_0 *a1, void *a2, uint32_t a3)
{
    struct s_14235f960_32 *v1, *v33, *v34, *v41, *v43;
    struct s_14235f960_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v11, v12, v36, v37, v40, v42;
    bool v7;
    uint32_t v8, v19, v21, v23, v24, v25, v28, v29, v31, v32, v45, v48;
    void *v10, *v35;
    float v13, v18, v27;
    uint128_t v14, v17, v26, v39, v44, v46;
    struct s_14235f960_34 *v15;
    uint8_t v16, v38, v47;
    uint16_t v20;
    int32_t v22;
    struct s_14235f960_35 *v30;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14235f960_32 *)a1->f0x88_64;
    local_c4 = a3;
    if (v1 == NULL) {
        v2 = ((struct s_141b0f820_32 *)(*(ptr_u *)&g_149fd66a8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (__builtin_expect(!!(v3 == v6), 0)) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = ((struct s_14235f960_32 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v2)), v1);
                }
                sub_1453c8060(v1);
                a1->f0x88_64 = (uint64_t)v1;
                goto L_b9;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b9:
    v11 = (uint32_t)a1->f0x41_8 << 10;
    v12 = (uint32_t)a1->f0x42_8 << 6;
    if (a1->f0x40_8 != 1 || a1->f0x7f_8 != 0) {
        v13 = 0.0f;
    } else {
        v13 = a1->f0x48_f32;
    }
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_c0 = (uint64_t)a2;
    v15 = ((struct s_14235f960_34 *)(*(ptr_u *)&g_14a02d000));
    v16 = a1->f0x44_8;
    local_cc = v11 + v12 + 0x4000;
    v17 = v_fsub32x4(v14, *(uint128_u *)a2);
    v18 = (float)(int32_t)(uint32_t)a1->f0x7c_8 * 0.003921569f;
    v19 = a1->f0x78_32;
    v20 = v15->f0x18_16;
    v21 = f32_to_i32_trunc(f32_fma(v18, (float)(int32_t)((v19 >> 24) - 255), 255.0f)) << 24;
    local_c8 = v21;
    v22 = f32_to_i32_trunc(f32_fma(v18, (float)(int32_t)(((v19 >> 8) & 0xff) - 128), 128.0f));
    v23 = f32_to_i32_trunc(f32_fma(v18, (float)(int32_t)(((v19 >> 16) & 0xff) - 128), 128.0f)) & 0xff;
    v24 = f32_to_i32_trunc(f32_fma(v18, (float)(int32_t)((v19 & 0xff) - 128), 128.0f)) & 0xff;
    v25 = (v23 << 16) | (uint16_t)(v22 << 8) | v24 | v21;
    if ((uint32_t)((int16_t (*)(FD_ANYARGS))sub_1404e8550)(v20, (uint8_t)v21)   <= v16) {
        v26 = a1->f0x4c_32;
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_98 = v17;
        sub_1415f4bf0(((struct s_1415f4bf0_0 *)(v1)), &local_98, &local_88, v26, 0);
        v27 = 1.0f;
        v28 = 0x2004000;
        v29 = local_cc;
    } else {
        v30 = (struct s_14235f960_35 *)sub_14235f890(((void *)(v15->f0x10_64)), v16);
        sub_14079b160(((struct s_14011d5f0_0 *)(v1)), ((struct s_14079b160_1 *)(((char *)((void *)v30)) + 16)));
        if (v30->f0x2be_8 != 0) {
            v27 = as_f32(v30->f0x148_32);
        } else {
            v27 = 1.0f;
        }
        v31 = local_cc;
        if (v30->f0x2bd_8 != 1) {
        } else {
            v32 = (v24 * v30->f0x298_8 + 128) & 0xffff;
            v25 = ((((v23 * v30->f0x29a_8 + 128) & 0xffff) * 0x8081) >> 23 << 16) + local_c8 + (((((((uint32_t)v22 & 0xff) * v30->f0x299_8 + 128) & 0xffff) * 0x8081) >> 23 << 8) + ((v32 * 0x8081) >> 23));
        }
        v33 = (struct s_14235f960_32 *)a1->f0x88_64;
        *(uint128_t *)v33 = v_shuffle32x4(v17, *(uint128_u *)v33, 0, 1, 2, 7);
        v34 = (struct s_14235f960_32 *)a1->f0x88_64;
        v34->f0xc_32 = a1->f0x4c_32;
        v35 = ((char *)((void *)v34)) + 32;
        *(uint128_t *)v35 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)v35, 0, 1, 2, 7);
        v28 = v30->f0x150_32 | 0x2004000;
        v29 = v31 | v30->f0x204_32;
    }
    v36 = a1->f0x88_64 + 48;
    *(uint128_t *)v36 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)v36, 0, 1, 2, 7);
    v37 = a1->f0x88_64 + 16;
    *(uint128_t *)v37 = v_shuffle32x4(v17, *(uint128_u *)v37, 0, 1, 2, 7);
    if (a1->f0x80_8 == 0) {
        v38 = a1->f0x7e_8;
    } else {
        v39 = *(uint128_t *)(a1->f0x88_64 + 16);
        local_b8 = *(uint128_t *)local_c0;
        local_a8 = v39;
        v40 = sub_14235f8d0(&local_a8, &local_b8);
        a1->f0x7e_8 = v40;
        v38 = v40;
    }
    v41 = (struct s_14235f960_32 *)a1->f0x88_64;
    v42 = sub_14235fe40(a1->f0x43_8);
    sub_14552b290(((struct s_14011d5f0_0 *)(v41)), (uint8_t)v42);
    v43 = (struct s_14235f960_32 *)a1->f0x88_64;
    v43->f0x2c_f32 = v27 * v13;
    v43->f0x3c_32 = v25;
    v43->f0x120_8 = a1->f0x7d_8;
    v43->f0xe8_f32 = 1.0f - a1->f0x54_f32;
    __unknown("unlifted vcvtps2ph",   a1->f0x58_32,   &v44);
    v43->f0xc0_16 = v44;
    v45 = a1->f0x5c_32;
    __unknown("unlifted vcvtps2ph",   a1->f0x5c_32,   &v46);
    v43->f0xc2_16 = v46;
    v47 = v43->f0x11d_8;
    if (v47 == 32) {
        *(uint32_u *)v43->f0x50_64 = a1->f0x68_32;
        *(uint32_u *)(v43->f0x50_64 + 4) = a1->f0x6c_32;
        *(uint32_u *)(v43->f0x50_64 + 8) = a1->f0x70_32;
        *(uint32_u *)(v43->f0x50_64 + 12) = a1->f0x74_32;
    } else if (v47 == 4) {
        *(uint32_u *)v43->f0x50_64 = v45;
        *(uint32_u *)(v43->f0x50_64 + 4) = 0;
    } else if (v47 == 2) {
        *(uint32_u *)(v43->f0x50_64 + 4) = a1->f0x60_32;
        *(uint32_u *)v43->f0x50_64 = a1->f0x64_32;
    }
    v48 = local_c4;
    v43->f0x98_32 = (v38 & 1) == 0 ? v28 : v28 | 0x80000;
    v43->f0xf0_32 = v29;
    v43->f0xa0_32 = v48;
    return;
}

int8_t sub_14235fe40(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 1;
    }
    return *(uint8_t *)(g_1461c02b0 + a1);
}

void *sub_14235fe60(void *a1, struct s_14235fe60_1 *a2)
{
    uint8_t v1;
    struct s_14235fe60_32 *v2;
    uint32_t v3;

    *(uint32_u *)a1 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)a1 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    *(uint128_t *)(((char *)(a1)) + 32) = 0;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    *(uint64_u *)(((char *)(a1)) + 48) = 0;
    *(uint64_u *)(((char *)(a1)) + 56) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 64) = 0;
    *(uint64_u *)(((char *)(a1)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(a1)) + 80) = 0;
    *(uint64_u *)(((char *)(a1)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 104) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(a1)) + 112) = 0;
    *(uint128_u *)(((char *)(a1)) + 123) = 0;
    return a1;
}

int8_t sub_14235fef0(struct s_14235fef0_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v9, v10;
    struct s_14235fef0_32 *v4;
    void *v7, *v8, *v11;
    uint8_t v12, v13, v14, v15, v16, v17, v18, v20;
    struct s_142bdef50_0 *v19;
    struct s_14235fef0_33 *v21;
    struct s_14235fef0_34 *v22, *v23;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v9 = sub_144d9fa40(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 == 0) {
        v3 = a1->f0x84_32;
        return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
    }
    v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v11 = (void *)(v9 + v10);
    v12 = *(uint8_t *)(((char *)(v11)) + 24);
    if (v12 != 30) {
        v13 = v12;
    } else {
        v14 = *(uint8_t *)(((char *)(v11)) + 25);
        if (v14 != 30) {
            v13 = v14;
        } else {
            v15 = *(uint8_t *)(((char *)(v11)) + 26);
            if (v15 != 30) {
                v13 = v15;
            } else {
                v16 = *(uint8_t *)(((char *)(v11)) + 27);
                if (v16 != 30) {
                    v13 = v16;
                } else {
                    v17 = *(uint8_t *)(((char *)(v11)) + 28);
                    if (v17 != 30) {
                        v13 = v17;
                    } else {
                        v18 = *(uint8_t *)(((char *)(v11)) + 29);
                        if (v18 == 30) goto L_b15;
                        v13 = v18;
                    }
                }
            }
        }
    }
    v19 = ((struct s_142bdef50_0 *)(*(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160)));
    if (v19 != NULL) {
        sub_142bdef50(v19, ((struct s_142360220_32 *)(a1->f0x8_64)));
        sub_142bdf050(((struct s_142bdf050_0 *)(v19)), ((struct s_142360220_34 *)(a1->f0x10_64)));
    }
L_b15:
    v20 = *(uint8_t *)(v9 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27);
    if (v20 != 30) {
        v21 = ((struct s_14235fef0_33 *)(*(ptr_u *)(v9 + ((uint64_t)v20 << 3) + 160)));
        if (v21 != NULL) {
            v22 = (struct s_14235fef0_34 *)v21->f0x18_64;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)v22)) + (uint64_t)v22->f0x10_32 * 48 + 24)), 0x767b237a, &local_28);
            v23 = (struct s_14235fef0_34 *)v21->f0x18_64;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            sub_144fe4850(((struct s_14003bdc0_0 *)(((char *)((void *)v23)) + (uint64_t)v23->f0x10_32 * 48 + 24)), 0xaa9488a1, &local_38);
        }
    }
    if (a1->f0x8a_8 == 1) {
        sub_1423600d0(a1->f0x0_32);
        a1->f0x8a_8 = 0;
    }
    v3 = a1->f0x84_32;
    return (*(uint32_u *)&g_14ab5d014 <= v3) | (v3 == 0);
}

void sub_1423600d0(uint32_t a1)
{
    uint32_t v1, v3, v4, v8, v9, v10;
    struct s_1423600d0_32 *v2;
    void *v5, *v6;
    struct s_1423600d0_33 *v7;
    uint64_t v11;
    uint64_t local_30;
    uint8_t local_28;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 3) {
        return;
    }
    v7 = (struct s_1423600d0_33 *)sub_144d9fa40(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v7->f0x42c_32 = *(uint32_u *)&g_14abbef44;
    v8 = v7->f0x430_32;
    v9 = *(uint32_u *)&g_14ab5d014;
    local_28 = 2;
    local_30 = v8 != v9;
    v10 = v7->f0x190_32;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)v7)) + (v11 << 2) + 446) & 1) != 0) {
            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v7)) + (v11 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v11 = v11 + 1;
    } while (v10 != v11);
    return;
}

void sub_1423601e0(struct s_1423601e0_0 *a1)
{
    if (a1->f0x8_64 != 0 || a1->f0x89_8 == 1) {
        sub_1423600d0(a1->f0x0_32);
    }
    sub_142360220(a1);
    a1->f0x84_32 = *(uint32_u *)&g_14ab5d014;
    return;
}

void sub_142360220(struct s_142360220_0 *a1)
{
    struct s_142360220_32 *v1;
    struct s_142360220_33 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_142360220_34 *v5;
    struct s_142360220_35 *v6;

    v1 = (struct s_142360220_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_142360220_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x8_64 = 0;
    }
    v5 = (struct s_142360220_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_142360220_35 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x89_8 = 0;
    a1->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    sub_1423602f0(a1); return;
}

void sub_1423602f0(struct s_1423602f0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v41;
    uint64_t v2, v69, v83, v194, v210, v273;
    struct s_1423602f0_32 *v3;
    void *v7, *v8, *v39;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291;
    struct s_1423602f0_33 *v40;
    float v133, v134, v135, v136, v137, v138, v139, v140, v166;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x89_8 == 1), 1)) {
        v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
        v9 = *(uint128_t *)(((char *)(v8)) + 96);
        v10 = *(uint128_t *)(((char *)(v8)) + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), u128(0x3f800000, 0x0));
        v16 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v20 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v18, v16));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        } else {
            v27 = v_fmuladd32x4(u128(0x3f800000, 0x0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v18, 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v31 = rsqrtps(v30);
                v32 = v_fmul32x4(v_fmul32x4(v31, v31), v30);
                v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v32, u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            } else {
                v33 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v17, v_fmul32x4(v16, 0x3f800000));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), 0x3f800000);
            }
        }
        v38 = *(uint128_t *)(((char *)(v8)) + 112);
        v39 = *(ptr_u *)v8;
        v40 = (struct s_1423602f0_33 *)VTCALL(v39, 21)(v8, v39, v3, v6);
        if (__builtin_expect(!!(v40 != NULL && (int32_t)v40->f0x1d4_32 >= 1), 1)) {
            if (__builtin_expect(!!(a1->f0x88_8 == 0), 1)) {
                *(uint32_u *)local_e8 = 0xffffffff;
                sub_1400746e0(v40, 0x6686685c, local_e8);
                v41 = *(uint32_u *)local_e8;
                if (v41 == -1) {
                    return;
                }
                sub_144e35140(v40, v41, ((char *)((void *)a1)) + 64);
                a1->f0x88_8 = 1;
            }
            local_128 = v38;
            v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v18, v_fmul32x4(v19, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
            v43 = v_shuffle32x4(v15, v_shuffle32x4(v26, v42, 0, 5, 2, 3), 4, 5, 2, 3);
            v44 = v_shuffle32x4(v_shuffle32x4(v26, v42, 4, 5, 2, 3), v15, 0, 5, 2, 3);
            v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
            v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
            v47 = v_fadd32x4(v46, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
            v48 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v43, v46), v47, 0, 1, 2, 7));
            v49 = rsqrtps(v48);
            v50 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v51 = v_shuffle32x4(v_shuffle32x4(v42, v15, 4, 5, 2, 3), v26, 2, 0, 5, 4);
            v52 = v_fadd32x4(v51, v45);
            v53 = v_fsub32x4(v51, v45);
            v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
            v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
            v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
            v57 = (uint32_t)v54;
            v58 = (uint32_t)v26;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
            v61 = (uint32_t)v_fcmp_olt32x4(0, v47);
            v62 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v50) & v_fcmp_olt32x4(v59, v50), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v60), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v48, 0, 5, 2, 3), v_shuffle32x4(v54, v54, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
            v63 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v64 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6));
            v65 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            local_138 = v64;
            local_f8 = v38;
            v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v67 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66);
            v68 = v_fround_rtz32x4(v_fmul32x4(v67, v65));
            v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
            v70 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), ((uint128_t)v69 << 64) | v69, 0, 1, 2, 4);
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
            v73 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v74 = v_fmul32x4(v72, v64);
            v75 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
            v76 = v_fmuladd32x4(v75, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v73));
            v77 = v_fadd32x4(v76, v76);
            v78 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
            v79 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
            v80 = (uint32_t)v62;
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v78, v77, v_fadd32x4(v38, v74)), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v73))), local_f8, 0, 1, 2, 7);
            v83 = a1->f0x8_64;
            local_148 = v78;
            local_168 = v81;
            local_158 = v79;
            v84 = v_fround_rtz32x4(v_fmul32x4(v82, v67));
            v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
            local_178 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v82), 0, 1, 2, 7);
            v86 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            v87 = v_shuffle32x4(v86, v63, 0, 5, 2, 7);
            v88 = v_shuffle32x4(v86, v63, 4, 1, 2, 7);
            v89 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
            local_1c8 = v89;
            v90 = v_fmuladd32x4(v89, v_shuffle32x4(v88, v88, 1, 0, 7, 6), v_fmuladd32x4(v79, v_shuffle64x2(v63, v86, 1, 2), v_fmuladd32x4(v81, v_shuffle32x4(v87, v87, 3, 2, 5, 4), v_fmul32x4(v63, v78))));
            if (v83 == 0) {
                v91 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v92 = v_fadd32x4(v90, v90);
                v93 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
                v94 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                v95 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                local_188 = u128(0x8000000080000000, 0x8000000080000000);
                local_1b8 = v63;
                local_1a8 = v72;
                local_198 = v67;
                v96 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                v98 = v_fmuladd32x4(v95, v92, v_fmul32x4(v96, v93));
                v99 = v_fmuladd32x4(v_fneg32x4(v93), v97, v_fmul32x4(v94, v92));
                v100 = v_fmuladd32x4(v_fneg32x4(v97), v95, v_fneg32x4(v_fmuladd32x4(v94, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v101 = v_shuffle32x4(v100, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3);
                v102 = v_shuffle32x4(v99, v_shuffle32x4(v100, v98, 0, 5, 2, 3), 4, 5, 2, 3);
                v103 = v_shuffle32x4(v98, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3);
                sub_144f7ac60(local_e8);
                v104 = *(uint32_u *)local_e8;
                v105 = *(uint32_u *)&local_e8[4];
                v106 = *(uint32_u *)&local_e8[8];
                v107 = v_fmuladd32x4(v101, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v102)));
                sub_144f7ac60(&local_c8);
                v108 = local_c8;
                v109 = v_shuffle32x4(v_fmul32x4(v107, v108), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v111, u128(0x358637bd358637bd, 0x358637bd358637bd));
                if (__builtin_expect(!!((v_fcmp_ugt32x4(v112, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v113 = v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v113);
                    v115 = rsqrtps(v114);
                    v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
                    v117 = v_fmul32x4(v111, v111);
                    v118 = v_fmuladd32x4(v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v117, v117), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v119 = v_fcmp_olt32x4(v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                    v120 = (uint32_t)v119;
                    v121 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v113), v_select32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v108);
                    v122 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 1, 2, 4, 7)), v_shuffle32x4(v107, v107, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v107, v107, 1, 2, 4, 7)));
                    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = rsqrtps(v125);
                    v127 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v112)), 0, 32) & v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v111, v_fmuladd32x4(v_fneg32x4(v116), v118, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v118, v116)));
                    v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
                    v129 = v_shuffle32x4(v128, v128, 1, 1, 3, 3);
                    v130 = v_shuffle64x2(v128, v128, 1, 2);
                    v131 = cosf(v127);
                    v132 = sinf(v127);
                    v133 = 1.0f - as_f32((uint32_t)v131);
                    v134 = as_f32((uint32_t)v128) * v133;
                    v135 = as_f32((uint32_t)v130) * as_f32((uint32_t)v132);
                    v136 = as_f32((uint32_t)v129) * v134;
                    v137 = as_f32((uint32_t)v130) * v134;
                    v138 = as_f32((uint32_t)v130) * (as_f32((uint32_t)v129) * v133);
                    v139 = as_f32((uint32_t)v129) * as_f32((uint32_t)v132);
                    v140 = as_f32((uint32_t)v128) * as_f32((uint32_t)v132);
                    v141 = (uint32_t)v99;
                    v142 = (uint32_t)v100;
                    v143 = v_shuffle32x4(v_shuffle32x4(insert128(v128, as_u32(f32_fma(v133, as_f32((uint32_t)v128) * as_f32((uint32_t)v128), as_f32((uint32_t)v131))), 0, 32), insert128(v129, as_u32(v136 + v135), 0, 32), 0, 4, 2, 3), insert128(v130, as_u32(v137 - v139), 0, 32), 0, 1, 4, 3);
                    v144 = v_shuffle32x4(v_shuffle32x4(insert128(v129, as_u32(v136 - v135), 0, 32), insert128(v129, as_u32(f32_fma(v133, as_f32((uint32_t)v129) * as_f32((uint32_t)v129), as_f32((uint32_t)v131))), 0, 32), 0, 4, 2, 3), insert128(v130, as_u32(v138 + v140), 0, 32), 0, 1, 4, 3);
                    v145 = (uint32_t)v98;
                    v146 = v_shuffle32x4(v_shuffle32x4(insert128(v130, as_u32(v137 + v139), 0, 32), insert128(v130, as_u32(v138 - v140), 0, 32), 0, 4, 2, 3), insert128(v130, as_u32(f32_fma(v133, as_f32((uint32_t)v130) * as_f32((uint32_t)v130), as_f32((uint32_t)v131))), 0, 32), 0, 1, 4, 3);
                    v102 = v_fmuladd32x4(v146, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v143, v_shuffle32x4(v142, v142, 0, 0, 0, 0))));
                    v103 = v_fmuladd32x4(v146, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v143)));
                    v101 = v_fmuladd32x4(v146, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v143, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
                }
                v147 = v_shuffle32x4(v101, v_shuffle32x4(v102, v103, 0, 5, 2, 3), 4, 5, 2, 3);
                v148 = v_shuffle32x4(v_shuffle32x4(v102, v103, 4, 5, 2, 3), v101, 0, 5, 2, 3);
                v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 4);
                v150 = v_fadd32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 6), v_shuffle32x4(v147, v147, 1, 2, 4, 5));
                v151 = v_fadd32x4(v150, v_shuffle32x4(v147, v147, 0, 1, 6, 4));
                v152 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v147, v150), v151, 0, 1, 2, 7));
                v153 = rsqrtps(v152);
                v154 = v_shuffle32x4(v_shuffle32x4(v103, v101, 4, 5, 2, 3), v102, 2, 0, 5, 4);
                v155 = v_fadd32x4(v154, v149);
                v156 = v_fsub32x4(v154, v149);
                v157 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v158 = v_shuffle32x4(v155, v156, 4, 1, 2, 3);
                v159 = v_shuffle32x4(v155, v156, 0, 5, 2, 3);
                v160 = (uint32_t)v157;
                v161 = (uint32_t)v102;
                v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
                v163 = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
                v164 = v_shuffle32x4(v101, v101, 2, 2, 6, 6);
                v165 = (uint32_t)v_fcmp_olt32x4(0, v151);
                v91 = local_188;
                v90 = v_select32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v157, v157, 3, 3, 7, 7), v_shuffle32x4(v156, v152, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v162, v164) & v_fcmp_olt32x4(v163, v164), v_fmul32x4(v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v155, v156, 1, 0, 6, 6), v152, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v162, v163), v_fmul32x4(v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v159, v159, 1, 2), v152, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v158, v158, 0, 2, 5, 4), v152, 4, 1, 2, 3)))));
                v67 = local_198;
                v63 = local_1b8;
                v72 = local_1a8;
            }
            v166 = a1->f0x80_f32;
            sub_144f7ac60(&local_d8);
            v167 = (uint128_t)as_u32(v166 * 0.31830987f);
            v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
            v169 = (uint128_t)as_u32(v166 * 0.5f);
            v170 = v_ftosi_rtz32x4(v_fadd32x4(v168, (v91 & v168) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v171 = v_sitof32x4(v170);
            v172 = v_fmuladd32x4(v171, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v171, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v169, v169, 0, 0, 0, 0)));
            v173 = v_fmul32x4(v172, v172);
            v174 = v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v175 = v_fmuladd32x4(v_fmul32x4(v173, v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v172);
            v176 = v170 & u128(0x100000001, 0x100000001);
            v177 = v_select32x4(v_eq32x4(v176, 0), v175, v174);
            v178 = v_select32x4(v_sub32x4(0, v176), v175, v174);
            v179 = v_fmul32x4(v_select32x4(v_eq32x4(v170 & u128(0x200000002, 0x200000002), 0), v177, v91 ^ v177), local_d8);
            v180 = v_select32x4(v_eq32x4(v_sub32x4(v170, v_eq32x4(v174, v174)) & u128(0x200000002, 0x200000002), 0), v178, v91 ^ v178);
            v181 = v90 ^ v91;
            v182 = v_shuffle32x4(v181, v90, 0, 5, 2, 7);
            v183 = (uint32_t)v179;
            v184 = v_shuffle32x4(v181, v90, 4, 1, 2, 7);
            v185 = v_fmuladd32x4(v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_shuffle32x4(v184, v184, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_shuffle64x2(v90, v181, 1, 2), v_fmuladd32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_shuffle32x4(v182, v182, 3, 2, 5, 4), v_fmul32x4(v90, v_shuffle32x4(v180, v180, 3, 3, 7, 7)))));
            v186 = local_178;
            v187 = v_fadd32x4(v186, *(uint128_u *)(((char *)((void *)a1)) + 112));
            local_108 = v186;
            v188 = v_shuffle32x4(v187, local_108, 0, 1, 2, 7);
            v189 = v_fround_rtz32x4(v_fmul32x4(v188, v67));
            v190 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v189));
            v191 = v_shuffle32x4(v_shuffle32x4(v188, v_fmuladd32x4(v_fneg32x4(v189), u128(0x4200000042000000, 0x4200000042000000), v188), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v188), 0, 1, 2, 7);
            v192 = local_128;
            local_118 = v_sub16x8(v191, v192);
            v193 = v_shuffle32x4(v_fsub32x4(v191, v192), local_118, 0, 1, 2, 7);
            v194 = a1->f0x8_64;
            v195 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v193, v193, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v196 = v_fmuladd32x4(v_shuffle64x2(v195, v195, 1, 3), 0x4200000042000000, v193);
            v197 = v_shuffle32x4(v62 ^ v91, v62, 0, 1, 2, 7);
            v198 = v_shuffle32x4(v197, v197, 1, 2, 4, 7);
            v199 = v_shuffle32x4(v197, v197, 2, 0, 5, 7);
            v200 = v_fmuladd32x4(v_fneg32x4(v199), v_shuffle32x4(v196, v196, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7), v198));
            v201 = v_fadd32x4(v200, v200);
            v202 = local_148;
            v203 = v91 ^ v185;
            v204 = v_shuffle32x4(v203, v185, 0, 5, 2, 7);
            v205 = v_shuffle32x4(v203, v185, 4, 1, 2, 7);
            local_1c8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v205, v205, 1, 0, 7, 6)), local_1c8, v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v185, v203, 1, 2), local_158, v_fmuladd32x4(v_shuffle32x4(v204, v204, 3, 2, 5, 4), local_168, v_fneg32x4(v_fmul32x4(v185, v202))))));
            v206 = local_138;
            v207 = rcpps(v206);
            v208 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v199, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v198))), v_fmuladd32x4(v_fneg32x4(v202), v201, v_fneg32x4(v196))), v_fmuladd32x4(v_fmuladd32x4(v207, v206, u128(0xbf800000bf800000, 0xbf800000bf800000)), v207, v_fneg32x4(v207)));
            v209 = v_fround_rtz32x4(v_fmul32x4(v208, v67));
            v210 = v_truncsats32to16x4(v_ftosi_rtz32x4(v209));
            v211 = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v_fneg32x4(v209), u128(0x4200000042000000, 0x4200000042000000), v208), 4, 5, 2, 3), ((uint128_t)v210 << 64) | v210, 0, 1, 2, 4);
            if (__builtin_expect(!!(v194 == 0), 1)) {
                v212 = v_fadd32x4(v63, v63);
                v213 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
                v214 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                v215 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
                v216 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
                v217 = v_shuffle32x4(v212, v212, 2, 0, 5, 7);
                v218 = v_fmuladd32x4(v215, v212, v_fmul32x4(v216, v213));
                v219 = v_fmuladd32x4(v_fneg32x4(v213), v217, v_fmul32x4(v214, v212));
                v220 = v_fmuladd32x4(v_fneg32x4(v217), v215, v_fneg32x4(v_fmuladd32x4(v214, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v221 = v_shuffle32x4(v219, v_shuffle32x4(v220, v218, 0, 5, 2, 3), 4, 5, 2, 3);
                v222 = v_shuffle32x4(v218, v_shuffle32x4(v219, v220, 0, 5, 2, 3), 4, 5, 2, 3);
                v223 = v_shuffle32x4(v220, v_shuffle32x4(v218, v219, 0, 5, 2, 3), 4, 5, 2, 3);
                v224 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
                v225 = v_shuffle32x4(v222, v222, 2, 0, 5, 7);
                v226 = v_shuffle32x4(v221, v221, 2, 0, 5, 7);
                v227 = v_shuffle32x4(v222, v222, 1, 2, 4, 7);
                v228 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
                v229 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
                v230 = v_fmuladd32x4(v_fneg32x4(v227), v226, v_fmul32x4(v224, v225));
                v231 = v_fmuladd32x4(v_fneg32x4(v224), v228, v_fmul32x4(v229, v226));
                v232 = v_fmuladd32x4(v_fneg32x4(v229), v225, v_fmul32x4(v228, v227));
                v233 = v_shuffle32x4(v_fmul32x4(v230, v223), 0, 0, 1, 2, 7);
                v234 = v_shuffle32x4(v231, 0, 0, 4, 1, 5);
                v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                v237 = rcpps(v236);
                v238 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v237, v236, u128(0xbf800000bf800000, 0xbf800000bf800000))), v237, v237);
                v239 = v_shuffle32x4(v232, v230, 0, 4, 1, 5);
                v240 = v_shuffle32x4(v_shuffle32x4(v232, v230, 2, 6, 3, 7), v_shuffle32x4(v231, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v241 = v_shuffle32x4(v239, v234, 0, 4, 1, 5);
                v242 = v_shuffle32x4(v239, v234, 2, 6, 3, 7);
                v243 = (uint32_t)v72;
                v244 = v_fmul32x4(v238, v241);
                v245 = v_fmul32x4(v238, v242);
                v246 = v_fmul32x4(v238, v240);
                v247 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v240), v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v242, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v241)))), v238);
                v248 = local_1c8;
                v249 = v_fadd32x4(v248, v248);
                v250 = v_shuffle32x4(v248, v248, 3, 3, 7, 7);
                v251 = v_shuffle32x4(v248, v248, 1, 2, 4, 7);
                v252 = v_shuffle32x4(v248, v248, 2, 0, 5, 7);
                v253 = v_shuffle32x4(v249, v249, 1, 2, 4, 7);
                v254 = v_shuffle32x4(v249, v249, 2, 0, 5, 7);
                v255 = v_fmuladd32x4(v252, v249, v_fmul32x4(v253, v250));
                v256 = v_fmuladd32x4(v_fneg32x4(v250), v254, v_fmul32x4(v251, v249));
                v257 = v_fmuladd32x4(v_fneg32x4(v254), v252, v_fneg32x4(v_fmuladd32x4(v251, v253, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v258 = v_shuffle32x4(v256, v_shuffle32x4(v257, v255, 0, 5, 2, 3), 4, 5, 2, 3);
                v259 = v_shuffle32x4(v257, v_shuffle32x4(v255, v256, 0, 5, 2, 3), 4, 5, 2, 3);
                v260 = v_shuffle32x4(v255, v_shuffle32x4(v256, v257, 0, 5, 2, 3), 4, 5, 2, 3);
                v261 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v211, v211, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v262 = (uint32_t)v244;
                v263 = (uint32_t)v245;
                v264 = v_fmuladd32x4(v259, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmul32x4(v258, v_shuffle32x4(v262, v262, 0, 0, 0, 0))));
                v265 = (uint32_t)v246;
                v266 = v_fmuladd32x4(v259, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v_fmul32x4(v258, v_shuffle32x4(v263, v263, 0, 0, 0, 0))));
                v267 = (uint32_t)v247;
                v268 = v_fmuladd32x4(v259, v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_fmul32x4(v258, v_shuffle32x4(v265, v265, 0, 0, 0, 0))));
                v269 = v_fmuladd32x4(v259, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v260, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmuladd32x4(v258, v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v261, v261, 1, 3), 0x4200000042000000, v211))));
                v270 = v_shuffle32x4(v_shuffle32x4(v264, v266, 4, 5, 2, 3), v268, 0, 5, 2, 3);
                v271 = v_shuffle32x4(v270, v270, 1, 2, 4, 4);
                v272 = v_fround_rtz32x4(v_fmul32x4(v67, v269));
                v273 = v_truncsats32to16x4(v_ftosi_rtz32x4(v272));
                v274 = v_shuffle32x4(v268, v_shuffle32x4(v264, v266, 0, 5, 2, 3), 4, 5, 2, 3);
                v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 2, 0, 5, 6), v_shuffle32x4(v274, v274, 1, 2, 4, 5));
                v276 = v_fadd32x4(v275, v_shuffle32x4(v274, v274, 0, 1, 6, 4));
                v277 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v274, v275), v276, 0, 1, 2, 7));
                v278 = (uint32_t)v_fcmp_olt32x4(0, v276);
                v279 = rsqrtps(v277);
                v280 = v_shuffle32x4(v266, v266, 1, 1, 5, 5);
                v281 = v_shuffle32x4(v268, v268, 2, 2, 6, 6);
                v282 = v_shuffle32x4(v_shuffle32x4(v266, v268, 4, 5, 2, 3), v264, 2, 0, 5, 4);
                v283 = (uint32_t)v264;
                v284 = v_shuffle32x4(v283, v283, 0, 0, 0, 0);
                v285 = v_fadd32x4(v271, v282);
                v286 = v_fsub32x4(v282, v271);
                v287 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v279, v279), v277), u128(0x3f0000003f000000, 0x3f0000003f000000)), v279, v279), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v288 = v_shuffle32x4(v285, v286, 4, 1, 2, 3);
                v289 = v_shuffle32x4(v285, v286, 0, 5, 2, 3);
                v290 = (uint32_t)v287;
                local_1c8 = v_select32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v287, v287, 3, 3, 7, 7), v_shuffle32x4(v286, v277, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v284, v281) & v_fcmp_olt32x4(v280, v281), v_fmul32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v285, v286, 1, 0, 6, 6), v277, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v284, v280), v_fmul32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v289, v289, 1, 2), v277, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v288, v288, 0, 2, 5, 4), v277, 4, 1, 2, 3), v_shuffle32x4(v290, v290, 0, 0, 0, 0)))));
                v211 = v_shuffle32x4(v_shuffle32x4(v269, v_fmuladd32x4(v272, u128(0xc2000000c2000000, 0xc2000000c2000000), v269), 4, 5, 2, 3), ((uint128_t)v273 << 64) | v273, 0, 1, 2, 4);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 48) = local_1c8;
            v291 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v211, v211, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v_shuffle64x2(v291, v291, 1, 3), 0x4200000042000000, v211);
            return;
        }
    }
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    return;
}

void sub_142361420(void)
{
    sub_142361430(((struct s_142361430_0 *)(*(uint64_u *)&g_14a02d000))); return;
}

void sub_142361430(struct s_142361430_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v10, v13, v30, v31, v35, v36, v40, v44, v45, v48, v49;
    struct s_142361430_32 *v3;
    void *v7, *v8, *v17, *v18, *v24, *v27, *v32, *v41;
    uint128_t v9;
    uint8_t v11, v16;
    uint64_t v12, v14, v15, v22, v23, v26;
    struct class_1462e6510 *v19;
    int32_t v20;
    uint64_t v21;
    struct s_142361430_33 *v25;
    struct s_142361430_36 *v28;
    struct s_142361430_34 *v29;
    struct s_142361430_37 *v33;
    struct s_142361430_35 *v34;
    v256_t v37, v38, v39;
    struct s_142361430_38 *v42;
    struct s_142361430_40 *v43;
    struct s_142361430_39 *v46;
    struct s_142361430_41 *v47;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = a1->f0x48_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                v6 = v5 & 0x7fe0000;
                if (v6 == (v2 & 0xfffe0000)) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                        v9 = *(uint128_t *)(((char *)(v8)) + 112);
                        local_90 = (uint64_t)v8;
                        local_68 = v9;
                        sub_144dc3790(&local_68, &local_88);
                        v10 = v1;
                        v11 = 1;
                        v12 = v6;
                        goto L_b8;
                    }
                }
            }
        }
        sub_144f8c5c0(&local_88);
        v13 = a1->f0x24_32;
        if (v13 == 0) goto L_b15;
        local_90 = 0;
        v10 = v13;
        v11 = 0;
        v12 = __clobbered_r8;
    L_b8:
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v17 = (void *)(a1->f0x28_64 + v14);
            if (*(uint8_t *)(((char *)(v17)) + 129) != 0 || *(uint8_t *)(((char *)(v17)) + 128) == 1) {
                local_78 = local_88;
                sub_14235f960(((struct s_14235f960_0 *)(v17)), &local_78, (uint32_t)v15);
                v18 = ((char *)(v17)) + 128;
                *(uint16_u *)v18 = 0;
                v16 = v16 | *(uint8_t *)v18;
                v10 = a1->f0x24_32;
                v12 = __clobbered_r8;
            }
            v15 = v15 + 1;
            v14 = v14 + 144;
        } while (v15 < v10);
        if ((v11 & v16) != 0) {
            v19 = (struct class_1462e6510 *)local_90;
            local_58 = local_88;
            ((struct class_1462e6510 *)(v19))->class_14633e180__vf47_off1(&local_58, (v12 & 0xffffffffffffff00) | 1, 1, 0);
        }
    }
L_b15:
    v20 = a1->f0x3c_32 - 1;
    if (v20 < 0) {
        return;
    }
    v21 = (uint32_t)v20;
    for (;;) {
        v22 = v21 * 144;
        if ((uint8_t)sub_14235fef0(((struct s_14235fef0_0 *)(a1->f0x40_64 + v22))) != 0) goto continue_b36;
        v23 = a1->f0x3c_32;
        v24 = (void *)a1->f0x40_64;
        v25 = ((struct s_1400f25f0_32 *)(((char *)(v24)) + v22 + 144));
        v26 = v23 * 144 + (uint64_t)v24;
        if ((uint64_t)v25 != v26) {
            do {
                *(uint32_u *)(((char *)((void *)v25)) - 144) = v25->f0x0_32;
                v27 = ((char *)((void *)v25)) - 136;
                v28 = ((struct s_142361430_36 *)(*(ptr_u *)v27));
                v25->f0x8_64 = 0;
                *(uint64_u *)v27 = v25->f0x8_64;
                if (v28 != NULL) {
                    v29 = (struct s_142361430_34 *)v28->f0x18_64;
                    v30 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                    if (v30 == 1) {
                        VCALL(v28, 0)(v28, 1);
                    }
                    if (v29 != NULL) {
                        v31 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                        if (v31 == 1) {
                            VCALL(v29, 0)(v29, 1);
                        }
                    }
                }
                v32 = ((char *)((void *)v25)) - 128;
                v33 = ((struct s_142361430_37 *)(*(ptr_u *)v32));
                v25->f0x10_64 = 0;
                *(uint64_u *)v32 = v25->f0x10_64;
                if (v33 == NULL) goto continue_14236166f;
                v34 = (struct s_142361430_35 *)v33->f0x18_64;
                v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                if (v35 == 1) {
                    VCALL(v33, 0)(v33, 1);
                }
                if (v34 == NULL) goto continue_14236166f;
                v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                if (v36 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            continue_14236166f:
                v37 = *(v256_u *)(((char *)((void *)v25)) + 32);
                v38 = *(v256_u *)(((char *)((void *)v25)) + 64);
                v39 = *(v256_u *)(((char *)((void *)v25)) + 96);
                *(v256_u *)(((char *)((void *)v25)) - 37) = *(v256_u *)(((char *)((void *)v25)) + 107);
                *(v256_u *)(((char *)((void *)v25)) - 48) = v39;
                *(v256_u *)(((char *)((void *)v25)) - 80) = v38;
                *(v256_u *)(((char *)((void *)v25)) - 112) = v37;
                v25 = ((struct s_1400f25f0_32 *)(((char *)((void *)v25)) + 144));
            } while ((uint64_t)v25 != v26);
            v24 = (void *)a1->f0x40_64;
            v23 = a1->f0x3c_32;
        }
        v40 = (uint32_t)v23 - 1;
        a1->f0x3c_32 = v40;
        v41 = ((char *)(v24)) + (uint64_t)v40 * 144;
        v42 = ((struct s_142361430_38 *)(*(ptr_u *)(((char *)(v41)) + 16)));
        if (__builtin_expect(!!(v42 != NULL), 0)) {
            v43 = (struct s_142361430_40 *)v42->f0x18_64;
            v44 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v44 == 1), 0)) {
                VCALL(v42, 0)(v42, 1);
            }
            if (v43 != NULL) {
                v45 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
                if (v45 == 1) {
                    VCALL(v43, 0)(v43, 1);
                }
            }
        }
        v46 = ((struct s_142361430_39 *)(*(ptr_u *)(((char *)(v41)) + 8)));
        if (v46 == NULL) goto continue_b36;
        v47 = (struct s_142361430_41 *)v46->f0x18_64;
        v48 = atomic_add32((uint64_t)&v46->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v48 == 1), 0)) {
            VCALL(v46, 0)(v46, 1);
        }
        if (v47 == NULL) goto continue_b36;
        v49 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
        if (v49 == 1) {
            VCALL(v47, 0)(v47, 1);
        }
    continue_b36:
        if (v21 > 0) {
            v21 = v21 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142361770(void)
{
    struct s_142361770_32 *v1;
    void *v2, *v6, *v15;
    uint32_t v3, v9, v10, v13, v14, v16;
    uint64_t v4, v5, v17, v18;
    struct s_142361770_33 *v7;
    struct s_142361770_35 *v8;
    struct s_142361770_34 *v11;
    struct s_142361770_36 *v12;

    v1 = ((struct s_142361770_32 *)(*(ptr_u *)&g_14a02d000));
    if (v1 == NULL) {
        *(uint64_u *)&g_14a02d000 = 0;
        return;
    }
    v2 = (void *)v1->f0x40_64;
    v3 = v1->f0x3c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = ((struct s_142361770_33 *)(*(ptr_u *)(((char *)(v6)) + 16)));
            if (v7 != NULL) {
                v8 = (struct s_142361770_35 *)v7->f0x18_64;
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
                if (v8 != NULL) {
                    v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                    if (v10 == 1) {
                        VCALL(v8, 0)(v8, 1);
                    }
                }
            }
            v11 = ((struct s_142361770_34 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            if (v11 == NULL) goto continue_b5;
            v12 = (struct s_142361770_36 *)v11->f0x18_64;
            v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v12 == NULL) goto continue_b5;
            v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
        continue_b5:
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = (void *)v1->f0x40_64;
    }
    v1->f0x3c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x38_32 = 0;
    v1->f0x40_64 = 0;
    sub_144e3af50(((char *)((void *)v1)) + 48);
    v15 = (void *)v1->f0x28_64;
    v16 = v1->f0x24_32;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 7);
        do {
            VCALL(v15, 0)(v15, 0);
            v15 = ((char *)(v15)) + 144;
            v17 = v17 - 144;
        } while (v17 != 0);
        v15 = (void *)v1->f0x28_64;
    }
    v1->f0x24_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    if (v1->f0x1a_16 != 0) {
        v18 = v1->f0x10_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_1415448d0(((char *)((void *)v1)) + 8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    *(uint64_u *)&g_14a02d000 = 0;
    return;
}

void sub_142361910(void)
{
    struct s_142361910_32 *v1;

    v1 = ((struct s_14006aff0_33 *)(*(ptr_u *)&g_14a02d000));
    if (v1->f0x0_32 == 1) {
        sub_142361930(v1); return;
    }
    return;
}

void sub_142361930(struct s_142361930_0 *a1)
{
    a1->f0x0_32 = 2;
    sub_142361970(((struct s_142361970_0 *)(a1)));
    sub_1425f39b0();
    sub_14336e6c0();
    sub_142da1620();
    sub_1423619a0(1);
    sub_142361a20(((struct s_140073030_34 *)(a1))); return;
}

__regs_t sub_142361970(struct s_142361970_0 *a1)
{
    uint128_t xmm0;
    struct s_1422269b0_16 *rax;

    if (a1->f0x4_32 == 0) {
        return __tailcall(sub_142226a50());
    }
    if (a1->f0x50_64 == 0) {
        rax = (struct s_1422269b0_16 *)((struct s_1422269b0_16 * (*)(FD_ANYARGS))sub_1422269b0)(1,   &xmm0);
        a1->f0x50_64 = (uint64_t)rax;
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1423619a0(uint8_t a1)
{
    struct s_1423619a0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab190));
    *(uint8_t *)&g_149fd6618 = a1 == 0 ? 0 : (uint32_t)(*(uint8_t *)&g_149fd6618 | 1);
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)v1->f0x0_64;
            v6 = v3 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_140c53250(((struct class_14653e240 *)(((char *)(v5)) + v6 * v1->f0x8_32)));
                v4 = v1->f0xc_32;
            }
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < v4);
    }
    return;
}

void sub_142361a20(struct s_142361a20_0 *a1)
{
    void *v1, *v3, *v7, *v8, *v9, *v12, *v13, *v14;
    uint16_t v2;
    uint64_t v4, v5, v10, v11;
    uint32_t v6;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = ((char *)((void *)a1)) + 48;
    sub_144e3af50(v1);
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    local_60 = (uint64_t)v1;
    local_58 = (uint64_t)v2 * 704;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = ((char *)(v3)) + v4;
        v9 = ((char *)(v8)) + 32;
        if (!(*(uint64_u *)v9 == 0)) {
            if ((uint32_t)v5 != v6) {
                v12 = v7;
                v11 = v6;
            } else {
                v11 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v12 = (void *)sub_144d9c140(8, v11 << 3);
                if (v6 != 0) {
                    memcpy(v12, v7, (uint64_t)v6 << 3);
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            v10 = (uint32_t)(v5 + 1);
            if (v12 == NULL) {
                v7 = NULL;
            } else {
                *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v5 << 3)) = *(uint64_u *)v9;
                v7 = v12;
            }
        } else {
            v10 = (uint32_t)v5;
            v11 = v6;
        }
        v13 = ((char *)(v8)) + 40;
        if (__builtin_expect(!!(*(uint64_u *)v13 == 0), 1)) {
            v5 = (uint32_t)v10;
        } else {
            if ((uint32_t)v10 != (uint32_t)v11) {
                v14 = v7;
            } else {
                v11 = ((uint32_t)v10 < 2 ? 1 : (uint32_t)v10 >> 1) + (uint32_t)v10;
                v14 = (void *)sub_144d9c140(8, v11 << 3);
                if ((uint32_t)v10 != 0) {
                    memcpy(v14, v7, (uint64_t)(uint32_t)v10 << 3);
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            v5 = (uint32_t)(v10 + 1);
            if (v14 == NULL) {
                v7 = NULL;
            } else {
                *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v10 << 3)) = *(uint64_u *)v13;
                v7 = v14;
            }
        }
        v4 = v4 + 704;
        v6 = v11;
    } while (local_58 != v4);
    if ((uint32_t)v5 != 0) {
        *(ptr_u *)local_50 = v7;
        *(uint32_u *)&local_50[8] = v5;
        sub_1402eaeb0(((void *)(local_60)), ((struct s_14001b020_1 *)(local_50)), 3, (__clobbered_r9 & 0xffffffffffffff00) | 9, 0);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

int32_t sub_142361be0(struct s_142361be0_0 *a1)
{
    uint32_t v1, v6, v7;
    struct s_142361be0_32 *v2, *v5, *v8;
    uint64_t v3, v4, v9, v11, v17;
    void *v10, *v12, *v13, *v18;
    v256_t v14, v15, v16;
    uint8_t local_38[16];

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_142361be0_32 *)a1->f0x28_64;
        v3 = 0;
        do {
            if (v2->f0x7f_8 == 1) {
                v2->f0x7f_8 = 0;
                v2->f0x81_8 = 1;
                return (uint64_t)(uint32_t)v3;
            }
            v3 = v3 + 1;
            v2 = ((struct s_142361be0_32 *)(((char *)((void *)v2)) + 144));
        } while (v1 != v3);
    }
    if (v1 != a1->f0x20_32) {
        v4 = v1;
        v5 = (struct s_142361be0_32 *)a1->f0x28_64;
    } else {
        v6 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (struct s_142361be0_32 *)sub_144d9c140(16, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7));
        v7 = a1->f0x24_32;
        if (v7 != 0) {
            v8 = (struct s_142361be0_32 *)a1->f0x28_64;
            v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
            v10 = ((char *)((void *)v8)) + 16;
            v11 = 0;
            do {
                v12 = ((char *)((void *)v5)) + v11;
                if (v12 != NULL) {
                    *(ptr_u *)v12 = (void *)&g_1461bf888;
                    v13 = ((char *)(v10)) + v11;
                    v14 = *(v256_u *)(((char *)(v13)) + 32);
                    v15 = *(v256_u *)(((char *)(v13)) + 64);
                    v16 = *(v256_u *)(((char *)(v13)) + 96);
                    *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)v13;
                    *(v256_u *)(((char *)(v12)) + 48) = v14;
                    *(v256_u *)(((char *)(v12)) + 80) = v15;
                    *(v256_u *)(((char *)(v12)) + 112) = v16;
                }
                v11 = v11 + 144;
            } while (v9 != v11);
            do {
                VCALL(v8, 0)(v8, 0);
                v8 = ((struct s_142361be0_32 *)(((char *)((void *)v8)) + 144));
                v9 = v9 - 144;
            } while (v9 != 0);
        }
        v17 = a1->f0x28_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x28_64 = (uint64_t)v5;
        a1->f0x20_32 = v6;
        v4 = a1->f0x24_32;
    }
    a1->f0x24_32 = v4 + 1;
    v18 = ((char *)((void *)v5)) + (uint64_t)(uint32_t)v4 * 144;
    if (v5 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)v18))->ctor_4();
        v4 = a1->f0x24_32 - 1;
    }
    sub_144f8c5c0(local_38);
    sub_14235f960(((struct s_14235f960_0 *)(v18)), local_38, (uint32_t)v4);
    sub_142361d60(a1);
    return v4;
}

void sub_142361d60(struct s_142361d60_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v6, v8, v10;
    uint64_t v2, v3, v5;
    void *v4;
    struct s_142361d60_32 *v7;
    struct s_142361d60_33 *v9;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = a1->f0x24_32;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_78 - v2;
    if (v1 != 0) {
        v4 = (void *)(a1->f0x28_64 + 136);
        v5 = 0;
        do {
            *(uint64_u *)(v3 + (v5 << 3)) = *(uint64_u *)v4;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 144;
        } while (v1 != v5);
    }
    v6 = a1->f0x48_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                *(uint64_u *)local_68 = v3;
                *(uint32_u *)&local_68[8] = v1;
                sub_1435cc2a0(v6, ((struct s_140004ce0_1 *)(local_68)));
                return;
            }
        }
    }
    v9 = (struct s_142361d60_33 *)sub_144f8c620();
    if (v9 == NULL) {
        v10 = 0xfffcffff;
    } else {
        v10 = v9->f0xa0_32;
    }
    *(uint64_u *)local_78 = v3;
    *(uint32_u *)&local_78[8] = v1;
    sub_144f8c5c0(&local_58);
    local_48 = local_58;
    sub_1456b3110(&local_34, &local_48, v10, ((struct s_140004ce0_1 *)(local_78)));
    a1->f0x48_32 = local_34;
    return;
}

void sub_142361e90(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 > a3) {
        v1 = ((char *)(a2)) + (uint64_t)a3 * 144;
        *(uint8_t *)(((char *)(v1)) + 127) = 1;
        *(uint8_t *)(((char *)(v1)) + 129) = 1;
    }
    return;
}

int32_t sub_142361eb0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + 144;
        v6 = v4 + ((uint32_t)*(uint8_t *)(((char *)(a2)) + v3 + 127) ^ 1);
        v3 = v5;
        v4 = v6;
    } while (v2 != v3);
    return v6;
}

void sub_142361ee0(void *a1, uint64_t a2, uint32_t a3)
{
    if (*(uint32_u *)a1 == 0) {
        *(uint64_u *)a1 = 1;
        sub_142361f10(a1, __noarg, a3);
        sub_1433777c0(1); return;
    }
    return;
}

void sub_142361f10(void *a1, uint64_t a2, uint32_t a3)
{
    sub_1404509f0(((char *)(a1)) + 8, 0x8a2dc969, a3); return;
}

void sub_142361f20(struct s_142361f20_0 *a1)
{
    void *v1, *v10;
    uint32_t v2, v5, v7, v13, v14, v17, v18;
    uint64_t v3, v6, v8, v9;
    struct s_14235fef0_0 *v4;
    struct s_142361f20_32 *v11;
    struct s_142361f20_34 *v12;
    struct s_142361f20_33 *v15;
    struct s_142361f20_35 *v16;

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_1423619a0(0);
    sub_1423620f0(((struct s_1423620f0_0 *)(a1)));
    a1->f0x0_64 = 0;
    sub_1425f39c0();
    sub_14336e750();
    sub_142da1660();
    sub_1419f2310(a1->f0x8_32);
    sub_1435c4ba0(a1->f0x48_32);
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
        v1 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    v4 = (struct s_14235fef0_0 *)a1->f0x40_64;
    v5 = a1->f0x3c_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
        do {
            sub_1423601e0(v4);
            sub_14235fef0(v4);
            v4 = ((struct s_14235fef0_0 *)(((char *)((void *)v4)) + 144));
            v6 = v6 - 144;
        } while (v6 != 0);
        v4 = (struct s_14235fef0_0 *)a1->f0x40_64;
        v7 = a1->f0x3c_32;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
            v9 = 0;
            do {
                v10 = ((char *)((void *)v4)) + v9;
                v11 = ((struct s_142361f20_32 *)(*(ptr_u *)(((char *)(v10)) + 16)));
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = (struct s_142361f20_34 *)v11->f0x18_64;
                    v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v13 == 1), 0)) {
                        VCALL(v11, 0)(v11, 1);
                    }
                    if (v12 != NULL) {
                        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 0)(v12, 1);
                        }
                    }
                }
                v15 = ((struct s_142361f20_33 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v15 == NULL) goto continue_b14;
                v16 = (struct s_142361f20_35 *)v15->f0x18_64;
                v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v17 == 1), 0)) {
                    VCALL(v15, 0)(v15, 1);
                }
                if (v16 == NULL) goto continue_b14;
                v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            continue_b14:
                v9 = v9 + 144;
            } while (v8 != v9);
            v4 = (struct s_14235fef0_0 *)a1->f0x40_64;
        }
    }
    a1->f0x3c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    sub_142362110(a1);
    sub_1433777c0(0); return;
}

void sub_1423620f0(struct s_1423620f0_0 *a1)
{
    if (a1->f0x4_32 == 0) {
        sub_142226a60(); return;
    }
    if (__builtin_expect(!!(a1->f0x50_64 != 0), 0)) {
        sub_1459a31d0(((char *)((void *)a1)) + 80); return;
    }
    return;
}

void sub_142362110(void *a1)
{
    sub_144e3af50(((char *)(a1)) + 48); return;
}

int32_t sub_142362120(struct s_142362120_0 *a1, struct s_142362120_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_142362120_32 *v3;

    if ((uint8_t)sub_144eec1e0(a1->f0x0_32) == 0) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if (v1 != 2) {
        if (v1 == 3) {
            v2 = sub_144da28f0(a2->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        return sub_1423621a0(a1, a2);
    }
    v3 = (struct s_142362120_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v3 != NULL) {
        return sub_144da28f0(v3->f0x9c_32);
    }
    return 0;
}

int32_t sub_1423621a0(struct s_1423621a0_0 *a1, struct s_1423621a0_1 *a2)
{
    uint8_t v1;
    struct s_1423621a0_32 *v2;
    uint32_t v3, v4, v5, v7;
    void *v6, *v8;
    uint64_t v9, v10;

    if ((uint8_t)sub_144eec1e0(a1->f0x0_32) == 0) {
        return 0;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a1->f0x3c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3 & 0x1ffff;
    v6 = (void *)a1->f0x40_64;
    v7 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v8 = v6;
    v9 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
    while (*(uint32_u *)v8 != v7) {
        if (v9 == 144) {
            return 0;
        }
        v8 = ((char *)(v8)) + 144;
        v9 = v9 - 144;
    }
    v10 = (uint64_t)v8 - (uint64_t)v6;
    return ((v10 >> 4) & 0xffffffffffffff00) | (uint8_t)((uint32_t)(v10 >> 4) * 0x38e38e39 != -1);
}

void sub_142362250(struct s_142362260_0 *a1, struct s_142362260_1 *a2)
{
    sub_142362260(a1, a2); return;
}

void sub_142362260(struct s_142362260_0 *a1, struct s_142362260_1 *a2)
{
    struct s_142362260_32 *v1;
    uint32_t v2, v3, v5, v9, v12, v13, v29, v30, v33, v34, v41, v42, v45, v46;
    uint64_t v4, v8, v10, v11, v16, v17, v25;
    void *v6, *v7, *v14, *v15, *v18, *v19, *v20, *v21, *v26, *v35;
    v256_t v22, v23, v24, v36, v37, v38;
    struct s_142362260_33 *v27;
    struct s_142362260_35 *v28;
    struct s_142362260_34 *v31;
    struct s_142362260_36 *v32;
    struct s_142362260_37 *v39;
    struct s_142362260_38 *v40;
    struct s_142362260_39 *v43;
    struct s_142362260_40 *v44;
    uint8_t local_c8[139];

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x3c_32;
    if (v3 != 0) {
        v4 = v2 & 0x1ffff;
        v5 = v4 + ((*(uint32_u *)(v1->f0x28_64 + (v4 << 2)) << 5) & 0xffc00000) + 0x60000;
        v6 = (void *)a1->f0x40_64;
        v7 = v6;
        v8 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        while (*(uint32_u *)v7 != v5) {
            if (v8 == 144) goto L_b7;
            v7 = ((char *)(v7)) + 144;
            v8 = v8 - 144;
        }
        if ((uint32_t)(((uint64_t)v7 - (uint64_t)v6) >> 4) * 0x38e38e39 != -1) {
            return;
        }
    }
L_b7:
    sub_14235fe60(local_c8, a2);
    v9 = a1->f0x3c_32;
    if (v9 != a1->f0x38_32) {
        v10 = v9;
        v11 = a1->f0x40_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = sub_144d9c140(16, ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7));
        v13 = a1->f0x3c_32;
        v14 = (void *)a1->f0x40_64;
        if (v13 != 0) {
            v15 = ((char *)(v14)) + 32;
            v16 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7);
            v17 = 0;
            do {
                v18 = (void *)(v11 + v17);
                if (v18 != NULL) {
                    v19 = ((char *)(v15)) + v17;
                    *(uint32_u *)v18 = *(uint32_u *)(((char *)(v19)) - 32);
                    v20 = ((char *)(v19)) - 24;
                    *(uint64_u *)(((char *)(v18)) + 8) = *(uint64_u *)v20;
                    *(uint64_u *)v20 = 0;
                    v21 = ((char *)(v19)) - 16;
                    *(uint64_u *)(((char *)(v18)) + 16) = *(uint64_u *)v21;
                    *(uint64_u *)v21 = 0;
                    v22 = *(v256_u *)v19;
                    v23 = *(v256_u *)(((char *)(v19)) + 32);
                    v24 = *(v256_u *)(((char *)(v19)) + 64);
                    *(v256_u *)(((char *)(v18)) + 107) = *(v256_u *)(((char *)(v19)) + 75);
                    *(v256_u *)(((char *)(v18)) + 96) = v24;
                    *(v256_u *)(((char *)(v18)) + 64) = v23;
                    *(v256_u *)(((char *)(v18)) + 32) = v22;
                }
                v17 = v17 + 144;
            } while (v16 != v17);
            v25 = 0;
            do {
                v26 = ((char *)(v14)) + v25;
                v27 = ((struct s_142362260_33 *)(*(ptr_u *)(((char *)(v26)) + 16)));
                if (__builtin_expect(!!(v27 != NULL), 0)) {
                    v28 = (struct s_142362260_35 *)v27->f0x18_64;
                    v29 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v29 == 1), 0)) {
                        VCALL(v27, 0)(v27, 1);
                    }
                    if (v28 != NULL) {
                        v30 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                        if (v30 == 1) {
                            VCALL(v28, 0)(v28, 1);
                        }
                    }
                }
                v31 = ((struct s_142362260_34 *)(*(ptr_u *)(((char *)(v26)) + 8)));
                if (v31 == NULL) goto continue_b16;
                v32 = (struct s_142362260_36 *)v31->f0x18_64;
                v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v33 == 1), 0)) {
                    VCALL(v31, 0)(v31, 1);
                }
                if (v32 == NULL) goto continue_b16;
                v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v32, 0)(v32, 1);
                }
            continue_b16:
                v25 = v25 + 144;
            } while (v16 != v25);
            v14 = (void *)a1->f0x40_64;
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x40_64 = v11;
        a1->f0x38_32 = v12;
        v10 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v10 + 1;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v35 = (void *)(v11 + (uint64_t)(uint32_t)v10 * 144);
        *(uint32_u *)v35 = *(uint32_u *)local_c8;
        *(uint64_u *)(((char *)(v35)) + 8) = *(uint64_u *)&local_c8[8];
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)(((char *)(v35)) + 16) = *(uint64_u *)&local_c8[16];
        *(uint64_u *)&local_c8[16] = 0;
        v36 = *(v256_u *)&local_c8[32];
        v37 = *(v256_u *)&local_c8[64];
        v38 = *(v256_u *)&local_c8[96];
        *(v256_u *)(((char *)(v35)) + 107) = *(v256_u *)&local_c8[107];
        *(v256_u *)(((char *)(v35)) + 96) = v38;
        *(v256_u *)(((char *)(v35)) + 64) = v37;
        *(v256_u *)(((char *)(v35)) + 32) = v36;
    }
    v39 = ((struct s_142362260_37 *)(*(ptr_u *)&local_c8[16]));
    if (v39 != NULL) {
        v40 = (struct s_142362260_38 *)v39->f0x18_64;
        v41 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
        if (v41 == 1) {
            VCALL(v39, 0)(v39, 1);
        }
        if (v40 != NULL) {
            v42 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
            if (v42 == 1) {
                VCALL(v40, 0)(v40, 1);
            }
        }
    }
    v43 = ((struct s_142362260_39 *)(*(ptr_u *)&local_c8[8]));
    if (v43 == NULL) {
        return;
    }
    v44 = (struct s_142362260_40 *)v43->f0x18_64;
    v45 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
    if (v45 == 1) {
        VCALL(v43, 0)(v43, 1);
    }
    if (v44 != NULL) {
        v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v44, 0)(v44, 1);
        }
    }
    return;
}

void sub_1423625b0(uint32_t a1, struct s_1423625b0_1 *a2, struct s_1423625b0_2 *a3)
{
    int8_t v1;
    struct s_1423625b0_32 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v7;

    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    if (a1 == 0) {
        return;
    }
    v4 = v3 & 0x1ffff;
    v5 = a1;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v7 = (v5 << 4) + (v5 << 7);
    do {
        if (a2->f0x0_32 == v6) {
            sub_1423601e0(a2);
        }
        a2 = ((struct s_14235fef0_0 *)(((char *)((void *)a2)) + 144));
        v7 = v7 - 144;
    } while (v7 != 0);
    return;
}
