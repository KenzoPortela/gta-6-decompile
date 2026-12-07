#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a56a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5a30.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141680ec0(struct s_141680ec0_0 *a1, struct s_141680ec0_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    struct s_141680ec0_33 *v4;
    uint32_t v5;
    struct s_1416810d0_0 *v6;
    struct s_1416849b0_2 *v7;

    v1 = a5;
    v2 = (void *)a8;
    v3 = a6;
    v4 = (struct s_141680ec0_33 *)a7;
    v5 = a1->f0x1c_32;
    v6 = (struct s_1416810d0_0 *)sub_1412eed20(a1, v5 - 1);
    if (__builtin_expect(!!(v5 < 2), 0)) {
        if (v5 != 1) {
            v7 = NULL;
        } else if (*(uint32_u *)(sub_1412eed10(a1, 0) + 328) != 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_1416849b0_2 *)(a1->f0x1d1_8 != 0 ? (uint64_t)a1 + 128 : 0);
        }
    } else {
        v7 = (struct s_1416849b0_2 *)sub_1412eed10(a1, v5 - 2);
    }
    sub_1416810d0(v6, v7, ((struct s_1401a1ca0_37 *)(((char *)((void *)a1)) + 100)), a2->f0x20_64, ((uint64_t)(a3)), a4, a2->f0x45_8, v3, ((uint64_t)(v4)), a1->f0x26c_32, a2->f0x18_64);
    *(uint8_t *)v2 = 1;
    return sub_141681010(a1, v3, ((struct class_14669b930 *)(a2->f0x20_64)), v4->f0x18_8, ((uint64_t)(a3)), a2->f0x18_64, a2->f0x0_64, a2->f0x8_64, a2->f0x10_64, v1, ((uint64_t)(v2)));
}

uint64_t sub_141681010(struct s_141681010_0 *a1, uint64_t a2, struct class_14669b930 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;
    uint8_t local_68[72];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a10 == 0 && a1->f0x1c_32 >= 2) {
        v2 = a11;
        v3 = a9;
        v4 = a8;
        v5 = a6;
        v6 = a5;
        v7 = (void *)a7;
        *(ptr_u *)local_68 = a1;
        *(ptr_u *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = v4;
        *(uint64_u *)&local_68[24] = v3;
        *(uint64_u *)&local_68[32] = v6;
        *(uint64_u *)&local_68[40] = a2;
        *(uint64_u *)&local_68[48] = v5;
        *(uint8_t *)&local_68[56] = a4;
        *(uint64_u *)&local_68[64] = v2;
        v1 = VCALL(v7, 12)(v7, local_68);
    }
    return v1;
}

int8_t sub_1416810a0(uint64_t a1, struct s_1416810a0_1 *a2)
{
    void *v1;
    uint8_t local_1;

    v1 = (void *)a2->f0x10_64;
    local_1 = 255;
    return sub_14168a910(((struct s_14168a910_0 *)(a2)), ((struct s_14000cce0_38 *)(((char *)(v1)) + 16)), &local_1);
}

void sub_1416810d0(struct s_1416810d0_0 *a1, struct s_1416849b0_2 *a2, struct s_141681470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    uint64_t v1;
    struct s_1416819d0_3 *v2;
    uint8_t v3;
    struct s_1416810d0_33 *v4;
    struct s_1416810d0_34 *v5;
    struct s_1416810d0_35 *v6;
    uint32_t v7, v8, v13;
    v256_t v9, v10, v11;
    struct s_1416810d0_32 *v12;
    uint8_t local_128[216];

    v1 = a9;
    v2 = (struct s_1416819d0_3 *)a6;
    v3 = a7;
    sub_141623d50(((struct s_141623d50_0 *)(local_128)), 0);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (struct s_1416810d0_33 *)a5;
        *(uint128_t *)local_128 = *(uint128_t *)v4;
        v5 = (struct s_1416810d0_34 *)v4->f0x10_64;
        v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[16]));
        if ((void *)v6 != v5) {
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[16]));
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            *(ptr_u *)&local_128[16] = v5;
        }
        v1 = a9;
        *(v256_u *)&local_128[24] = *(v256_u *)(((char *)((void *)v4)) + 24);
        *(v256_u *)&local_128[56] = *(v256_u *)(((char *)((void *)v4)) + 56);
        v9 = *(v256_u *)(((char *)((void *)v4)) + 88);
        v10 = *(v256_u *)(((char *)((void *)v4)) + 120);
        v11 = *(v256_u *)(((char *)((void *)v4)) + 152);
        *(v256_u *)&local_128[180] = *(v256_u *)(((char *)((void *)v4)) + 180);
        *(v256_u *)&local_128[152] = v11;
        *(v256_u *)&local_128[120] = v10;
        *(v256_u *)&local_128[88] = v9;
        *(uint32_u *)&local_128[212] = v4->f0xd4_32;
    } else {
        sub_1416812b0(a1, a2, v2, a3, ((uint64_t)(local_128)), a5, a4, v1, a10, a11);
    }
    sub_141681470(((struct s_141681470_0 *)(local_128)), ((struct s_141681470_1 *)(a1)), a3);
    sub_1416849b0(((struct s_1416849b0_0 *)(a8)), a1, a2, ((struct s_141683de0_0 *)(local_128)), ((uint64_t)(a3)), a1->f0x148_32 + 1, v1, a4, ((uint64_t)(v2)));
    v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_128[16]));
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
    }
    return;
}

void sub_1416812b0(struct s_1416819d0_1 *a1, void *a2, struct s_1416819d0_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v9, v10;
    struct s_1416812b0_34 *v5;
    struct s_1416812b0_33 *v6;
    struct s_1416812b0_32 *v7, *v8;
    void *v11;
    v256_t v12, v13, v14;
    uint64_t local_60;

    v1 = a7;
    v2 = a8;
    v3 = a10;
    v4 = a9;
    v5 = (struct s_1416812b0_34 *)a5;
    v6 = (struct s_1416812b0_33 *)a6;
    v7 = (struct s_1416812b0_32 *)v6->f0x10_64;
    *(uint128_t *)v5 = *(uint128_t *)v6;
    v8 = (struct s_1416812b0_32 *)v5->f0x10_64;
    if (__builtin_expect(!!(v8 != v7), 0)) {
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v8 = (struct s_1416812b0_32 *)v5->f0x10_64;
        }
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                v11 = (void *)v8->f0x0_64;
                local_60 = (uint64_t)a4;
                VTCALL(v11, 0)(v8, 1);
            }
        }
        v5->f0x10_64 = (uint64_t)v7;
    }
    *(v256_u *)(((char *)((void *)v5)) + 24) = *(v256_u *)(((char *)((void *)v6)) + 24);
    v5->f0x38_64 = v6->f0x38_64;
    v5->f0x40_64 = v6->f0x40_64;
    v5->f0x48_64 = v6->f0x48_64;
    v5->f0x50_64 = v6->f0x50_64;
    v12 = *(v256_u *)(((char *)((void *)v6)) + 88);
    v13 = *(v256_u *)(((char *)((void *)v6)) + 120);
    v14 = *(v256_u *)(((char *)((void *)v6)) + 180);
    *(v256_u *)(((char *)((void *)v5)) + 152) = *(v256_u *)(((char *)((void *)v6)) + 152);
    *(v256_u *)(((char *)((void *)v5)) + 88) = v12;
    *(v256_u *)(((char *)((void *)v5)) + 120) = v13;
    *(v256_u *)(((char *)((void *)v5)) + 180) = v14;
    v5->f0xd4_32 = v6->f0xd4_32;
    sub_1416819d0(v5, a1, a2, a3, 1, ((uint64_t)(a4)), v1, v2, v4, v3);
    return;
}

int8_t class_1465eaf10__vf12(uint64_t a1, void *a2)
{
    struct s_141681430_32 *v1;
    struct s_141681430_33 *v2;
    uint8_t v3;

    v1 = ((struct s_140a584c0_0 *)(*(ptr_u *)a2));
    v2 = (struct s_141681430_33 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    if (__builtin_expect(!!((v2->f0xe4_8 & 4) == 0), 0)) {
        v3 = 1;
    } else {
        v3 = (v1->f0x274_8 & 2) == 0;
    }
    return v3;
}

void sub_141681470(struct s_141681470_0 *a1, struct s_141681470_1 *a2, struct s_141681470_2 *a3)
{
    int32_t v1, v29, v30, v41;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v32, v34, v35, v36, v37, v38, v39, v40, v42;
    float v6, v31, v33, v43;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_b8;

    v1 = a1->f0xd4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = a1->f0x38_64;
        v3 = v_fmul32x4(v2, v2);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        if (as_f32((uint32_t)v5) > 0.05f) {
            v6 = a1->f0x5c_f32;
            v7 = sinf(a1->f0x74_32);
            v8 = a1->f0x5c_32;
            v9 = (uint128_t)as_u32(v6 * 0.63661975f);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v12 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v19 = v_select32x4(v_eq32x4(v14, 0), v18, v17);
            v20 = v_select32x4(v_sub32x4(0, v14), v18, v17);
            v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = rsqrtps(v5);
            v24 = v_shuffle32x4(v22, v21, 0, 4, -1, -1);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v2, v2, 0, 1, 4, 4));
            v26 = v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v5);
            v27 = v_fmul32x4(v24, v_select32x4(v26, v25, v24));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (__builtin_expect(!!((int8_t)a2->f0xe4_8 <= -1), 0)) {
                v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (((uint8_t)v1 & 8) != 0) {
                a1->f0xd4_32 = (v1 & 0xffffff7f) | ((uint32_t)(as_f32((uint32_t)v28) > as_f32((uint32_t)v7)) << 7);
            }
            v29 = a2->f0x14c_32 & 1;
            v30 = v29 - 1;
            v31 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v28)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            if (__builtin_expect(!!(v29 == 0), 0)) {
                v31 = as_f32(as_u32(v31) ^ 0x80000000);
            }
            v32 = v_shuffle32x4(v22, v21, 0, 4, 1, 5);
            v33 = a3->f0x8_f32 * a1->f0x70_f32;
            v34 = v_select32x4(v26, v25, v32);
            local_d8 = v32;
            v35 = (uint32_t)v34;
            v36 = (uint128_t)as_u32(v33 * v31);
            local_e8 = v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0);
            local_f8 = 0;
            local_108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 1, 1, 3, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v34, 0));
            sub_1416818a0(&local_e8, &local_f8, &local_108, &local_d8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
            v37 = local_c8;
            v38 = a3->f0x0_32;
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            local_128 = v39;
            local_118 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            sub_141681870(&local_148, &local_118, &local_128);
            v40 = local_b8;
            v41 = a3->f0x4_32;
            v42 = local_148;
            local_138 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            sub_141681900(&local_148, v39, v41, &local_138);
            a1->f0x88_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(local_148, v42, 0, 4, -1, -1), 0xbf800000bfc00000), 0x3f80000040000000);
            return;
        }
    }
    if (__builtin_expect(!!((a2->f0xe4_8 & 0x40) == 0), 1)) {
        return;
    }
    v43 = a2->f0x98_f32;
    if (!(0.0f > v43)) {
        return;
    }
    a1->f0x88_f32 = f32_min_x86(f32_max_x86(a1->f0x88_f32 - v43, -1.5f), 2.0f);
    return;
}

void sub_141681870(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fmul32x4(u128(0x3ecedc873ecedc87, 0x3ecedc873ecedc87), *(uint128_u *)a3);
    v2 = rcpps(v1);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)a2);
    return;
}

void sub_1416818a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    v2 = a6;
    local_18 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a1;
    sub_141681960(&local_38, ((struct s_140005030_32 *)(&local_28)), &local_18, v1, v2);
    return;
}

void sub_141681900(void *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = (uint128_t)as_u32(a3 * 0.5f);
    v5 = rcpps(u128(0x3e22af513e22af51, 0x3e22af513e22af51));
    v6 = v_fneg32x4(v5);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3, v_fneg32x4(v3)), u128(0x3c8efded3c8efded, 0x3c8efded3c8efded)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, u128(0x3e22af513e22af51, 0x3e22af513e22af51), u128(0x3f8000003f800000, 0x3f8000003f800000))), v5, v6));
    return;
}

void sub_141681960(void *a1, struct s_141681960_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a5;
    v2 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)a4 = v_select32x4(*(uint128_t *)a1, v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_32;
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v8 = v_fmul32x4(v_select32x4(*(uint128_t *)a1, v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7), *(uint128_u *)a3);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    *(uint128_t *)v1 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    return;
}

void sub_1416819d0(struct s_1416819d0_0 *a1, struct s_1416819d0_1 *a2, void *a3, struct s_1416819d0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    struct s_1416819d0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5, v126, v127, v140, v231;
    uint128_t v6, v7, v8, v9, v10, v11, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v181, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266;
    uint32_t v12, v13, v14, v15;
    float v17, v75, v177, v178, v179, v180, v182, v267, v268, v269, v270;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1416819d0_32 *)a10;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = 1;
    v6 = a2->f0x48_64;
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(a4 != NULL), 1)) {
            v12 = (a1->f0xd4_32 & 0xfffffbff) | (a4->f0xe4_32 & 0x400);
            a1->f0xd4_32 = v12;
            v13 = v12;
        } else {
            v13 = a1->f0xd4_32;
        }
        v14 = a2->f0x148_32 - v1->f0xac_32 + 1;
        if (__builtin_expect(!!((v13 >> 10) & 1 || ((v14 < 2) & (0.35f > as_f32(a9))) == 1), 1)) {
            v15 = v13 | 0x400;
            a1->f0xd4_32 = v15;
            if ((v_fcmp_uge32x4(v11, u128(0x4020000040200000, 0x4020000040200000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x80_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a1->f0x80_64, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                a1->f0x78_f32 = f32_min_x86(f32_max_x86(f32_min_x86(a1->f0x78_f32, 1.0f), 0.1f), 1.0f);
                a1->f0x94_f32 = f32_min_x86(f32_max_x86(f32_max_x86(a1->f0x94_f32, 0.5f), 0.001f), 0.999f);
                a1->f0x88_f32 = f32_min_x86(f32_max_x86(f32_max_x86(a1->f0x88_f32, 0.3f), -1.5f), 2.0f);
            }
            a1->f0x90_f32 = f32_min_x86(f32_max_x86(a1->f0x90_f32, 0.2f), 1.0f);
            v13 = v15;
        }
        if (!((v13 >> 12) & 1)) {
            v17 = a1->f0x5c_f32 * 0.63661975f;
            v16 = a1->f0x5c_32;
            local_1f8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v18 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
            v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v20 = v_sitof32x4(v19);
            v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v22, v21), v21);
            v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v19 & u128(0x100000001, 0x100000001);
            v26 = v_select32x4(v_sub32x4(0, v25), v23, v24);
            v27 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
            v28 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 7), v_shuffle64x2(v6, v6, 0, 0));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x4020000040200000, 0x4020000040200000), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v30 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
                v31 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
                v32 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 1, 5, 5), v_shuffle32x4(v30, v30, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
                v33 = v_fmul32x4(v30, v30);
                v34 = (uint32_t)v33;
                local_208 = v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v33, 1, 1, 6, 7)), v_shuffle32x4(v34, v34, 0, 0, 0, 0));
                v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v32, v32)));
                v36 = rsqrtps(v35);
                v37 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), local_208, 4, 1, 6, 7);
                v38 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v32, v32, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                local_208 = v38;
                v39 = v_shuffle32x4(0, v38, 4, 1, 2, 3);
                v40 = v_select32x4(v39, v31, v37);
                v41 = v_select32x4(v39, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v32);
                v42 = rcpps(v40);
                local_1e8 = v41;
                v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
                v44 = rcpps(v43);
                v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v46 = local_1e8;
                v47 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
                v48 = v_fmul32x4(v47, v47);
                v49 = v_fmul32x4(v48, v48);
                v50 = v_fmuladd32x4(v_fmul32x4(v47, v_fmul32x4(v49, v49)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v47, v48), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47, v45 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                v51 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                v52 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, v51), v_select32x4(v_fcmp_olt32x4(0, v46), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v40, v51), v_fadd32x4(v50, v_select32x4(v_fcmp_olt32x4(v46, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v50)), v_select32x4(local_208, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v53 = v_shuffle32x4(insert128(v_fmin_x86_32x4(u128(0xbeb2b8c2beb2b8c2, 0xbeb2b8c2beb2b8c2), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), (uint64_t)v52, 64, 64), v52, 0, 2, 6, 7);
                v54 = v_fmul32x4(v53, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | local_1f8));
                v56 = v_sitof32x4(v55);
                v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v53, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v58 = v_fmul32x4(v57, v57);
                v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
                v61 = v55 & u128(0x100000001, 0x100000001);
                v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
                v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
                v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
                v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
                v66 = (uint32_t)v64;
                v67 = (uint32_t)v65;
                v68 = v_shuffle32x4(v64, v65, 2, 2, 6, 6);
                v69 = v_shuffle32x4(v65, v64, 2, 2, 6, 6);
                *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v65, 1, 1, 5, 5), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_shuffle32x4(v68, v68, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v64, 1, 1, 5, 5)), v_shuffle32x4(v69, v69, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
            }
        }
        if (((v14 > 2) | !((v13 >> 10) & 1)) == 0) {
            v70 = a1->f0xac_64;
            a1->f0xac_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v70, v70, 0, 1, 4, 4), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v5 = 0;
        }
    }
    v71 = a1->f0x48_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = rcpps(u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    a1->f0x48_64 = v_fmax_x86_32x4(v_shuffle32x4(v72, (uint128_t)a1->f0x4c_32, 0, 4, 2, 3), v_shuffle32x4(v72, v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v73, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v_fadd32x4(v11, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), 0, 4, 1, 5));
    sub_141683230(((struct s_1402fbe40_32 *)(a1)), local_178, v4, a2, ((uint64_t)(a3)), v3, v2, v5);
    v75 = a2->f0x6c_f32 * 0.63661975f;
    v74 = a2->f0x6c_32;
    local_1f8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_208 = u128(0x100000001, 0x100000001);
    local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
    v76 = v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0);
    v77 = v_ftosi_rtz32x4(v_fadd32x4(v76, (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v78 = v_sitof32x4(v77);
    v79 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v78, v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v74, v74, 0, 0, 0, 0)));
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = a1->f0x38_64;
    v83 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
    v84 = v77 & u128(0x100000001, 0x100000001);
    v85 = v_select32x4(v_eq32x4(v84, 0), v83, v81);
    v86 = v_select32x4(v_sub32x4(0, v84), v83, v81);
    local_1e8 = u128(0x200000002, 0x200000002);
    v87 = v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    v88 = v_shuffle32x4(v82, v82, 0, 1, 4, 4);
    v89 = v_fmul32x4(v82, v82);
    v90 = v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
    v91 = v_fadd32x4((uint128_t)a2->f0x48_64, (uint128_t)a2->f0x124_64);
    v92 = (uint32_t)v90;
    v93 = v_shuffle32x4(v90, v87, 0, 4, 1, 5);
    v94 = v_shuffle32x4(v92, v92, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v95 = v_shuffle32x4(v87, v94, 0, 0, 4, 4);
    v96 = v_shuffle32x4(v91, v91, 0, 1, 4, 4);
    v97 = v_fsub32x4(v88, v96);
    v98 = (uint64_t)v97;
    v99 = v_fmul32x4(v97, v93);
    v100 = v_fmul32x4(v_shuffle64x2(v98, v98, 0, 0), v_shuffle32x4(v95, v95, 0, 2, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
    v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
    v104 = rsqrtps(v103);
    v105 = v_shuffle32x4(v101, v101, 0, 2, 5, 6);
    v106 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v103, v_fmul32x4(v104, v104)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104);
    if (((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v103, v106)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v103)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v107 = a1->f0x5c_32;
        v108 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
        v110 = v_ftosi_rtz32x4(v_fadd32x4(v109, (v109 & u128(0x8000000080000000, 0x8000000080000000)) | local_1f8));
        v111 = v_sitof32x4(v110);
        local_1d8 = v110;
        v112 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v111, v_fmuladd32x4(v111, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
        v113 = v_fmul32x4(v112, v112);
        v114 = v_fmuladd32x4(v_fmul32x4(v113, v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v112);
        v115 = v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = local_1d8;
        v117 = v116 & local_208;
        v118 = local_1e8;
        v119 = v_select32x4(v_eq32x4(v117, 0), v114, v115);
        v120 = v_select32x4(v_sub32x4(0, v117), v114, v115);
        v121 = v_fmul32x4(v106, v88);
        v122 = v_fmuladd32x4(v_fneg32x4(v106), v88, u128(0x8000000080000000, 0x8000000080000000));
        v123 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v116, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v118, 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v116 & v118, 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v124 = v_fadd32x4(v123, u128(0xba83126fba83126f, 0xba83126fba83126f));
        v125 = v_fadd32x4(v123, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        v126 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v124, v122) & v_fcmp_ole32x4(v122, v125)) & 3) == 0;
        v127 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v121, v125) & v_fcmp_ole32x4(v124, v121)) & 3) == 0;
    } else {
        v121 = 0;
        v126 = 0;
        v127 = 0;
        v118 = local_1e8;
    }
    local_1b8 = v121;
    v128 = v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_1d8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v129 = *(uint128_t *)local_178;
    v130 = rcpps(v128);
    v131 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v105), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v129)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = v_shuffle32x4(v131, v131, 1, 1, 5, 5);
    v133 = (uint32_t)v131;
    v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
    v135 = v_fmin_x86_32x4(v134, v132);
    v136 = rcpps(v135);
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x4080000040800000, 0x4080000040800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136), v_fmax_x86_32x4(v134, v132))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v137 = v_fmin_x86_32x4(v_fmax_x86_32x4(v105, v129 ^ local_1a8), v129);
    } else {
        v137 = v_fmul32x4(v135, v105);
    }
    v138 = (uint32_t)v87;
    v139 = local_1f8;
    v140 = a5;
    v141 = (uint32_t)v137;
    local_f8 = 0;
    local_108 = u128(0x4120000041200000, 0x4120000041200000);
    local_118 = 0;
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v94, 0, 4, 1, 5), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v93, v96));
    sub_140a59550(&local_148, &local_e8, &local_f8, &local_108, ((uint64_t)(&local_118)));
    v142 = local_148;
    v143 = local_1a8;
    a1->f0x38_64 = v142;
    v144 = a1->f0x5c_32;
    v145 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
    v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
    v147 = v139 | (v143 & v146);
    v148 = v_ftosi_rtz32x4(v_fadd32x4(v146, v147));
    v149 = v_sitof32x4(v148);
    v150 = v118 & v_sub32x4(v148, v_eq32x4(v147, v147));
    v151 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v149, v_fmuladd32x4(v149, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v144, v144, 0, 0, 0, 0)));
    v152 = v_fmul32x4(v151, v151);
    v153 = v118 & v148;
    v154 = v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v155 = v148 & local_208;
    v156 = v_fmuladd32x4(v_fmul32x4(v152, v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v151);
    v157 = v_fmul32x4(v142, v142);
    v158 = (uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
    v160 = rsqrtps(v159);
    v161 = v_select32x4(v_sub32x4(0, v155), v156, v154);
    v162 = v161 ^ v143;
    v163 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160);
    if ((v126 | v127) == 1) {
        v164 = v_select32x4(v_eq32x4(v155, 0), v156, v154);
        v165 = local_1b8;
        v166 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v159), v_fmul32x4(v163, v_shuffle32x4(v142, v142, 0, 1, 4, 4)), v_shuffle32x4(v_select32x4(v_eq32x4(v150, 0), v161, v162), v_select32x4(v_eq32x4(v153, 0), v164, v164 ^ v143), 0, 4, 1, 5));
        local_1c8 = v166;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v165, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v166)) & v_fcmp_ole32x4(v_fadd32x4(v166, u128(0xba83126fba83126f, 0xba83126fba83126f)), v165)) & 3) != 0), 0)) {
            v167 = local_1c8;
            v168 = v_fmul32x4(v165, v167);
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)))), 0)) {
                v167 = v167 ^ v143;
            }
            v169 = local_1e8;
            v170 = local_1f8;
            if (__builtin_expect(!!(v127 != 0), 1)) {
                v143 = local_1a8;
            } else {
                v143 = local_1a8;
                v167 = v167 ^ v143;
            }
            v171 = (uint32_t)v167;
            v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
            v173 = rcpps(v172);
            v174 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v173, v173), v_shuffle32x4(v167, v167, 1, 1, 5, 5));
            v175 = rcpps(v174);
            v176 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v174 & local_1d8);
            v177 = as_f32((uint32_t)v_select32x4(v176, v_fmuladd32x4(v_fmuladd32x4(v174, v175, u128(0xbf800000bf800000, 0xbf800000bf800000)), v175, v_fneg32x4(v175)), v174));
            v178 = v177 * v177;
            v179 = v178 * v178;
            v180 = f32_fma(v179 * v179 * v177, f32_fma(v178, f32_fma(v178, f32_fma(v178, f32_fma(v178, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v178 * v177, f32_fma(v178, f32_fma(v178, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v176 & (((uint32_t)v143 & (uint32_t)v174) | 0x3fc90fdb)) + v177));
            v181 = v_shuffle32x4(v167, v167, 1, 1, 3, 3);
            v182 = as_f32((uint32_t)v_select32x4(insert128(v167, (uint32_t)-(int32_t)(as_f32((uint32_t)v167) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v181)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v167, (uint32_t)-(int32_t)(as_f32((uint32_t)v167) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v180 + as_f32((uint32_t)v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v180), 0, 32))));
            v183 = a1->f0x5c_32;
            a1->f0x5c_f32 = v182;
            v184 = (uint128_t)as_u32(v182 * 0.63661975f);
            v185 = v_shuffle32x4(v184, v184, 0, 0, 0, 0);
            v186 = v170 | (v143 & v185);
            v187 = v_ftosi_rtz32x4(v_fadd32x4(v185, v186));
            v188 = v_sitof32x4(v187);
            v189 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v188, v_fmuladd32x4(v188, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v183, v183, 0, 0, 0, 0)));
            v190 = v_fmul32x4(v189, v189);
            v154 = v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v156 = v_fmuladd32x4(v_fmul32x4(v190, v189), v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v189);
            v155 = v187 & local_208;
            v161 = v_select32x4(v_sub32x4(0, v155), v156, v154);
            v150 = v169 & v_sub32x4(v187, v_eq32x4(v186, v186));
            v153 = v169 & v187;
            v162 = v161 ^ v143;
        }
    }
    local_1b8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    if (__builtin_expect(!!(v140 == 0), 0)) {
        v191 = v_select32x4(v_eq32x4(v155, 0), v156, v154);
        v192 = a2->f0x6c_32;
        v193 = v_shuffle32x4(v_select32x4(v_eq32x4(v150, 0), v161, v162), v_select32x4(v_eq32x4(v153, 0), v191, v143 ^ v191), 0, 4, 1, 5);
        v194 = (uint128_t)as_u32(a2->f0x6c_f32 * 0.63661975f);
        v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
        v196 = v_ftosi_rtz32x4(v_fadd32x4(v195, (v143 & v195) | local_1f8));
        v197 = local_1e8;
        v198 = v_sitof32x4(v196);
        v199 = v197 & v_sub32x4(v196, u128(0xffffffffffffffff, 0xffffffffffffffff));
        v200 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v198, v_fmuladd32x4(v198, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v192, v192, 0, 0, 0, 0)));
        v201 = v_fmul32x4(v200, v200);
        v202 = v_fmuladd32x4(v201, v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v203 = v_fmuladd32x4(v_fmul32x4(v201, v200), v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v200);
        v204 = v196 & local_208;
        v205 = v197 & v196;
        local_1c8 = v205;
        v206 = v_select32x4(v_eq32x4(v204, 0), v203, v202);
        v207 = v_select32x4(v_sub32x4(0, v204), v203, v202);
        v208 = v_select32x4(v_eq32x4(v205, 0), v206, v206 ^ v143);
        v209 = v143 ^ v207;
        v210 = v_select32x4(v_eq32x4(v199, 0), v207, v209);
        v211 = v_fmul32x4(v_shuffle32x4(v210, v208, 0, 4, 1, 5), v193);
        v212 = v_shuffle32x4(v208 ^ v143, v210, 0, 0, 4, 4);
        v213 = (uint64_t)v193;
        v214 = v_fmul32x4(v_shuffle32x4(v212, v212, 0, 2, 5, 7), v_shuffle64x2(v213, v213, 0, 0));
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = (uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
        v218 = rcpps(v217);
        *(uint128_t *)&local_178[32] = v217;
        local_188 = v215;
        v219 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v217, v218, u128(0xbf800000bf800000, 0xbf800000bf800000))), v218, v218), v215);
        v220 = v219 & local_1d8;
        v221 = rcpps(v219);
        local_198 = v219 & v143;
        v222 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v220);
        v223 = v_select32x4(v222, v_fmuladd32x4(v_fmuladd32x4(v219, v221, u128(0xbf800000bf800000, 0xbf800000bf800000)), v221, v_fneg32x4(v221)), v219);
        v224 = v_fmul32x4(v223, v223);
        v225 = v_fmul32x4(v224, v224);
        v226 = *(uint128_t *)&local_178[32];
        v227 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v225, v225), v223), v_fmuladd32x4(v224, v_fmuladd32x4(v224, v_fmuladd32x4(v224, v_fmuladd32x4(v224, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v224, v223), v_fmuladd32x4(v224, v_fmuladd32x4(v224, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v222 & (local_198 | local_1b8), v223)));
        local_198 = v226 ^ v143;
        v228 = local_198;
        *(uint128_t *)&local_178[16] = v_select32x4(v_fcmp_olt32x4(v226, v228), v_fadd32x4(v227, v_select32x4(v_fcmp_olt32x4(local_188, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v227);
        v229 = v_select32x4(v_fcmp_oeq32x4(v226, v228), v_select32x4(v_fcmp_olt32x4(0, local_188), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), *(uint128_t *)&local_178[16]);
        v230 = local_208;
    } else {
        v231 = a2->f0x14c_8 & 1;
        v232 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v233 = a2->f0x140_32;
        local_138 = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
        local_128 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v232), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v232, v232), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v163, v159)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_141683320(a1, &local_148, &local_128, a2, ((uint64_t)(&local_138)), v231, ((uint64_t)(local_178)));
        v229 = local_148;
        a1->f0x58_f32 = f32_min_x86(f32_max_x86(*(float_u *)local_178, -12.566371f), 12.566371f);
        v234 = a2->f0x6c_32;
        v235 = (uint128_t)as_u32(a2->f0x6c_f32 * 0.63661975f);
        v236 = v_shuffle32x4(v235, v235, 0, 0, 0, 0);
        v237 = v_fadd32x4(v236, (v143 & v236) | local_1f8);
        v238 = v_ftosi_rtz32x4(v237);
        v239 = v_sitof32x4(v238);
        v240 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v239, v_fmuladd32x4(v239, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v234, v234, 0, 0, 0, 0)));
        v241 = v_fmul32x4(v240, v240);
        v202 = v_fmuladd32x4(v241, v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v230 = local_208;
        v203 = v_fmuladd32x4(v_fmul32x4(v241, v240), v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v240);
        v204 = v230 & v238;
        v197 = local_1e8;
        v207 = v_select32x4(v_sub32x4(0, v204), v203, v202);
        local_1c8 = v197 & v238;
        v199 = v197 & v_sub32x4(v238, v_eq32x4(v237, v237));
        v209 = v143 ^ v207;
    }
    v242 = v_select32x4(v_eq32x4(v204, 0), v203, v202);
    v243 = v_select32x4(v_eq32x4(local_1c8, 0), v242, v143 ^ v242);
    v244 = v_shuffle32x4(v_select32x4(v_eq32x4(v199, 0), v207, v209), v243, 0, 4, 1, 5);
    v245 = v_fmul32x4(v229, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v246 = v_ftosi_rtz32x4(v_fadd32x4(v245, (v143 & v245) | local_1f8));
    v247 = v_sitof32x4(v246);
    v248 = v_fmuladd32x4(v247, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v247, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v229));
    v249 = v_fmul32x4(v248, v248);
    v250 = v_fmuladd32x4(v_fmul32x4(v248, v249), v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v248);
    v251 = v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v252 = v230 & v246;
    v253 = v_select32x4(v_sub32x4(0, v252), v250, v251);
    v254 = v_select32x4(v_eq32x4(v252, 0), v250, v251);
    v255 = v_fmul32x4(v244, v_select32x4(v_eq32x4(v197 & v_sub32x4(v246, v_eq32x4(v243, v243)), 0), v253, v143 ^ v253));
    v256 = v_fmul32x4(v_select32x4(v_eq32x4(v197 & v246, 0), v254, v143 ^ v254), v244);
    v257 = v_shuffle32x4(v255, v255, 1, 0, 7, 7);
    v258 = v_fsub32x4(v257, v256);
    v259 = v_fadd32x4(v257, v256);
    v260 = v_shuffle32x4(v258, v258, 1, 1, 5, 5);
    v261 = (uint32_t)v259;
    v262 = v_shuffle32x4(v258, v258, 1, 1, 3, 3);
    v263 = rcpps(v260);
    v264 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v263, v260, u128(0xbf800000bf800000, 0xbf800000bf800000))), v263, v263), v_shuffle32x4(v261, v261, 0, 0, 0, 0));
    v265 = rcpps(v264);
    v266 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v264 & local_1d8);
    v267 = as_f32((uint32_t)v_select32x4(v266, v_fmuladd32x4(v_fmuladd32x4(v264, v265, u128(0xbf800000bf800000, 0xbf800000bf800000)), v265, v_fneg32x4(v265)), v264));
    v268 = v267 * v267;
    v269 = v268 * v268;
    v270 = f32_fma(v269 * v269 * v267, f32_fma(v268, f32_fma(v268, f32_fma(v268, f32_fma(v268, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v268 * v267, f32_fma(v268, f32_fma(v268, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v266 & (((uint32_t)v143 & (uint32_t)v264) | (uint32_t)local_1b8)) + v267));
    a1->f0x5c_32 = v_select32x4(insert128(v262, (uint32_t)-(int32_t)(as_f32((uint32_t)v262) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v259)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v262, (uint32_t)-(int32_t)(as_f32((uint32_t)v262) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v270 + as_f32((uint32_t)v_select32x4(insert128(v259, (uint32_t)-(int32_t)(as_f32((uint32_t)v259) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v270), 0, 32)));
    return;
}

void sub_141683230(struct s_141683230_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (__builtin_expect(!!((a1->f0xd5_8 & 0x40) != 0), 0)) {
        sub_141683de0(((struct s_141683de0_0 *)(a1)), &local_68, 1, a3, ((uint64_t)(a4)), v4, v3, v2, v1);
        sub_141683de0(((struct s_141683de0_0 *)(a1)), &local_58, 2, a3, ((uint64_t)(a4)), v4, v3, v2, v1);
        *(uint128_t *)a2 = v_fadd32x4(local_68, local_58);
    } else {
        sub_141683de0(((struct s_141683de0_0 *)(a1)), a2, 0, a3, ((uint64_t)(a4)), v4, v3, v2, v1);
    }
    return;
}

void sub_141683320(struct s_141683320_0 *a1, void *a2, void *a3, struct s_141683320_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint8_t v3, v13;
    float v4, v5, v6, v7, v9, v80, v81, v115, v117, v121, v122, v124, v125, v126, v127, v128;
    uint128_t v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v116, v118, v119, v120, v123, v129;
    uint32_t v82;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = a6;
    v4 = a1->f0x5c_f32;
    v5 = a4->f0x6c_f32;
    v6 = v4 - v5;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = (uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), *(uint128_u *)a3, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), *(uint128_u *)v2), u128(0x40060a9240060a92, 0x40060a9240060a92));
    v13 = a1->f0xd4_32;
    if (__builtin_expect(!!((v13 & 0x20) != 0), 0)) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v14 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        }
        v15 = (uint128_t)as_u32(v4 * 0.63661975f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v17 & u128(0x100000001, 0x100000001);
        v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
        v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = (uint128_t)as_u32(0.63661975f * a4->f0x6c_f32);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_ftosi_rtz32x4(v_fadd32x4((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v28));
        v30 = a4->f0x6c_32;
        v31 = v_sitof32x4(v29);
        v32 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v31, v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v35 = v29 & u128(0x100000001, 0x100000001);
        v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
        v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
        v39 = a4->f0x8c_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = -(uint32_t)v3;
        v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_fmul32x4(v42, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v44 = v_ftosi_rtz32x4(v_fadd32x4((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v43));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v49 = v44 & u128(0x100000001, 0x100000001);
        v50 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v51 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_select32x4(v_eq32x4(v49, 0), v48, v51);
        v53 = v_select32x4(v_sub32x4(0, v49), v48, v51);
        v54 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v26, 0, 4, 1, 5);
        v55 = v_fmul32x4(v50, v_select32x4(v_eq32x4(v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v56 = v_fmul32x4(v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
        v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
        v58 = v_fsub32x4(v57, v56);
        v59 = v_fadd32x4(v56, v57);
        v60 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
        v61 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
        v62 = v_shuffle32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v58, 0, 0, 5, 5);
        v63 = (uint64_t)v54;
        v64 = v_fmul32x4(v61, v54);
        v65 = v_fmul32x4(v_shuffle64x2(v63, v63, 0, 0), v_shuffle32x4(v62, v62, 0, 2, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = rcpps(v68);
        v70 = v_fmul32x4(v66, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
        v71 = rcpps(v70);
        v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
        v74 = v_fmul32x4(v73, v73);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v73)));
        v77 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v78 = v_fmul32x4(v11, v14);
        v79 = v_fmul32x4(v14, v_select32x4(v_fcmp_oeq32x4(v77, v68), v_select32x4(v_fcmp_olt32x4(0, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v77), v_fadd32x4(v76, v_select32x4(v_fcmp_olt32x4(v66, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v76)));
        v80 = a1->f0x7c_f32;
        if (as_f32((uint32_t)v78) > 0.0f) {
            if ((v_fcmp_uge32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), v79) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v81 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v78, v14), v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v12));
                a1->f0x7c_f32 = f32_min_x86(f32_max_x86(v80, -1.0471976f), 1.5707964f);
                goto L_b4;
            }
            v82 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v79, u128(0xbeb33333beb33333, 0xbeb33333beb33333)), 0), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
            v83 = u128(0x3eb333333eb33333, 0x3eb333333eb33333);
        } else {
            if ((v_fcmp_uge32x4(v79, u128(0xbfcccccdbfcccccd, 0xbfcccccdbfcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v81 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v78, v14), v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v12));
                a1->f0x7c_f32 = f32_min_x86(f32_max_x86(v80, -1.0471976f), 1.5707964f);
                goto L_b4;
            }
            v82 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v79, u128(0x3fcccccd3fcccccd, 0x3fcccccd3fcccccd)), u128(0xbf333333bf333333, 0xbf333333bf333333)), 0);
            v83 = u128(0xbfcccccdbfcccccd, 0xbfcccccdbfcccccd);
        }
        v84 = (uint128_t)as_u32(v5 * 0.63661975f);
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = v_ftosi_rtz32x4(v_fadd32x4(v85, (v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v87 = v_sitof32x4(v86);
        v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmuladd32x4(v_fmul32x4(v88, v89), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
        v91 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v92 = v86 & u128(0x100000001, 0x100000001);
        v93 = v_select32x4(v_eq32x4(v92, 0), v90, v91);
        v94 = v_select32x4(v_sub32x4(0, v92), v90, v91);
        v95 = v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
        v96 = v_select32x4(v_eq32x4(v_sub32x4(v86, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
        v97 = v_shuffle32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v96, 0, 0, 4, 4);
        v98 = v_fmul32x4(v_shuffle32x4(v96, v95, 0, 4, 1, 5), v61);
        v99 = (uint64_t)v61;
        v100 = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 2, 5, 7), v_shuffle64x2(v99, v99, 0, 0));
        v101 = (uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = rcpps(v102);
        v104 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v104);
        v106 = rcpps(v105);
        v107 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v108 = v_select32x4(v107, v_fmuladd32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v105);
        v109 = v_fmul32x4(v108, v108);
        v110 = v_fmul32x4(v109, v109);
        v111 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v107 & ((v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v108)));
        v112 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
        v113 = v_fmul32x4(v14, v_fadd32x4(v83, v_fmul32x4(v14, v_select32x4(v_fcmp_oeq32x4(v102, v112), v_select32x4(v_fcmp_olt32x4(0, v104), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v102, v112), v_fadd32x4(v111, v_select32x4(v_fcmp_olt32x4(v104, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v111)))));
        v114 = v_fmin_x86_32x4(v_fmax_x86_32x4(v113, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
        v115 = as_f32(v82 ^ 0x80000000);
        if ((v_fcmp_uge32x4(v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v81 = as_f32((uint32_t)v114);
            a1->f0x7c_f32 = f32_min_x86(f32_max_x86(v115, -1.0471976f), 1.5707964f);
        } else {
            v116 = rcpps(v113);
            v117 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v116, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v116), as_f32((uint32_t)v116)) * as_f32((uint32_t)v114) * v115;
            v81 = as_f32((uint32_t)v114);
            a1->f0x7c_f32 = f32_min_x86(f32_max_x86(v117, -1.0471976f), 1.5707964f);
        }
    } else if ((v13 & 2) == 0) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v81 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v11, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb)));
        } else {
            v118 = u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb);
            v81 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v11, v118), v12));
        }
    } else {
        v119 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v81 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v11, v119), v12));
    }
L_b4:
    v120 = a1->f0x38_64;
    v121 = a1->f0xa4_f32;
    v122 = a4->f0x134_f32;
    v123 = v_fmul32x4(v120, v120);
    v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
    v125 = as_f32(rsqrtss(as_u32(v124)));
    v126 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v124) & as_u32(f32_fma(f32_fma(v125 * v125 * v124, -0.5f, 0.5f), v125, v125) * v124)), -1.0f), 0.0f), 1.0f), -3.1415925f, 9.424778f);
    if ((a4->f0x14c_8 & 0x10) != 0) {
        v126 = v126 * 0.25f;
    }
    v127 = v122 + a4->f0x68_f32;
    v128 = f32_min_x86(f32_max_x86(v81 / v121 - v127, f32_fma(-v121, v126, -0.0f)), v126 * v121) + v127;
    *(float_u *)v1 = v128;
    v129 = (uint128_t)as_u32(v128 * v121);
    *(uint128_t *)a2 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
    return;
}

void sub_141683de0(struct s_141683de0_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    struct s_141683de0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v84, v85, v86, v87, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159;
    float v72, v82, v83, v119;
    uint64_t v88, v89, v90;
    uint32_t v143;
    uint8_t local_1bc[68];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;

    v1 = (struct s_141683de0_32 *)a5;
    v2 = a1->f0x38_64;
    v4 = v1->f0x6c_32;
    v3 = *(uint128_u *)&v1->f0x6c_32;
    *(uint64_u *)&local_1bc[52] = 0x3f0000003f000000;
    *(uint64_u *)&local_1bc[60] = 0x3f0000003f000000;
    *(uint128_t *)&local_1bc[4] = v3;
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    *(uint64_u *)&local_1bc[36] = 0x200000002;
    *(uint64_u *)&local_1bc[44] = 0x200000002;
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_1bc[20] = 0x100000001;
    *(uint64_u *)&local_1bc[28] = 0x100000001;
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0);
    v17 = v_select32x4(v16, v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v1->f0x48_64;
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_shuffle32x4(v19, v17, 0, 4, -1, -1);
    v21 = (uint32_t)v19;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v17, v22, 0, 4, -1, -1);
    v24 = v_fmul32x4(v20, v18);
    v25 = v_fmul32x4(v23, v18);
    v26 = v_fmul32x4(v2, v20);
    v27 = v_fmul32x4(v2, v23);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v31 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
    v32 = v_shuffle32x4(v29, v29, 0, 2, 4, 6);
    v33 = v_shuffle32x4(v28, v28, 0, 2, 4, 6);
    if (!(a3 == 2)) {
        if (a3 == 1) {
            v32 = v_shuffle32x4(v32, 0, 4, 1, 2, 3);
            v45 = v_shuffle32x4(v33, 0, 4, 1, 2, 3);
        } else {
            v45 = v33;
        }
        v41 = 0;
        v43 = 0;
    } else {
        v34 = (uint32_t)v17;
        v35 = v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v22, 0, 4, 1, 5);
        v36 = -(v1->f0x14c_32 & 1);
        v37 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v38 = v_fmul32x4(v31, v37);
        v39 = v_fmul32x4(v37, v30);
        v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v41, v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v44 = 0;
            *(uint128_t *)a2 = v44;
            return;
        }
        v32 = v_shuffle32x4(v32, 0, 0, 5, 2, 3);
        v45 = v_shuffle32x4(v33, 0, 0, 5, 2, 3);
    }
    v46 = v_fmul32x4(v32, v32);
    v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v48, u128(0x3d8000003d800000, 0x3d8000003d800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v49 = v_fmul32x4(v45, v45);
        v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fcmp_uge32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0));
    } else {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if (a3 != 1) {
                if (((v_fcmp_uge32x4(v43, 0) | v_fcmp_uge32x4(v41, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b9;
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v41) | v_fcmp_uge32x4(0, v43)) != 0) goto L_b9;
                goto L_141684709;
            }
            v52 = rsqrtps(v48);
            v53 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v32);
            v54 = v_fsub32x4(v45, v32);
        } else {
            v55 = v_fmul32x4(v18, v18);
            v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = rsqrtps(v57);
            v53 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v31);
            v54 = v_fsub32x4(v30, v31);
        }
        v59 = v_fmul32x4(v53, v54);
        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v51 = v_fcmp_uge32x4(0, v_shuffle32x4(v60, v60, 0, 0, 0, 0));
    }
    if (__builtin_expect(!!((v51 & u128(0x100000001, 0x100000001)) != 0), 1)) {
    L_b9:
        v61 = v_fsub32x4(v45, v32);
        if (__builtin_expect(!!((a1->f0xd4_8 & 2) == 0), 0)) {
            if (a3 != 0) {
                if (a3 != 1) {
                    v62 = a1->f0x84_32;
                    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                } else {
                    v64 = a1->f0x80_32;
                    v63 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                }
                v65 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
            } else {
                v66 = v_fmul32x4(v61, v61);
                v67 = a1->f0x84_32;
                v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = rsqrtps(v69);
                v71 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v69) & v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
                v65 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd));
                v72 = a1->f0x80_f32 - a1->f0x84_f32;
                local_128 = v33;
                sub_141687440(&local_108, &local_128);
                v63 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0), local_108, v_shuffle32x4(v67, v67, 0, 0, 0, 0));
            }
            v73 = a1->f0xa4_32;
            v74 = (uint128_t)as_u32(a1->f0xa8_f32 - a1->f0xa4_f32);
            v75 = v_fmul32x4(v_fmuladd32x4(v63, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v65);
            v76 = u128(0x40ac7ae240ac7ae2, 0x40ac7ae240ac7ae2);
        } else {
            v77 = rsqrtps(v48);
            v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v48);
            local_118 = v78;
            sub_141684990(&local_178, &local_118);
            v79 = rcpps(u128(0x4020000040200000, 0x4020000040200000));
            v75 = v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v78, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000)), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4020000040200000, 0x4020000040200000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000))), local_178);
            v76 = v_shuffle32x4(u128(0x4157999a4157999a, 0x4157999a4157999a), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3))), 0x4189fbe8, 0x4157999a), 0, 4, 2, 3);
        }
        if ((v1->f0x14c_8 & 0x10) == 0) {
            v80 = a1->f0xac_64;
            v81 = v_fmul32x4(v80, v80);
            v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
            v83 = as_f32(rsqrtss(as_u32(v82)));
            if (!(0.01f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(v83 * v83 * v82, -0.5f, 0.5f), v83, v83) * v82)))) {
                v84 = v_fmul32x4(v75, v76);
                v85 = v_shuffle32x4(v80, v80, 0, 1, 4, 4);
                v44 = v_fmul32x4(v85, v84);
                if (a9 == 0) goto L_b18;
                v86 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v86, v84)) & 3) != 0) goto L_b18;
                v87 = rcpps(v84);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v84, v87, u128(0xbf800000bf800000, 0xbf800000bf800000)), v87, v_fneg32x4(v87))), v86, v_fneg32x4(v85)), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a))) & 3) != 0) {
                    v84 = v44;
                }
                v44 = v84;
                goto L_b18;
            }
        }
        v44 = v_fmul32x4(v75, 0);
        goto L_b18;
    }
L_141684709:
    if (__builtin_expect(!!((a1->f0xd4_8 & 2) == 0), 0)) {
        v88 = a8;
        v89 = a7;
        v90 = a6;
        v91 = (v1->f0x14c_32 & 1) - 1;
        local_f8 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        sub_141686510(a1, &local_f8, ((struct s_141625190_32 *)(v1)), ((void *)(v90)), v89, ((uint64_t)(&local_e8)), ((uint64_t)(&local_178)), a4, ((uint64_t)(local_1bc)), ((uint64_t)(local_1bc)), v88);
        v93 = v1->f0x6c_32;
        v92 = *(uint128_u *)&v1->f0x6c_32;
        *(uint128_t *)&local_1bc[4] = v92;
        v94 = (uint128_t)as_u32(as_f32((uint32_t)v92) * 0.63661975f);
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        v96 = v_ftosi_rtz32x4(v_fadd32x4(v95, (v95 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1bc[52]));
        v97 = v_sitof32x4(v96);
        v98 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v97, v_fmuladd32x4(v97, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v93, v93, 0, 0, 0, 0)));
        v99 = v_fmul32x4(v98, v98);
        v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v101 = *(uint128_t *)&local_1bc[36];
        v102 = v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v98);
        v103 = v96 & *(uint128_u *)&local_1bc[20];
        v104 = v_select32x4(v_eq32x4(v103, 0), v102, v100);
        v105 = v_select32x4(v_sub32x4(0, v103), v102, v100);
        v106 = v_eq32x4(v96 & v101, 0);
        v107 = v_select32x4(v106, v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000));
        v108 = v_select32x4(v_eq32x4(v_sub32x4(v96, v_eq32x4(v106, v106)) & v101, 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
        v109 = v_shuffle32x4(v108, v107, 0, 0, 4, 4);
        v110 = v_shuffle32x4(v107, v108 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
        v111 = local_e8;
        v112 = v_shuffle64x2(v111, v111, 0, 0);
        v113 = v_fmul32x4(v_shuffle32x4(v109, v109, 0, 2, 5, 7), v112);
        v114 = v_fmul32x4(v_shuffle32x4(v110, v110, 0, 2, 5, 7), v112);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7));
        v116 = v_shuffle32x4(v115, v115, 0, 2, 5, 7);
    } else {
        v117 = rsqrtps(v48);
        local_148 = 0;
        local_138 = v45;
        local_168 = 0;
        local_158 = v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48), v_fmuladd32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), u128(0x4000000040000000, 0x4000000040000000)), u128(0x4000000040000000, 0x4000000040000000));
        sub_140a59550(&local_178, &local_138, &local_148, &local_158, ((uint64_t)(&local_168)));
        v116 = local_178;
    }
    v44 = v_fsub32x4(v116, v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
L_b18:
    if (a3 != 0) {
        if (a3 != 1) {
            v44 = v_shuffle32x4(v44, 0, 0, 5, 2, 3);
            *(uint128_t *)a2 = v44;
            return;
        }
        v44 = v_shuffle32x4(v44, 0, 4, 1, 2, 3);
        *(uint128_t *)a2 = v44;
        return;
    }
    if ((a1->f0xd4_8 & 2) != 0) {
        *(uint128_t *)a2 = v44;
        return;
    }
    v118 = *(uint128_t *)&local_1bc[36];
    v119 = as_f32((uint32_t)*(uint128_t *)&local_1bc[4]);
    v120 = (uint128_t)as_u32(v119 * 0.63661975f);
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = (v121 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1bc[52];
    v123 = v_ftosi_rtz32x4(v_fadd32x4(v121, v122));
    v124 = v_sitof32x4(v123);
    v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v119), (uint128_t)as_u32(v119), 0, 0, 0, 0)));
    v126 = v_fmul32x4(v125, v125);
    v127 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v128 = v123 & *(uint128_u *)&local_1bc[20];
    v129 = v_fmuladd32x4(v_fmul32x4(v125, v126), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
    v130 = v_select32x4(v_eq32x4(v128, 0), v129, v127);
    v131 = v_select32x4(v_sub32x4(0, v128), v129, v127);
    v132 = v_select32x4(v_eq32x4(v123 & v118, 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
    v133 = v_select32x4(v_eq32x4(v_sub32x4(v123, v_eq32x4(v122, v122)) & v118, 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
    v134 = (uint32_t)v133;
    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v136 = v1->f0x48_64;
    v137 = (uint32_t)v132;
    v138 = v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v135, 0, 4, 1, 5);
    v139 = v_fmul32x4(v138, v136);
    v140 = (uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v142 = a1->f0x38_64;
        v143 = v1->f0x14c_32;
        v144 = v_shuffle32x4(v133, v132, 0, 0, 4, 4);
        v145 = v_shuffle32x4(v132, v135, 0, 0, 4, 4);
        v146 = v_fmul32x4(v142, v138);
        v147 = (uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = -(v143 & 1) ^ (v143 << 22);
        v149 = (uint64_t)v_fsub32x4(v142, v_shuffle32x4(v136, v136, 0, 1, 4, 4));
        v150 = v_shuffle64x2(v149, v149, 0, 0);
        v151 = v_fmul32x4(v150, v_shuffle32x4(v144, v144, 0, 2, 5, 7));
        v152 = v_fmul32x4(v150, v_shuffle32x4(v145, v145, 0, 2, 5, 7));
        v153 = v_fadd32x4(v_shuffle32x4(v152, v151, 0, 2, 4, 6), v_shuffle32x4(v152, v151, 1, 3, 5, 7));
        v154 = v_shuffle32x4(v153, v153, 0, 2, 5, 7);
        v155 = v_fmul32x4(v154, v154);
        v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
        v158 = rsqrtps(v157);
        v159 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v157), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v154), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_select32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0) ^ v_fcmp_olt32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v141), v44, v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v44));
    }
    *(uint128_t *)a2 = v44;
    return;
}

void sub_141684990(void *a1, void *a2)
{
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0xbc6d9168bc6d9168, 0xbc6d9168bc6d9168), *(uint128_u *)a2, u128(0x3ed0a3d73ed0a3d7, 0x3ed0a3d73ed0a3d7));
    return;
}

void sub_1416849b0(struct s_1416849b0_0 *a1, struct s_1416849b0_1 *a2, struct s_1416849b0_2 *a3, struct s_1416849b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int64_t v1, v2, v68, v73;
    struct s_1416849b0_33 *v3;
    uint128_t v4, v5, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v67, v69, v70, v71,
        v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v138, v139, v140, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v200, v201, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v250, v254, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v293, v294,
        v295, v296, v297, v298, v301, v302, v303, v306, v308;
    uint32_t v6, v7, v10, v33, v111, v141, v199, v202, v249, v252, v253, v255, v257, v259, v276, v290,
        v291, v292, v307, v309, v310;
    struct s_1416849b0_34 *v8;
    bool v9, v16, v196, v197;
    float v11, v12, v64, v177, v289, v299, v300, v304, v305;
    void *v66, *v160, *v256;
    struct s_1416849b0_36 *v110;
    struct s_1416849b0_39 *v136;
    uint8_t v198, v260;
    struct s_1416849b0_1 *v251;
    struct s_1416849b0_38 *v258;
    uint32_t local_400;
    uint8_t local_3fc[148];
    uint8_t local_368[64];
    uint8_t local_328[48];
    uint32_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint32_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint32_t local_1a8;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = a8;
    v2 = a7;
    v3 = (struct s_1416849b0_33 *)a5;
    v4 = (a2->f0x14c_32 & 1) - 1;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)&local_3fc[132] = v5;
    v6 = a4->f0x88_32;
    *(uint32_u *)local_3fc = v6;
    v7 = a4->f0x8c_32;
    local_f8 = v5;
    local_400 = v7;
    sub_141686510(a4, &local_f8, a2, a3, v1, ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2e8)), ((uint64_t)(v3)), ((uint64_t)(local_3fc)), ((uint64_t)(&local_400)), v2);
    v8 = (struct s_1416849b0_34 *)a4->f0x10_64;
    v9 = v8 != NULL;
    if (v9) {
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
    }
    v11 = as_f32((uint32_t)*(uint128_u *)&a4->f0xa4_32);
    v12 = as_f32((uint32_t)*(uint128_u *)&a4->f0xa8_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = local_2e8;
    v14 = (uint128_t)as_u32((v12 + v11) * 0.5f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_368[16] = v15;
    v16 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 3) == 3;
    if (!v16) {
        v17 = local_2d8;
        v18 = a4->f0xa4_32;
        v19 = a4->f0xa8_32;
        v20 = v_fmul32x4(v17, v17);
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = v_fmul32x4(v13, v13);
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v27);
        v29 = rcpps(v24);
        v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    }
    v30 = *(uint32_u *)local_3fc;
    v31 = a2->f0xf0_64;
    *(uint128_t *)&local_368[48] = v15;
    local_118 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_shuffle32x4(v31, v31, 0, 1, 4, 4);
    v33 = v3->f0x0_32;
    sub_1416878b0(local_108, v33, v3->f0x4_32, &local_118);
    v34 = local_400;
    local_138 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    sub_141687830(local_128, v33, &local_138);
    v36 = a4->f0x5c_32;
    v35 = *(uint128_u *)&a4->f0x5c_32;
    v37 = *(uint128_t *)&local_3fc[132];
    *(uint128_t *)&local_368[32] = v35;
    *(uint64_u *)&local_3fc[4] = 0x3f0000003f000000;
    *(uint64_u *)&local_3fc[12] = 0x3f0000003f000000;
    *(uint64_u *)&local_3fc[68] = 0x8000000080000000;
    *(uint64_u *)&local_3fc[76] = 0x8000000080000000;
    local_158 = v37;
    v38 = (uint128_t)as_u32(as_f32((uint32_t)v35) * 0.63661975f);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_ftosi_rtz32x4(v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v41 = v_sitof32x4(v40);
    v42 = v40 & u128(0x100000001, 0x100000001);
    v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v41, v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
    *(uint64_u *)&local_3fc[52] = 0x200000002;
    *(uint64_u *)&local_3fc[60] = 0x200000002;
    v46 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v40 & u128(0x200000002, 0x200000002);
    *(uint128_t *)&local_3fc[36] = v47;
    v48 = v_select32x4(v_eq32x4(v42, 0), v45, v46);
    v49 = v_select32x4(v_eq32x4(v47, 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_select32x4(v_sub32x4(0, v42), v45, v46);
    v51 = v_sub32x4(v40, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002);
    *(uint128_t *)&local_3fc[100] = v51;
    v52 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_3fc[116] = v50;
    v53 = v_select32x4(v_eq32x4(v51, 0), v50, v52);
    *(uint128_t *)&local_3fc[84] = v52;
    v54 = v_shuffle32x4(v53, v49, 0, 4, 1, 5);
    local_148 = v54;
    local_248 = v13;
    local_238 = v32;
    sub_141686290(local_368, &local_158, &local_238, &local_248, ((uint64_t)(&local_148)), ((uint64_t)(local_128)), ((uint64_t)(local_108)));
    local_268 = v13;
    *(uint128_t *)&local_328[16] = v32;
    local_258 = v32;
    sub_141686280(local_328, &local_258, &local_268);
    v55 = a4->f0x50_32;
    v56 = *(uint128_t *)&a4->f0x50_32;
    *(uint64_u *)&local_3fc[20] = 0x100000001;
    *(uint64_u *)&local_3fc[28] = 0x100000001;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v56, v55, 0, 1, 4, 4), 0)) & 3) != 0), 1)) {
        v57 = *(uint128_t *)&local_3fc[68];
        v58 = a2->f0xf8_64;
        v59 = (uint32_t)v53;
        v60 = (uint32_t)v49;
        v61 = *(uint128_t *)&local_3fc[4];
        v62 = *(uint128_t *)&local_368[32];
        v63 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v54, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v57 ^ v_shuffle32x4(v59, v59, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 1, 4, 4)));
        if (a8 == 0) {
            v64 = as_f32((uint32_t)v62);
            v65 = u128(0x100000001, 0x100000001);
        } else {
            v66 = (void *)a8;
            v67 = *(uint128_t *)local_368;
            v68 = VCALL(v66, 0)(v66, &local_258, &local_268, v62);
            v69 = *(uint128_u *)&a4->f0x5c_32;
            if (__builtin_expect(!!((uint32_t)v68 != 0), 0)) {
                v70 = (uint32_t)v69;
                v71 = a4->f0x7c_32;
                v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                v73 = a5;
                v74 = (uint128_t)as_u32(as_f32((uint32_t)v69) * 0.63661975f);
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, v61 | (v57 & v75)));
                v77 = v_sitof32x4(v76);
                local_1d8 = v63;
                v78 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v77, v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
                v79 = v_fmul32x4(v78, v78);
                v80 = *(uint128_t *)&local_3fc[132];
                v81 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
                v82 = v76 & *(uint128_u *)&local_3fc[20];
                v83 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v84 = *(uint128_t *)&local_3fc[52];
                v85 = v_select32x4(v_sub32x4(0, v82), v81, v83);
                v86 = v_select32x4(v_eq32x4(v82, 0), v81, v83);
                v87 = v_select32x4(v80, v72, v57 ^ v72);
                v88 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v69, v69)) & v84, 0), v85, v57 ^ v85), v_select32x4(v_eq32x4(v76 & v84, 0), v86, v57 ^ v86), 0, 4, 1, 5);
                v89 = v_fmul32x4(v87, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v90 = v_ftosi_rtz32x4(v_fadd32x4(v89, v61 | (v57 & v89)));
                v91 = v_sitof32x4(v90);
                v92 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v91, v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v87));
                v93 = v_fmul32x4(v92, v92);
                v94 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v95 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
                v96 = v90 & *(uint128_u *)&local_3fc[20];
                v97 = v_select32x4(v_eq32x4(v96, 0), v95, v94);
                v98 = v_select32x4(v_sub32x4(0, v96), v95, v94);
                v99 = v57 ^ v97;
                v100 = v_eq32x4(v99, v99);
                v101 = v_fmul32x4(v88, v_select32x4(v_eq32x4(v_sub32x4(v90, v100) & v84, 0), v98, v57 ^ v98));
                v102 = v_fmul32x4(v_select32x4(v_eq32x4(v90 & v84, 0), v97, v99), v88);
                v103 = v_shuffle32x4(v101, v101, 1, 0, 7, 7);
                v104 = v_fsub32x4(v103, v102);
                v105 = v_fadd32x4(v102, v103);
                v106 = v_shuffle32x4(v104, v105, 4, 1, 2, 3);
                v107 = (uint32_t)v105;
                v108 = v_shuffle32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v57 ^ v_shuffle32x4(v104, v104, 1, 1, 3, 3), 0, 4, 1, 5);
                v109 = v_fsub32x4(v67, *(uint128_u *)&local_328[16]);
                local_1b8 = v_select32x4(v80, v108, v57 ^ v108);
                local_1c8 = v_shuffle32x4(v106, v106, 1, 0, 7, 7);
                local_1e8 = v109;
                sub_141688e90(&local_1a8, &local_1e8, &local_1d8, &local_1c8, ((uint64_t)(&local_1b8)), v73, ((uint64_t)(a4)));
                v110 = (struct s_1416849b0_36 *)a7;
                sub_1413a5a30(((void *)(a8)), &local_1a8, v110);
                v111 = *(uint128_u *)&a4->f0x5c_32;
                if (v110->f0x18_8 == 1) {
                    v112 = v111;
                    v113 = *(uint128_t *)&local_3fc[52];
                    v37 = *(uint128_t *)&local_3fc[132];
                    v114 = (uint128_t)as_u32(as_f32(v111) * 0.63661975f);
                    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                    v116 = v_ftosi_rtz32x4(v_fadd32x4(v115, (v57 & v115) | *(uint128_u *)&local_3fc[4]));
                    v117 = v_sitof32x4(v116);
                    v118 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v117, v_fmuladd32x4(v117, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v112, v112, 0, 0, 0, 0)));
                    v119 = v_fmul32x4(v118, v118);
                    v42 = v116 & *(uint128_u *)&local_3fc[20];
                    v46 = v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v45 = v_fmuladd32x4(v_fmul32x4(v119, v118), v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v118);
                    *(uint128_t *)&local_3fc[100] = v113 & v_sub32x4(v116, v100);
                    v120 = v_select32x4(v_sub32x4(0, v42), v45, v46);
                    *(uint128_t *)&local_3fc[116] = v120;
                    *(uint128_t *)&local_3fc[84] = v57 ^ v120;
                    v121 = v113 & v116;
                    goto L_b6;
                }
                v64 = as_f32(v111);
                v61 = *(uint128_t *)&local_3fc[4];
                v65 = *(uint128_t *)&local_3fc[20];
            } else {
                v64 = as_f32((uint32_t)v69);
                v65 = u128(0x100000001, 0x100000001);
            }
        }
        v122 = a2->f0xf8_64;
        *(uint128_t *)local_368 = v63;
        v123 = v_fmul32x4(v_fadd32x4(v63, v_shuffle32x4(v122, v122, 0, 1, 4, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)local_328 = v123;
        v124 = (uint128_t)as_u32(v64 * 0.63661975f);
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = v_fadd32x4(v125, v61 | (v57 & v125));
        v127 = v_ftosi_rtz32x4(v126);
        v128 = v_sitof32x4(v127);
        v42 = v65 & v127;
        v113 = *(uint128_t *)&local_3fc[52];
        v129 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v128, v_fmuladd32x4(v128, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)));
        v130 = v113 & v127;
        v131 = v113 & v_sub32x4(v127, v_eq32x4(v126, v126));
        *(uint128_t *)&local_3fc[36] = v130;
        *(uint128_t *)&local_3fc[100] = v131;
        v132 = v_fmul32x4(v129, v129);
        v45 = v_fmuladd32x4(v_fmul32x4(v132, v129), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v129);
        v46 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = *(uint128_t *)&local_3fc[132];
        v133 = v_select32x4(v_eq32x4(v42, 0), v45, v46);
        v134 = v_select32x4(v_sub32x4(0, v42), v45, v46);
        local_218 = v37;
        v135 = v57 ^ v134;
        *(uint128_t *)&local_3fc[116] = v134;
        *(uint128_t *)&local_3fc[84] = v135;
        local_208 = v_shuffle32x4(v_select32x4(v_eq32x4(v131, 0), v134, v135), v_select32x4(v_eq32x4(v130, 0), v133, v57 ^ v133), 0, 4, 1, 5);
        local_288 = v63;
        local_278 = v123;
        sub_1416818a0(&local_218, &local_278, &local_288, &local_208, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_2f8)));
        v136 = (struct s_1416849b0_39 *)a5;
        v137 = local_1f8;
        v138 = v136->f0x0_32;
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        local_2a8 = v139;
        local_298 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
        sub_141681870(&local_1a8, &local_298, &local_2a8);
        local_400 = local_1a8;
        v140 = local_2f8;
        v141 = v136->f0x4_32;
        local_2b8 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
        sub_141681900(&local_1a8, v139, v141, &local_2b8);
        *(uint32_u *)local_3fc = local_1a8;
        if (v16) {
            v142 = *(uint128_t *)&local_368[16];
        } else {
            v143 = a4->f0xa4_32;
            v142 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        }
        v121 = *(uint128_t *)&local_3fc[36];
        v110 = (struct s_1416849b0_36 *)a7;
        *(uint128_t *)&local_368[48] = v142;
    } else {
        v57 = *(uint128_t *)&local_3fc[68];
        v121 = *(uint128_t *)&local_3fc[36];
        v113 = *(uint128_t *)&local_3fc[52];
        v110 = (struct s_1416849b0_36 *)a7;
    }
L_b6:
    v144 = a4->f0x7c_32;
    v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
    *(uint128_t *)&local_3fc[36] = v121;
    v146 = v_select32x4(v_eq32x4(v42, 0), v45, v46);
    v147 = v_select32x4(v37, v145, v57 ^ v145);
    v148 = v_fmul32x4(v147, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v149 = v_ftosi_rtz32x4(v_fadd32x4(v148, (v57 & v148) | *(uint128_u *)&local_3fc[4]));
    v150 = v_sitof32x4(v149);
    v151 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v150, v_fmuladd32x4(v150, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v147));
    v152 = v_fmul32x4(v151, v151);
    v153 = v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v154 = v_fmuladd32x4(v_fmul32x4(v152, v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v151);
    v155 = v149 & *(uint128_u *)&local_3fc[20];
    v156 = v_select32x4(v_eq32x4(v155, 0), v154, v153);
    v157 = v_select32x4(v_sub32x4(0, v155), v154, v153);
    *(uint128_t *)&local_368[32] = v_select32x4(v_eq32x4(v113 & v149, 0), v156, v57 ^ v156);
    v158 = *(uint128_t *)&local_3fc[100];
    v159 = *(uint128_t *)&local_3fc[84];
    v160 = (void *)*(uint64_t __seg_gs *)0x58;
    v161 = *(uint128_t *)&local_3fc[116];
    v162 = v_shuffle32x4(v_select32x4(v_eq32x4(v158, 0), v161, v159), v_select32x4(v_eq32x4(v121, 0), v146, v57 ^ v146), 0, 4, 1, 5);
    *(uint128_t *)&local_328[32] = v162;
    *(uint128_t *)&local_368[16] = v_fmul32x4(v162, v_select32x4(v_eq32x4(v113 & v_sub32x4(v149, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v157, v57 ^ v157));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v160)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v163 = a4->f0x5c_32;
        v110 = (struct s_1416849b0_36 *)a7;
        v164 = (uint128_t)as_u32(a4->f0x5c_f32 * 0.63661975f);
        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v166 = (v57 & v165) | *(uint128_u *)&local_3fc[4];
        v167 = v_ftosi_rtz32x4(v_fadd32x4(v165, v166));
        v42 = v167 & *(uint128_u *)&local_3fc[20];
        v168 = v_sitof32x4(v167);
        *(uint128_t *)&local_3fc[36] = v113 & v167;
        v169 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v168, v_fmuladd32x4(v168, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v163, v163, 0, 0, 0, 0)));
        v170 = v_fmul32x4(v169, v169);
        v45 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
        v46 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v161 = v_select32x4(v_sub32x4(0, v42), v45, v46);
        v158 = v113 & v_sub32x4(v167, v_eq32x4(v166, v166));
        v159 = v57 ^ v161;
    }
    v171 = v_eq32x4(*(uint128_u *)&local_3fc[36], 0);
    v172 = *(uint128_t *)&local_3fc[4];
    v173 = v_select32x4(v_eq32x4(v42, 0), v45, v46);
    v174 = v_select32x4(v_eq32x4(v158, 0), v161, v159);
    *(uint128_t *)&local_3fc[36] = v174;
    v175 = v_select32x4(v171, v173, v57 ^ v173);
    v177 = a2->f0x6c_f32 * 0.63661975f;
    v176 = a2->f0x6c_32;
    *(uint128_t *)&local_3fc[116] = v175;
    v178 = v_shuffle32x4((uint128_t)as_u32(v177), (uint128_t)as_u32(v177), 0, 0, 0, 0);
    v179 = v_ftosi_rtz32x4(v_fadd32x4(v178, v172 | (v57 & v178)));
    v180 = v_sitof32x4(v179);
    v181 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v180, v_fmuladd32x4(v180, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v176, v176, 0, 0, 0, 0)));
    v182 = v_fmul32x4(v181, v181);
    v183 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v184 = v_fmuladd32x4(v_fmul32x4(v182, v181), v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v181);
    v185 = v179 & *(uint128_u *)&local_3fc[20];
    v186 = v_select32x4(v_eq32x4(v185, 0), v184, v183);
    v187 = v_select32x4(v_sub32x4(0, v185), v184, v183);
    v188 = *(uint128_t *)&local_3fc[132];
    v189 = *(uint128_u *)&local_368[16];
    v190 = v_shuffle32x4(v189, v189, 1, 0, 3, 3);
    v191 = v_shuffle32x4(v_select32x4(v_eq32x4(v113 & v_sub32x4(v179, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v187, v57 ^ v187), v_select32x4(v_eq32x4(v113 & v179, 0), v186, v57 ^ v186), 0, 0, 4, 4);
    v192 = v_shuffle32x4(v174, v175, 0, 0, 4, 4);
    v193 = v_fmul32x4(*(uint128_t *)&local_328[32], *(uint128_u *)&local_368[32]);
    v194 = v_fmul32x4(v_shuffle32x4(v191, v191, 0, 2, 5, 7), v_shuffle32x4(v192, v192, 0, 2, 5, 7));
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v196 = v188 != 0;
    v197 = a3 == NULL;
    if (__builtin_expect(!!(v197), 0)) {
        v198 = 1;
    } else {
        v199 = a3->f0x14c_32;
        v200 = a3->f0x8c_32;
        v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
        *(uint128_t *)&local_3fc[84] = v190;
        *(uint128_t *)&local_3fc[100] = v193;
        v202 = -(v199 & 1);
        v203 = v_select32x4(v_shuffle32x4((uint128_t)v202, (uint128_t)v202, 0, 0, 0, 0), v201, v57 ^ v201);
        v204 = v_fmul32x4(v203, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
        v205 = v_ftosi_rtz32x4(v_fadd32x4((v57 & v204) | v172, v204));
        v206 = v_sitof32x4(v205);
        v207 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v206, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v206), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v203)));
        v208 = v_fmul32x4(v207, v207);
        v209 = *(uint128_t *)&local_3fc[20];
        v210 = v_fmuladd32x4(v208, v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v211 = v205 & v209;
        v212 = v_fmuladd32x4(v_fmul32x4(v208, v207), v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v207);
        v213 = v_select32x4(v_eq32x4(v211, 0), v212, v210);
        v214 = v_select32x4(v_sub32x4(0, v211), v212, v210);
        v215 = a4->f0x7c_32;
        v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
        v217 = v_select32x4(v188, v216, v216 ^ v57);
        v218 = v_fmul32x4(v217, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v219 = v_ftosi_rtz32x4(v_fadd32x4(v218, (v218 & v57) | v172));
        v220 = v_sitof32x4(v219);
        v221 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v220, v_fmuladd32x4(v220, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v217));
        v222 = v_fmul32x4(v221, v221);
        v223 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v224 = v_shuffle32x4(*(uint128_t *)&local_3fc[36], *(uint128_u *)&local_3fc[116], 0, 4, 1, 5);
        v225 = v_fmuladd32x4(v_fmul32x4(v222, v221), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v221);
        v226 = v219 & v209;
        v227 = v_select32x4(v_eq32x4(v226, 0), v225, v223);
        v228 = v_select32x4(v_sub32x4(0, v226), v225, v223);
        v229 = a3->f0x100_64;
        v230 = v_fmul32x4(v224, v_select32x4(v_eq32x4(v113 & v_sub32x4(v219, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v228, v228 ^ v57));
        v231 = v_fmul32x4(v_select32x4(v_eq32x4(v219 & v113, 0), v227, v227 ^ v57), v224);
        v232 = v_shuffle32x4(v230, v230, 1, 0, 7, 7);
        v233 = v_shuffle32x4(v229, v229, 0, 1, 4, 4);
        v234 = v_shuffle32x4(v_fadd32x4(v231, v232), v_fsub32x4(v232, v231), 0, 5, 2, 3);
        v235 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v205, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v113, 0), v214, v214 ^ v57), v233);
        v236 = v_fmul32x4(v_select32x4(v_eq32x4(v113 & v205, 0), v213, v213 ^ v57), v233);
        v237 = v_shuffle32x4(v235, v235, 1, 0, 7, 7);
        v238 = v_shuffle32x4(v_fadd32x4(v236, v237), v_fsub32x4(v237, v236), 0, 5, 2, 3);
        v239 = v_fmul32x4(v_shuffle32x4(v234, v234, 1, 0, 5, 4), v_shuffle32x4(v238, v238, 1, 0, 5, 4));
        v190 = *(uint128_t *)&local_3fc[84];
        v193 = *(uint128_t *)&local_3fc[100];
        v198 = (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7)), u128(0x3f51b3d03f51b3d0, 0x3f51b3d03f51b3d0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    if (__builtin_expect(!!((v_fcmp_olt32x4(v195, u128(0x3f51b3d03f51b3d0, 0x3f51b3d03f51b3d0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || v198 == 0), 0)) {
        v240 = (uint128_t)as_u32(*(float_u *)a5 * a4->f0x78_f32);
        v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
        v242 = rcpps(v241);
        v243 = v_fsub32x4(*(uint128_t *)&local_328[16], *(uint128_u *)local_328);
        v244 = v_fmul32x4(v243, v243);
        v245 = (uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
        v246 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
        v247 = rsqrtps(v246);
        v248 = (uint128_t)as_u32(as_f32((uint32_t)v246) * 0.5f);
        v195 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v246) & v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v247, v247), v246), u128(0x3f0000003f000000, 0x3f0000003f000000)), v247, v247));
        v249 = (uint32_t)((v_fcmp_olt32x4(u128(0x3e0fdf3b3e0fdf3b, 0x3e0fdf3b3e0fdf3b), v_fmul32x4(v195, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v242, v241, u128(0xbf800000bf800000, 0xbf800000bf800000))), v242, v242))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 3;
        v250 = *(uint128_t *)&local_3fc[4];
    } else {
        v249 = 8;
        v250 = *(uint128_t *)&local_3fc[4];
    }
    v251 = (struct s_1416849b0_1 *)a9;
    v253 = v249 | v196;
    v252 = v110->f0x10_32;
    v254 = v_shuffle32x4(v_fsub32x4(v190, v193), v_fadd32x4(v193, v190), 4, 1, 2, 3);
    if (__builtin_expect(!!(v252 != -1), 0)) {
        v255 = a2->f0x14c_32;
        v256 = (void *)a8;
        v257 = v253 | ((uint32_t)(((uint8_t)((v255 >> 8) & 1) | (((uint8_t)v255 & 0xe0) == 0)) & v110->f0x18_8) << 8);
        v258 = (struct s_1416849b0_38 *)VCALL(v256, 1)(v256, v252, 264, v195);
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v258, 1))(v258)   != 0), 0)) {
            v259 = v257;
        } else {
            v260 = v258->f0x10_8;
            if (__builtin_expect(!!(v260 != 0), 0)) {
                if (__builtin_expect(!!(v260 != 1), 0)) {
                    if (v260 != 2) {
                        v259 = v257;
                    } else {
                        v259 = v257 | 0x40;
                    }
                } else {
                    v259 = v257 | 0x20;
                }
                v57 = *(uint128_t *)&local_3fc[68];
                v250 = *(uint128_t *)&local_3fc[4];
                v113 = *(uint128_t *)&local_3fc[52];
            } else {
                v259 = v257 | 0x80;
            }
        }
        v110 = (struct s_1416849b0_36 *)a7;
    } else {
        v259 = v253;
    }
    v261 = a2->f0x6c_32;
    v262 = (uint128_t)as_u32(a2->f0x6c_f32 * 0.63661975f);
    v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
    v264 = v_ftosi_rtz32x4(v_fadd32x4(v263, v250 | (v57 & v263)));
    v265 = v_sitof32x4(v264);
    v266 = v_fmuladd32x4(v265, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v265, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v261, v261, 0, 0, 0, 0)));
    v267 = v_fmul32x4(v266, v266);
    v268 = v_fmuladd32x4(v267, v_fmuladd32x4(v267, v_fmuladd32x4(v267, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v269 = v_fmuladd32x4(v_fmul32x4(v267, v266), v_fmuladd32x4(v267, v_fmuladd32x4(v267, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v266);
    v270 = v264 & *(uint128_u *)&local_3fc[20];
    v271 = v_eq32x4(v113 & v264, 0);
    v272 = v_select32x4(v_eq32x4(v270, 0), v269, v268);
    v273 = v_select32x4(v_sub32x4(0, v270), v269, v268);
    v274 = (uint32_t)v_select32x4(v271, v272, v57 ^ v272);
    v275 = *(uint128_t *)local_368;
    v276 = a6;
    v277 = (uint32_t)v_select32x4(v_eq32x4(v113 & v_sub32x4(v264, v_eq32x4(v271, v271)), 0), v273, v57 ^ v273);
    v278 = v_shuffle32x4(v_shuffle32x4(v274, v274, 0, 0, 0, 0), v57 ^ v_shuffle32x4(v277, v277, 0, 0, 0, 0), 0, 4, 1, 5);
    v279 = -(a2->f0x14c_32 & 1);
    v280 = a2->f0xf8_64;
    v281 = v_fsub32x4(v275, v_shuffle32x4(v280, v280, 0, 1, 4, 4));
    v282 = v_fmul32x4(v281, v_select32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v57 ^ v278, v278));
    local_1a8 = ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7))) > 0.0f) << 9) | v259;
    if (v251 != NULL && (v251->f0x14d_8 & 8) != 0) {
        v283 = v251->f0xf8_64;
        v284 = v_fsub32x4(v_shuffle32x4(v283, v283, 0, 1, 4, 4), v275);
        v285 = v_fmul32x4(v284, v284);
        v286 = (uint32_t)v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
        v287 = v_shuffle32x4(v286, v286, 0, 0, 0, 0);
        v288 = rsqrtps(v287);
        v289 = v251->f0x13c_f32;
        v290 = *(uint128_t *)&local_368[48];
        v291 = (uint32_t)((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v288, v288), v287), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v288, v288), v287), u128(0x3e8000003e800000, 0x3e8000003e800000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v287) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 11;
    } else {
        v292 = *(uint128_t *)&local_368[48];
        if (v197) {
            v289 = a2->f0x13c_f32;
        } else {
            v293 = v_fsub32x4(v280, (uint128_t)a3->f0xf8_64);
            v294 = v_fmul32x4(v293, v293);
            v295 = (uint32_t)v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
            v296 = v_shuffle32x4(v295, v295, 0, 0, 0, 0);
            v297 = rsqrtps(v296);
            v298 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v296) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v297, v297), v296), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v296);
            if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v298) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v299 = 0.0f;
                v300 = as_f32((uint32_t)*(uint128_u *)&a2->f0x13c_32);
            } else {
                v301 = rcpps(v298);
                v300 = as_f32((uint32_t)*(uint128_u *)&a2->f0x13c_32);
                v302 = (uint128_t)as_u32(v300 - a3->f0x13c_f32);
                v299 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v301, v298, u128(0xbf800000bf800000, 0xbf800000bf800000))), v301, v301), v_shuffle32x4(v302, v302, 0, 0, 0, 0)));
            }
            v303 = v_fmul32x4(v281, v281);
            v304 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7)));
            v305 = as_f32(rsqrtss(as_u32(v304)));
            v289 = f32_fma(v299, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v304) & as_u32(f32_fma(f32_fma(v305 * v305 * v304, -0.5f, 0.5f), v305, v305) * v304)), v300);
        }
        v251 = a2;
        v290 = v292;
        v291 = 0;
    }
    v306 = *(uint128_t *)local_328;
    v307 = v110->f0x14_32;
    v308 = *(uint128_t *)v251;
    local_228 = v_shuffle32x4(v254, v254, 1, 0, 7, 7);
    local_2c8 = v306;
    sub_141686380(a1, &local_2c8, local_368, &local_228, v290, v289, ((uint64_t)(&local_1a8)), ((uint64_t)(a4)), v276, v307);
    v309 = a1->f0x14c_32 & 0xfffff7ff;
    *(uint128_t *)a1 = v308;
    a1->f0x14c_32 = v309 | v291;
    a1->f0x124_64 = a2->f0x12c_64;
    a1->f0x134_32 = a2->f0x138_32;
    a1->f0x98_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_3fc, (uint128_t)local_400, 0, 4, 2, 3), 0xbf800000bfc00000), 0x3f80000040000000);
    if (__builtin_expect(!!(v9), 0)) {
        v310 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v310 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    return;
}

void sub_141686280(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    return;
}

void sub_141686290(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a6;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a7;
    local_48 = v2;
    local_58 = *(uint128_t *)a5;
    local_68 = v4;
    local_78 = v3;
    sub_141686330(&local_38, &local_48, ((struct s_140005030_32 *)(&local_58)), &local_68, ((uint64_t)(&local_78)));
    *(uint128_t *)a1 = v_fadd32x4(v_fadd32x4(v1, *(uint128_u *)a4), local_38);
    return;
}

void sub_141686330(void *a1, void *a2, struct s_141686330_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = a3->f0x4_32;
    v4 = a3->f0x0_32;
    v5 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    *(uint128_t *)a1 = v_fmuladd32x4(v_select32x4(v2, v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5), *(uint128_u *)a5, v_fmul32x4(v_select32x4(v2, v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1), *(uint128_u *)a3));
    return;
}

void sub_141686380(struct s_141686380_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v5, v9, v10;
    struct s_141686380_33 *v3;
    void *v4, *v11;
    float v6;
    struct s_141686380_32 *v7, *v8;
    v256_t v12, v13, v14;

    v1 = a9;
    v2 = a10;
    v3 = (struct s_141686380_33 *)a8;
    v4 = (void *)a7;
    v5 = a6;
    v6 = f32_max_x86(as_f32(a5), 0.001f);
    a1->f0xf0_64 = *(uint64_u *)a2;
    a1->f0xf8_64 = *(uint64_u *)a3;
    a1->f0x100_64 = *(uint64_u *)a4;
    a1->f0x140_f32 = v6;
    a1->f0x13c_32 = v5;
    a1->f0x14d_8 = a1->f0x14d_8 & 0xf7;
    a1->f0x14c_32 = *(uint32_u *)v4;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v3;
    v7 = (struct s_141686380_32 *)v3->f0x10_64;
    v8 = (struct s_141686380_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v8 != v7), 0)) {
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v8 = (struct s_141686380_32 *)a1->f0x20_64;
        }
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                v11 = (void *)v8->f0x0_64;
                VTCALL(v11, 0)(v8, 1, v11);
            }
        }
        a1->f0x20_64 = (uint64_t)v7;
    }
    *(v256_u *)(((char *)((void *)a1)) + 40) = *(v256_u *)(((char *)((void *)v3)) + 24);
    a1->f0x48_64 = v3->f0x38_64;
    a1->f0x50_64 = v3->f0x40_64;
    a1->f0x58_64 = v3->f0x48_64;
    a1->f0x60_64 = v3->f0x50_64;
    v12 = *(v256_u *)(((char *)((void *)v3)) + 120);
    v13 = *(v256_u *)(((char *)((void *)v3)) + 152);
    v14 = *(v256_u *)(((char *)((void *)v3)) + 180);
    *(v256_u *)(((char *)((void *)a1)) + 104) = *(v256_u *)(((char *)((void *)v3)) + 88);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 196) = v14;
    a1->f0xe4_32 = v3->f0xd4_32;
    a1->f0x148_32 = v1;
    a1->f0x144_32 = v2;
    *(uint128_u *)(((char *)((void *)a1)) + 292) = 0;
    a1->f0x134_64 = 0;
    return;
}

void sub_141686510(struct s_141686510_0 *a1, void *a2, struct s_141686510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v50, v51, v52, v53, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204;
    uint8_t v2, v124;
    uint64_t v3, v57, v125, v126;
    struct s_141686510_32 *v4;
    void *v5, *v79, *v80;
    float v6, v54;
    uint32_t v48, v49, v81, v84;
    struct s_141686510_33 *v123;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[16];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x5c_32;
    v2 = a1->f0xd4_8 & 2;
    v3 = a9;
    v4 = (struct s_141686510_32 *)a8;
    v5 = (void *)a7;
    v6 = a1->f0x5c_f32 * 0.63661975f;
    local_368 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_378 = u128(0x100000001, 0x100000001);
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    local_388 = u128(0x200000002, 0x200000002);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = a3->f0xf0_64;
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = a1->f0x38_64;
    v21 = v_shuffle64x2(v20, v20, 0, 0);
    v22 = (uint32_t)v19;
    v23 = v_shuffle32x4(v19, v17, 0, 0, 4, 4);
    v24 = v_shuffle32x4(v22, v22, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_shuffle32x4(v17, v24, 0, 0, 4, 4);
    local_308 = v18;
    v26 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 7), v21);
    v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 7), v21);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 2, 5, 7);
    local_358 = v29;
    if (v2 != 0) {
        local_f8 = v29;
        sub_141687930(&local_2f8, &local_f8, v4->f0x0_32);
        v30 = local_2f8;
        local_318 = v30;
        local_328 = v_fmul32x4(v30, u128(0x3f6666663f666666, 0x3f6666663f666666));
        v31 = a1->f0x84_32;
        local_338 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        *(uint128_t *)local_348 = (uint128_t)as_u32(a1->f0x80_f32 - a1->f0x84_f32);
        local_1e8 = v29;
        sub_141687440(&local_108, &local_1e8);
        v32 = *(uint32_u *)local_348;
        v33 = local_328;
        v34 = v_fmul32x4(v29, v29);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = rsqrtps(v36);
        v38 = local_378;
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0)), local_108, v_fneg32x4(local_338)), v_fmuladd32x4(u128(0xbf8e38e4bf8e38e4, 0xbf8e38e4bf8e38e4), local_318, v33), v33), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)));
        v40 = (uint32_t)v39;
        v41 = (uint32_t)v17;
        v42 = v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v24, 0, 4, 1, 5);
        v43 = local_388;
        v44 = v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v17, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 1, 1, 5, 5)));
        *(uint128_t *)v5 = v44;
    } else {
        v45 = a1->f0xa4_32;
        v46 = a1->f0xa8_32;
        v47 = a3->f0xf8_64;
        local_128 = *(uint128_t *)a2;
        v48 = v4->f0x0_32;
        v49 = v4->f0x4_32;
        local_1f8 = v18;
        local_208 = v47;
        local_218 = v29;
        sub_1416874a0(a1, &local_118, v48, v49, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_208)), ((uint64_t)(&local_218)), ((uint64_t)(&local_128)));
        v50 = local_118;
        local_238 = v50;
        local_228 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v29);
        sub_1416873e0(&local_2f8, &local_228, &local_238);
        v51 = local_2f8;
        local_258 = v50;
        local_248 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v29);
        sub_1416873e0(&local_2f8, &local_248, &local_258);
        v52 = local_2f8;
        v54 = a1->f0x80_f32 - a1->f0x84_f32;
        v53 = a1->f0x84_32;
        local_268 = v29;
        sub_141687440(&local_138, &local_268);
        v39 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), local_138, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_fsub32x4(v52, v51), v51);
        v38 = local_378;
        v55 = (uint32_t)v39;
        v56 = (uint32_t)v17;
        v42 = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v24, 0, 4, 1, 5);
        v43 = local_388;
        v44 = v_fmuladd32x4(v42, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle32x4(v19, v17, 0, 4, 1, 5)));
        *(uint128_t *)v5 = v44;
        if (a4 != NULL) {
            v57 = a10;
            local_148 = *(uint128_t *)a2;
            sub_141687a60(a1, ((uint64_t)(&local_2f8)), &local_148, a3, ((uint64_t)(a4)), ((uint64_t)(v5)), ((uint64_t)(v4)), v3, v57);
            v58 = a1->f0x5c_32;
            *(uint128_t *)v5 = local_2f8;
            v59 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | local_368));
            v62 = v_sitof32x4(v61);
            v63 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v62, v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
            v67 = v38 & v61;
            v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
            v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
            v70 = v_eq32x4(v43 & v61, 0);
            v71 = v_select32x4(v70, v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
            v72 = v_select32x4(v_eq32x4(v43 & v_sub32x4(v61, v_eq32x4(v70, v70)), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
            v73 = v_shuffle32x4(v72, v71, 0, 0, 4, 4);
            v74 = v_shuffle32x4(v71, v72 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
            v75 = *(uint64_u *)v5;
            v76 = v_shuffle64x2(v75, v75, 0, 0);
            v42 = v_fmul32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 7), v76);
            v77 = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 7), v76);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v42, 0, 2, 4, 6), v_shuffle32x4(v77, v42, 1, 3, 5, 7));
            v44 = 0;
            v39 = v_shuffle32x4(v78, v78, 0, 2, 5, 7);
        }
    }
    v79 = (void *)a6;
    v80 = (void *)a5;
    if (__builtin_expect(!!(v80 != NULL), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v80, 0))(v80, v42, v44)   != 0) {
            v81 = v4->f0x0_32;
            v82 = local_308;
            v83 = *(uint128_u *)(((char *)((void *)a1)) + 136);
            v84 = v4->f0x4_32;
            local_378 = v_shuffle32x4(v82, v82, 0, 1, 0, 0);
            local_278 = v83;
            sub_141687880(&local_278, local_158, v81, v84);
            local_288 = *(uint128_u *)(((char *)((void *)a1)) + 140);
            sub_141687800(&local_288, local_168, v81);
            v85 = local_368;
            v86 = a1->f0x5c_32;
            v87 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
            v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
            v89 = v_ftosi_rtz32x4(v_fadd32x4(v88, v85 | (v88 & u128(0x8000000080000000, 0x8000000080000000))));
            v90 = v_sitof32x4(v89);
            v91 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v90, v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v86, v86, 0, 0, 0, 0)));
            v92 = v_fmul32x4(v91, v91);
            v93 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v94 = v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
            v95 = v38 & v89;
            v96 = v_eq32x4(v43 & v89, 0);
            v97 = v_select32x4(v_eq32x4(v95, 0), v94, v93);
            v98 = v_select32x4(v_sub32x4(0, v95), v94, v93);
            v99 = v_shuffle32x4(v_select32x4(v_eq32x4(v43 & v_sub32x4(v89, v_eq32x4(v96, v96)), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v96, v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            local_178 = v99;
            v100 = *(uint128_t *)v5;
            local_188 = *(uint128_t *)a2;
            local_2a8 = v100;
            local_298 = local_378;
            sub_141686290(local_1b8, &local_188, &local_298, &local_2a8, ((uint64_t)(&local_178)), ((uint64_t)(local_168)), ((uint64_t)(local_158)));
            v101 = a1->f0x7c_32;
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = *(uint128_t *)a2;
            v79 = (void *)a6;
            v104 = v_select32x4(v103, v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
            v105 = v_fmul32x4(v104, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v106 = v_ftosi_rtz32x4(v_fadd32x4(v105, v85 | (v105 & u128(0x8000000080000000, 0x8000000080000000))));
            v107 = v_sitof32x4(v106);
            v108 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v107, v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v104));
            v109 = v_fmul32x4(v108, v108);
            v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v111 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
            v112 = v38 & v106;
            v113 = v_select32x4(v_eq32x4(v112, 0), v111, v110);
            v114 = v_select32x4(v_sub32x4(0, v112), v111, v110);
            v115 = v_fmul32x4(v99, v_select32x4(v_eq32x4(v106 & local_388, 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v116 = v_fmul32x4(v99, v_select32x4(v_eq32x4(v_sub32x4(v106, u128(0xffffffffffffffff, 0xffffffffffffffff)) & local_388, 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v43 = local_388;
            v117 = v_shuffle32x4(v116, v116, 1, 0, 7, 7);
            v118 = v_fsub32x4(v117, v115);
            v119 = v_fadd32x4(v115, v117);
            v120 = (uint32_t)v119;
            v121 = v_shuffle32x4(v118, v119, 4, 1, 2, 3);
            v122 = v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            local_198 = v_select32x4(v103, v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
            local_1a8 = v_shuffle32x4(v121, v121, 1, 0, 7, 7);
            local_1c8 = *(uint128_t *)v5;
            sub_141688e90(&local_2f8, &local_1c8, local_1b8, &local_1a8, ((uint64_t)(&local_198)), ((uint64_t)(v4)), ((uint64_t)(a1)));
            v123 = (struct s_141686510_33 *)a11;
            sub_1413a5a30(((void *)(a5)), &local_2f8, v123);
            *(uint128_t *)v5 = *(uint128_t *)v123;
            v124 = v123->f0x18_8;
            if (__builtin_expect(!!(v124 == 1), 0)) {
                v125 = a9;
                if (a4 != NULL) {
                    v126 = a10;
                    local_1d8 = *(uint128_t *)a2;
                    sub_141687a60(a1, ((uint64_t)(&local_2f8)), &local_1d8, a3, ((uint64_t)(a4)), ((uint64_t)(v5)), ((uint64_t)(v4)), v125, v126);
                    *(uint128_t *)v5 = local_2f8;
                }
                v127 = a1->f0x5c_32;
                v128 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
                v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                v130 = v_ftosi_rtz32x4(v_fadd32x4(v129, (v129 & u128(0x8000000080000000, 0x8000000080000000)) | local_368));
                v131 = v_sitof32x4(v130);
                v132 = v_fmuladd32x4(v131, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v131, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v127, v127, 0, 0, 0, 0)));
                v133 = v_fmul32x4(v132, v132);
                v134 = v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v135 = v38 & v130;
                v136 = v_fmuladd32x4(v_fmul32x4(v132, v133), v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v132);
                v137 = v_select32x4(v_eq32x4(v135, 0), v136, v134);
                v138 = v_select32x4(v_sub32x4(0, v135), v136, v134);
                v139 = v43 & v130;
                v140 = v43 & v_sub32x4(v130, u128(0xffffffffffffffff, 0xffffffffffffffff));
                v141 = v_select32x4(v_eq32x4(v139, 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000));
                v142 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
                v143 = v_select32x4(v_eq32x4(v140, 0), v138, v142);
                v144 = v_shuffle32x4(v143, v141, 0, 0, 4, 4);
                v145 = v_shuffle32x4(v141, v143 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
                v146 = *(uint64_u *)v5;
                v147 = v_shuffle64x2(v146, v146, 0, 0);
                v148 = v_fmul32x4(v_shuffle32x4(v144, v144, 0, 2, 5, 7), v147);
                v149 = v_fmul32x4(v147, v_shuffle32x4(v145, v145, 0, 2, 5, 7));
                v150 = v_fmul32x4(v39, v39);
                v151 = v_fadd32x4(v_shuffle32x4(v149, v148, 0, 2, 4, 6), v_shuffle32x4(v149, v148, 1, 3, 5, 7));
                v152 = (uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                v154 = v_shuffle32x4(v151, v151, 0, 2, 5, 7);
                if ((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v153) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v155 = v_fmul32x4(v39, v154), v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_shuffle32x4(v156, v156, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v157 = a1->f0xa8_32;
                    v158 = v_fmin_x86_32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v_shuffle32x4(v157, v157, 0, 0, 0, 0));
                    v159 = rcpps(v158);
                    v160 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159), v154);
                    v161 = v_select32x4(v_eq32x4(v135, 0), v136, v134);
                    v162 = v_select32x4(v_eq32x4(v140, 0), v138, v142);
                    v163 = v_select32x4(v_eq32x4(v139, 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v164 = (uint32_t)v162;
                    v165 = (uint32_t)v163;
                    v166 = (uint32_t)v160;
                    *(uint128_t *)v79 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v163, 0, 4, 1, 5), v_shuffle32x4(v160, v160, 1, 1, 5, 5)));
                    return;
                }
                v167 = rsqrtps(v153);
                v168 = v_fmul32x4(v154, v154);
                v169 = (uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                v171 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v153);
                v172 = rsqrtps(v170);
                v173 = rcpps(v171);
                v160 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v171, u128(0xbf800000bf800000, 0xbf800000bf800000))), v173, v173), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v170) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v170), local_358));
                v161 = v_select32x4(v_eq32x4(v135, 0), v136, v134);
                v162 = v_select32x4(v_eq32x4(v140, 0), v138, v142);
                v163 = v_select32x4(v_eq32x4(v139, 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000));
                v164 = (uint32_t)v162;
                v165 = (uint32_t)v163;
                v166 = (uint32_t)v160;
                *(uint128_t *)v79 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v163, 0, 4, 1, 5), v_shuffle32x4(v160, v160, 1, 1, 5, 5)));
                return;
            }
        }
    }
    v174 = a1->f0xa8_32;
    v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
    v176 = local_358;
    v177 = rcpps(v175);
    v178 = v_fmul32x4(v39, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177));
    v179 = v_fmul32x4(v178, v178);
    v180 = (uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
    v182 = rsqrtps(v181);
    v183 = a1->f0xa4_32;
    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
    v185 = rcpps(v184);
    v186 = v_fmul32x4(v39, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v185, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v185, v185));
    v187 = v_fmul32x4(v186, v186);
    v188 = (uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
    v190 = rsqrtps(v189);
    v191 = v_fmul32x4(v176, v176);
    v192 = (uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
    v194 = rsqrtps(v193);
    v195 = a1->f0x5c_32;
    v196 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v193) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v193);
    v197 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
    v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
    v199 = v_ftosi_rtz32x4(v_fadd32x4(v198, (v198 & u128(0x8000000080000000, 0x8000000080000000)) | local_368));
    v200 = v_sitof32x4(v199);
    v201 = v_fmuladd32x4(v200, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v200, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v195, v195, 0, 0, 0, 0)));
    v202 = rcpps(v196);
    v203 = v_fmul32x4(v201, v201);
    v134 = v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v204 = v_fmul32x4(v201, v203);
    v136 = v_fmuladd32x4(v204, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v201);
    v135 = v38 & v199;
    v138 = v_select32x4(v_sub32x4(0, v135), v136, v134);
    v140 = v43 & v_sub32x4(v199, v_eq32x4(v204, v204));
    v139 = v43 & v199;
    v142 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
    v160 = v_fmul32x4(v_fcmp_une32x4(v196, v196 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v176, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v202, u128(0xbf800000bf800000, 0xbf800000bf800000))), v202, v202)), v_fmin_x86_32x4(v_fmax_x86_32x4(v196, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v181) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v181)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189)));
    v161 = v_select32x4(v_eq32x4(v135, 0), v136, v134);
    v162 = v_select32x4(v_eq32x4(v140, 0), v138, v142);
    v163 = v_select32x4(v_eq32x4(v139, 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000));
    v164 = (uint32_t)v162;
    v165 = (uint32_t)v163;
    v166 = (uint32_t)v160;
    *(uint128_t *)v79 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v163, 0, 4, 1, 5), v_shuffle32x4(v160, v160, 1, 1, 5, 5)));
    return;
}

void sub_1416873e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = rcpps(v2);
    v4 = v_select32x4(v_fcmp_oeq32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)a3));
    v5 = (uint32_t)v4;
    v6 = v_fmin_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 1, 5, 5));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(v6, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v6, v1), v1);
    return;
}

void sub_141687440(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)a1 = v_shuffle32x4(v6, v6, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return;
}

void sub_1416874a0(struct s_1416874a0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = *(uint128_t *)a7;
    local_108 = *(uint128_u *)(((char *)((void *)a1)) + 136);
    sub_141687880(&local_108, &local_e8, a3, a4);
    local_118 = *(uint128_u *)(((char *)((void *)a1)) + 140);
    sub_141687800(&local_118, &local_f8, a3);
    v5 = a1->f0x5c_32;
    v6 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = *(uint128_t *)v3;
    v15 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v16 = v9 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v15, v13);
    v18 = v_select32x4(v_sub32x4(0, v16), v15, v13);
    v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = local_e8;
    v22 = local_f8;
    local_128 = v14;
    v23 = v_shuffle32x4(v20, v19, 0, 4, 1, 5);
    local_148 = v22;
    local_158 = v21;
    local_138 = v23;
    sub_141686330(&local_d8, &local_128, ((struct s_140005030_32 *)(&local_138)), &local_148, ((uint64_t)(&local_158)));
    v24 = *(uint128_u *)v2;
    v25 = *(uint128_u *)v1;
    v26 = v_shuffle32x4(v19, v20 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
    v27 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v25, v25, 0, 1, 0, 0), v_shuffle32x4(v24, v24, 0, 1, 0, 0)), local_d8);
    v28 = v_fmul32x4(v23, v27);
    v29 = (uint64_t)v27;
    v30 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 7), v_shuffle64x2(v29, v29, 0, 0));
    v31 = (uint32_t)v_fcmp_olt32x4(0, v4);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v28, 0, 2, 4, 6), v_shuffle32x4(v30, v28, 1, 3, 5, 7));
    v33 = (uint32_t)a3;
    v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 6), (v_select32x4(v_fcmp_oeq32x4(0, v4), u128(0x3f8000003f800000, 0x3f8000003f800000), v4) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = (uint32_t)v34;
    if (v14 == v_shuffle32x4(v31, v31, 0, 0, 0, 0)) {
        v36 = u128(0x3ecedc873ecedc87, 0x3ecedc873ecedc87);
    } else {
        v36 = u128(0x3f6b851f3f6b851f, 0x3f6b851f3f6b851f);
    }
    v37 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.8f);
    *(uint128_t *)a2 = v_fmax_x86_32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v36, v_fneg32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0))), v_fsub32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 1, 3, 3)), 0, 4, 1, 5), 0);
    return;
}

void sub_141687800(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_141687830(a2, a3, &local_18);
    return;
}

void sub_141687830(void *a1, float a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(a2);
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_18 = v1;
    sub_141687860(a1, &local_18, &local_28);
    return;
}

void sub_141687860(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(u128(0x3ecedc873ecedc87, 0x3ecedc873ecedc87), *(uint128_u *)a3), *(uint128_u *)a2);
    return;
}

void sub_141687880(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_1416878b0(a2, a3, a4, &local_18);
    return;
}

void sub_1416878b0(void *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_28 = *(uint128_t *)a4;
    local_38 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = (uint128_t)as_u32(a3 * 0.5f);
    local_18 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_141687900(a1, &local_18, &local_28, &local_38);
    return;
}

void sub_141687900(void *a1, void *a2, void *a3, void *a4)
{
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(u128(0x3e22af513e22af51, 0x3e22af513e22af51), *(uint128_u *)a3, u128(0x3c8efded3c8efded, 0x3c8efded3c8efded)), *(uint128_u *)a2);
    return;
}

void sub_141687930(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_olt32x4(v1, 0);
    local_88 = v1;
    v3 = v_fmul32x4(v1, v1);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), u128(0x4120000041200000, 0x4120000041200000));
    sub_141687440(&local_68, &local_88);
    v8 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), local_68, u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_98 = v7;
    sub_141687a40(&local_78, &local_98);
    v9 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v8, local_78), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    return;
}

void sub_141687a40(void *a1, void *a2)
{
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x3e9958103e995810, 0x3e9958103e995810), *(uint128_u *)a2, u128(0x3e4624dd3e4624dd, 0x3e4624dd3e4624dd));
    return;
}

void sub_141687a60(struct s_141687a60_0 *a1, uint64_t a2, void *a3, struct s_141687a60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v103, v104, v105, v106,
        v107, v108, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v133, v134;
    struct s_141687a60_32 *v3;
    void *v4, *v28, *v33, *v112, *v113;
    struct s_141687a60_33 *v5;
    int32_t v6, v30, v101, v102, v131, v132;
    uint8_t v58;
    float v59, v98;
    struct s_141687a60_34 *v109;
    uint32_t local_42c;
    uint128_t local_428;
    uint8_t local_418[128];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint32_t local_248;
    uint32_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_138;

    v1 = a1->f0x5c_32;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_141687a60_32 *)a7;
    v4 = (void *)a6;
    v5 = (struct s_141687a60_33 *)a5;
    v6 = v3->f0x0_32;
    *(uint64_u *)&local_418[24] = a2;
    v7 = (uint128_t)as_u32(0.63661975f * a1->f0x5c_f32);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v9 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v13, v15);
    v18 = v_select32x4(v_sub32x4(0, v16), v13, v15);
    v19 = v_select32x4(v14, v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = (uint32_t)v19;
    v22 = (uint32_t)v20;
    v23 = v_shuffle32x4(v20, v19, 0, 4, 1, 5);
    v24 = a4->f0xf0_64;
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v26 = v_select32x4(v2, v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_fmul32x4(v26, *(uint128_u *)(((char *)((void *)a1)) + 56));
    v28 = ((char *)((void *)a1)) + 136;
    v29 = *(uint128_u *)v28;
    v30 = v3->f0x4_32;
    v31 = v_shuffle32x4(v24, v24, 0, 1, 4, 4);
    v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    local_428 = v_fcmp_olt32x4(0, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
    local_288 = v29;
    sub_141687880(&local_288, local_148, v6, v30);
    v33 = ((char *)((void *)a1)) + 140;
    local_298 = *(uint128_u *)v33;
    local_42c = v6;
    sub_141687800(&local_298, local_158, v6);
    local_168 = v23;
    v34 = *(uint128_t *)v4;
    local_178 = *(uint128_t *)a3;
    local_2b8 = v34;
    *(uint128_t *)&local_418[32] = v31;
    local_2a8 = v31;
    sub_141686290(local_418, &local_178, &local_2a8, &local_2b8, ((uint64_t)(&local_168)), ((uint64_t)(local_158)), ((uint64_t)(local_148)));
    v35 = a4->f0x6c_32;
    *(uint64_u *)&local_418[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_418[72] = 0x3f0000003f000000;
    *(uint64_u *)&local_418[48] = 0x100000001;
    *(uint64_u *)&local_418[56] = 0x100000001;
    v36 = (uint128_t)as_u32(0.63661975f * a4->f0x6c_f32);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
    v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
    v47 = local_428;
    v48 = a4->f0xf8_64;
    local_428 = u128(0x200000002, 0x200000002);
    *(uint128_t *)&local_418[112] = v26;
    v49 = (uint32_t)v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v52 = (uint32_t)-(int32_t)(v2 == 0);
    v53 = v5->f0xf8_64;
    v54 = v_fmul32x4(v_fsub32x4(v48, v53), v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fmul32x4(v26, v_fsub32x4(*(uint128_t *)local_418, v53));
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = (uint32_t)v_fcmp_olt32x4(0, v_shuffle32x4(v55, v55, 0, 0, 0, 0)) & (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), 0);
    if (__builtin_expect(!!(v47 != 0), 0)) {
        v59 = a1->f0x5c_f32;
        v60 = *(uint128_t *)&local_418[64];
        *(uint128_t *)&local_418[80] = v23;
        v61 = a1->f0x5c_32;
        v62 = a1->f0x7c_32;
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        *(uint128_t *)&local_418[96] = *(uint128_t *)a3;
        v64 = (uint128_t)as_u32(v59 * 0.63661975f);
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = v_ftosi_rtz32x4(v_fadd32x4((v65 & u128(0x8000000080000000, 0x8000000080000000)) | v60, v65));
        v67 = v_sitof32x4(v66);
        v68 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v67, v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
        v69 = *(uint128_t *)&local_418[96];
        v70 = v_fmul32x4(v68, v68);
        v71 = *(uint128_t *)&local_418[48];
        v72 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v_fmuladd32x4(v_fmul32x4(v70, v68), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
        v74 = v66 & v71;
        v75 = v_select32x4(v_eq32x4(v74, 0), v73, v72);
        v76 = v_select32x4(v_sub32x4(0, v74), v73, v72);
        v77 = local_428;
        v78 = v_select32x4(v69, v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
        v79 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v66, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v77, 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v66 & v77, 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v80 = v_fmul32x4(v78, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | v60));
        v82 = v_sitof32x4(v81);
        v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v78));
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = v_fmuladd32x4(v_fmul32x4(v83, v84), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
        v87 = v81 & v71;
        v88 = v_select32x4(v_eq32x4(v87, 0), v86, v85);
        v89 = v_select32x4(v_sub32x4(0, v87), v86, v85);
        v90 = v_fmul32x4(v79, v_select32x4(v_eq32x4(v_sub32x4(v81, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v77, 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v91 = v_fmul32x4(v_select32x4(v_eq32x4(v81 & v77, 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), v79);
        v92 = *(uint128_t *)&local_418[112];
        v93 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
        v94 = v_fsub32x4(v93, v91);
        v95 = v_fadd32x4(v91, v93);
        v96 = (uint32_t)v95;
        v97 = v_shuffle32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v98 = a1->f0x78_f32 * 0.40402624f;
        local_188 = v_select32x4(v69, v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
        v99 = (uint128_t)as_u32(v98 * as_f32(local_42c));
        v100 = v_shuffle32x4(v94, v95, 4, 1, 2, 3);
        local_198 = v_shuffle32x4(v100, v100, 1, 0, 7, 7);
        local_1a8 = *(uint128_t *)local_418;
        local_1b8 = *(uint128_t *)v4;
        sub_141688e90(&local_138, &local_1b8, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(v3)), ((uint64_t)(a1)));
        *(ptr_u *)local_1e8 = (void *)&g_14669b8f0;
        *(uint128_u *)&local_1e8[20] = insert128(v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 0, 1, 4, 4)), (uint64_t)v92 ^ 0x8000000080000000, 64, 64);
        *(uint64_u *)&local_1e8[36] = 0x7f7fffffff7fffff;
        *(uint32_u *)&local_1e8[44] = 0;
        *(uint8_t *)&local_1e8[16] = 0;
        if ((uint8_t)((struct class_14669b8f0 *)((struct class_14669b8f0 *)local_1e8))->vf2(((struct s_1413a6440_0 *)(&local_138)), v4) != 0) {
            v101 = v3->f0x0_32;
            v102 = v3->f0x4_32;
            local_2c8 = *(uint128_u *)v28;
            sub_141687880(&local_2c8, local_1f8, v101, v102);
            local_2d8 = *(uint128_u *)v33;
            sub_141687800(&local_2d8, local_208, v101);
            local_218 = *(uint128_t *)&local_418[80];
            v103 = *(uint128_t *)v4;
            local_228 = *(uint128_t *)a3;
            local_2f8 = v103;
            local_2e8 = *(uint128_t *)&local_418[32];
            sub_141686290(local_418, &local_228, &local_2e8, &local_2f8, ((uint64_t)(&local_218)), ((uint64_t)(local_208)), ((uint64_t)(local_1f8)));
        }
    }
    if (__builtin_expect(!!((v58 & 1) == 0 && (v104 = *(uint128_t *)v4, v105 = v_fmul32x4(v104, v104), v106 = (uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0), v108 = rsqrtps(v107), ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v107)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
        v109 = (struct s_141687a60_34 *)a5;
        *(uint128_t *)local_1e8 = *(uint128_t *)local_418;
        v110 = v109->f0xf8_64;
        v111 = *(uint128_u *)&a1->f0x7c_32;
        local_318 = *(uint128_u *)&a1->f0x5c_32;
        local_308 = v110;
        local_328 = v111;
        if (__builtin_expect(!!((uint8_t)sub_141688630(local_1e8, a4, &local_308, &local_318, ((uint64_t)(&local_328)), ((uint64_t)(v3))) != 0), 0)) {
            v112 = (void *)a9;
            v113 = (void *)a8;
            local_348 = *(uint128_t *)v4;
            local_338 = *(uint128_t *)&local_418[32];
            sub_141686280(&local_268, &local_338, &local_348);
            v114 = a1->f0x5c_32;
            v115 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.63661975f);
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = (v116 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_418[64];
            v118 = v_ftosi_rtz32x4(v_fadd32x4(v116, v117));
            v119 = v_sitof32x4(v118);
            v120 = v_fmuladd32x4(v119, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v119, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v114, v114, 0, 0, 0, 0)));
            v121 = v_fmul32x4(v120, v120);
            v122 = v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v120);
            v123 = v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v124 = v118 & *(uint128_u *)&local_418[48];
            v125 = v_select32x4(v_eq32x4(v124, 0), v122, v123);
            v126 = v_select32x4(v_sub32x4(0, v124), v122, v123);
            v127 = local_428;
            v128 = local_268;
            local_258 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v118, v_eq32x4(v117, v117)) & v127, 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v118 & v127, 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            v129 = *(uint128_t *)local_1e8;
            local_368 = v129;
            local_358 = v128;
            local_278 = *(uint128_t *)a3;
            sub_1416818a0(&local_278, &local_358, &local_368, &local_258, ((uint64_t)(&local_248)), ((uint64_t)(&local_238)));
            v130 = local_238;
            v131 = v3->f0x0_32;
            v132 = v3->f0x4_32;
            local_378 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            sub_141681900(&local_138, v131, v132, &local_378);
            v133 = local_248;
            *(uint32_u *)v113 = local_138;
            v134 = v3->f0x0_32;
            local_398 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
            local_388 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
            sub_141681870(&local_138, &local_388, &local_398);
            *(uint32_u *)v112 = local_138;
        }
    }
    *(uint128_t *)*(uint64_u *)&local_418[24] = *(uint128_t *)v4;
    return;
}

int8_t sub_141688630(void *a1, struct s_141688630_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint64_t v2;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint32_u *)a4;
    v2 = a6;
    v3 = (uint128_t)as_u32(*(float_u *)a4 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v14);
    v16 = v_eq32x4(v14, v14);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v5, v16) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = (a2->f0x14c_32 & 1) - 1;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = *(uint32_u *)a5;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_select32x4(v19, v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v22);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v23, (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v22));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v30 = v24 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
    v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
    v33 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
    v34 = (uint32_t)v17;
    v35 = (uint32_t)v15;
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v33);
    v37 = v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v38 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v_sub32x4(v24, v16) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v39 = *(uint128_t *)a3;
    v40 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
    v41 = v_fsub32x4(v40, v36);
    v42 = v_fadd32x4(v36, v40);
    v43 = (uint32_t)v42;
    v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v45 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    local_c8 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
    local_b8 = v_select32x4(v19, v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_e8 = v33;
    local_d8 = v39;
    local_f8 = v_select32x4(v19, v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    return sub_1416889c0(a1, a2, &local_d8, &local_e8, ((uint64_t)(&local_f8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), v2);
}

int8_t sub_1416889c0(void *a1, struct s_141688ed0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1416889c0_32 *v1;
    uint128_t v2, v3, v7, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54;
    void *v4, *v5, *v6;
    float v8, v9;
    uint64_t v12, v37;
    v256_t v23, v35;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a8[12];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_358[64];
    uint128_t local_318;
    uint8_t local_2c8[96];
    uint8_t local_248[40];
    uint8_t local_218[96];
    uint8_t local_198[9];
    uint64_t local_188;
    uint8_t local_178[152];

    v1 = (struct s_1416889c0_32 *)a8;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = (void *)a5;
    *(uint32_u *)&local_3a8[8] = v1->f0x8_32;
    v7 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    *(uint64_u *)local_3a8 = v1->f0x0_64;
    v8 = *(float_u *)&local_3a8[8];
    v9 = v8 * 0.75f;
    *(float_u *)&local_3a8[8] = v9;
    sub_141688ed0(a2, *(uint32_u *)&local_3a8[4], v9, ((uint64_t)(local_358)));
    v10 = *(uint128_u *)(((char *)((void *)a2)) + 248);
    v11 = *(uint128_t *)a1;
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
    v13 = v_fadd32x4(*(uint128_t *)local_358, *(uint128_u *)&local_358[16]);
    local_188 = (uint64_t)&g_1465e8f30;
    v14 = v_fadd32x4(v_fadd32x4(v13, *(uint128_u *)&local_358[48]), *(uint128_u *)&local_358[32]);
    v15 = v_fsub32x4(v11, v7);
    v16 = (uint128_t)as_u32(v8 * -0.375f);
    v17 = v_fmul32x4(v15, v_fsub32x4(v10, v2));
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fmul32x4(v15, v15);
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = rsqrtps(v21);
    v23 = *(v256_u *)local_358;
    *(v256_u *)&local_2c8[32] = *(v256_u *)&local_358[32];
    *(v256_u *)local_2c8 = v23;
    v24 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v14, u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)v6));
    v25 = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v24);
    *(uint128_t *)&local_2c8[64] = v24;
    v26 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22))), v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v18, v18, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v7);
    *(uint128_t *)&local_2c8[80] = v25;
    *(uint8_t *)&local_248[8] = (uint8_t)sub_141688fe0(local_2c8, v12, local_248);
    memcpy(local_178, local_2c8, 144);
    *(uint64_u *)&local_178[144] = v26;
    local_3b8 = v_fsub32x4(v11, v26);
    local_368 = *(uint128_t *)v5;
    v27 = local_3b8;
    local_378 = *(uint128_t *)v4;
    local_398 = v27;
    v28 = *(uint128_t *)a1;
    local_388 = v28;
    sub_141688e90(&local_318, &local_398, &local_388, &local_378, ((uint64_t)(&local_368)), ((uint64_t)(local_3a8)), 0);
    if (__builtin_expect(!!((uint8_t)sub_141689280(((struct s_141689280_0 *)(&local_188)), ((struct s_141689280_1 *)(&local_318)), &local_3b8) == 0), 1)) {
        return 0;
    }
    v29 = v_fsub32x4(v7, v11);
    v30 = local_3b8;
    *(ptr_u *)local_2c8 = (void *)&g_1465e8f30;
    v31 = v_fmul32x4(v29, v29);
    v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = rsqrtps(v33);
    v35 = *(v256_u *)&local_358[32];
    *(v256_u *)local_218 = *(v256_u *)local_358;
    v36 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29), u128(0xc0000000c0000000, 0xc0000000c0000000), v11);
    *(v256_u *)&local_218[32] = v35;
    *(uint128_t *)&local_218[64] = v24;
    *(uint128_t *)&local_218[80] = v25;
    local_3c8 = v_fsub32x4(v7, v36);
    local_318 = local_3c8;
    *(uint8_t *)&local_198[8] = (uint8_t)sub_141688fe0(local_218, v12, local_198);
    memcpy(&local_2c8[16], local_218, 144);
    *(uint64_u *)&local_248[32] = v36;
    v37 = sub_141689280(((struct s_141689280_0 *)(local_2c8)), ((struct s_141689280_1 *)(&local_318)), &local_3c8);
    if ((uint8_t)v37 == 0) {
        return 0;
    }
    v38 = v_fadd32x4(v36, local_3c8);
    v39 = v_fmul32x4(v15, v30);
    v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fmul32x4(v30, v_fsub32x4(v38, v7));
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v43 = v_fadd32x4(v30, v26);
        v44 = v_fsub32x4(v43, v11);
        v45 = v_fmul32x4(v44, v44);
        v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rsqrtps(v47);
        v49 = (uint128_t)as_u32(as_f32((uint32_t)v47) * 1.25f);
        v50 = v_fsub32x4(v38, v11);
        v51 = v_fmul32x4(v50, v50);
        v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = rsqrtps(v53);
        if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v38 = v43;
        }
        *(uint128_t *)a1 = v38;
        return 1;
    }
    return 0;
}

void *sub_141688e90(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;

    v1 = (void *)a5;
    *(uint64_u *)(((char *)(a1)) + 64) = a6;
    *(uint64_u *)(((char *)(a1)) + 72) = a7;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)(a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)v1;
    return a1;
}

void sub_141688ed0(struct s_141688ed0_0 *a1, float a2, float a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = (uint128_t)as_u32(a2);
    v3 = a1->f0x100_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x104_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(v6, v4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v8 = -(a1->f0x14c_32 & 1);
    local_38 = v_shuffle32x4(v4, v6, 0, 5, 2, 3);
    local_28 = v_select32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v9 = a1->f0xf8_64;
    local_48 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
    local_58 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_141688f80(&local_48, &local_38, &local_28, &local_58, ((uint64_t)(&local_18)), a4);
    return;
}

void sub_141688f80(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4);
    v4 = v_fmuladd32x4(v3, *(uint128_t *)a3, *(uint128_u *)a1);
    *(uint128_t *)v2 = v4;
    *(uint128_t *)(((char *)(v2)) + 48) = v_fmuladd32x4(*(uint128_t *)a2, *(uint128_u *)v1, v4);
    v5 = v_fmuladd32x4(v_fneg32x4(v3), *(uint128_t *)a3, *(uint128_u *)a1);
    *(uint128_t *)(((char *)(v2)) + 16) = v5;
    *(uint128_t *)(((char *)(v2)) + 32) = v_fmuladd32x4(*(uint128_t *)a2, *(uint128_u *)v1, v5);
    return;
}

int32_t sub_141688fe0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v15;
    uint32_t v2, v13, v16, v17, v20, v22, v23;
    void *v3, *v6;
    uint128_t v7, v8, v9, v10, v11, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40;
    uint8_t v12, v14;
    bool v41;

    v1 = (uint8_t)a2;
    if (__builtin_expect(!!((uint8_t)a2 >= 3), 1)) {
        v2 = 0;
        v3 = ((char *)(a1)) + 16;
        v4 = 1;
        do {
            v5 = (uint32_t)(uint8_t)v2 << 4;
            v6 = ((char *)(a1)) + v5;
            v7 = *(uint128_t *)v6;
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v7) + -0.0001f);
            v9 = *(uint32_u *)v3;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v11 = *(uint32_u *)v6;
                if ((v_fcmp_uge32x4(v10, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
                v12 = (uint8_t)(v_fcmp_uge32x4(*(uint128_t *)v3, v7) >> 32);
                if ((v12 & 1) != 0) {
                    v5 = v12;
                    goto continue_b4;
                }
                v5 = v12;
            }
            v2 = v4;
        continue_b4:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v1 != v4);
        v13 = v1 - 2;
        v14 = v2;
        v15 = 0;
        for (;;) {
            v16 = v14;
            v17 = ((uint64_t)v14 + 1) % v1;
            v18 = *(uint128_t *)(((char *)(a1)) + (v16 << 4));
            v19 = *(uint128_t *)(((char *)(a1)) + (v17 << 4));
            *(uint8_t *)(((char *)(a3)) + v15) = v14;
            v20 = v16 + 2;
            v21 = v_fsub32x4(v19, v18);
            v22 = v13;
            v14 = v17;
            do {
                v23 = v20 % (uint8_t)a2;
                v24 = *(uint128_t *)(((char *)(a1)) + (v23 << 4));
                v25 = v_fsub32x4(v24, v19);
                v26 = v_fmul32x4(v25, v25);
                v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = rsqrtps(v28);
                v30 = v_fmul32x4(v21, v21);
                v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = rsqrtps(v33);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v21);
                v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 5, 5), v_shuffle32x4(v31, v31, 1, 2, 7, 4));
                v37 = (uint32_t)v36;
                v38 = v_fsub32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 3, 7, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v38, u128(0xb93702d3b93702d3, 0xb93702d3b93702d3)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || ((v_fcmp_uge32x4(v38, u128(0x393702d3393702d3, 0x393702d3393702d3)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v39 = v_fmul32x4(v25, v21), v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_shuffle32x4(v40, v40, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))), 0)) {
                    v19 = v24;
                    v21 = v_fsub32x4(v24, v18);
                    v14 = v23;
                }
                v20 = v20 + 1;
                v22 = v22 - 1;
            } while (v22 != 0);
            v15 = v15 + 1;
            v41 = v15 >= v1;
            v5 = v14 == (uint8_t)v2 ? (uint32_t)v15 : (v41 ? 0 : (uint32_t)(uint8_t)v5);
            if (__builtin_expect(!!(v41 || v14 == (uint8_t)v2), 1)) {
                return v5;
            }
        }
    }
    v5 = a2;
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)a2 != 1) {
            *(uint16_u *)a3 = 256;
            v5 = (v5 & 0xffffffffffffff00) | 2;
        } else {
            *(uint8_t *)a3 = 0;
            v5 = (v5 & 0xffffffffffffff00) | 1;
        }
    }
    return v5;
}

int32_t sub_141689280(struct s_141689280_0 *a1, struct s_141689280_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v17, v19, v23, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v46, v48, v50, v51, v52, v55, v57, v58, v61, v62, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124,
        v125, v128, v132, v133, v134, v135, v138, v139, v140, v141, v148, v152, v153, v154, v156, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v184, v185, v186, v188, v189, v190, v191, v192,
        v194, v196, v197, v198, v199, v200, v201, v202, v203, v204, v222, v223, v224, v229, v234, v235,
        v236;
    struct s_141689280_32 *v7;
    uint8_t v14, v95, v150, v151, v170, v187, v208;
    uint64_t v15, v18, v20, v22, v30, v31, v32, v56, v60, v63, v64, v171, v173, v175, v178, v181, v209,
        v211, v213, v215, v219, v233;
    void *v16, *v26;
    float v21, v24, v43, v44, v45, v47, v120, v126, v127, v136, v137, v142, v167, v168, v176, v177, v179,
        v180, v182, v183, v205, v206, v214, v216, v217, v218, v220, v221, v231;
    uint32_t v25, v53, v230;
    uint32_t v27, v28, v29, v49, v54, v59, v94, v129, v130, v131, v143, v144, v145, v146, v147, v149,
        v157, v169, v172, v174, v195, v207, v210, v212, v225, v226, v227, v228, v232, v237, v238;
    bool v155, v193;
    uint8_t local_6e8[64];
    uint8_t local_6a8[48];
    uint8_t local_678[48];
    uint8_t local_648[160];
    uint128_t local_5a8;
    uint8_t local_598[304];
    uint8_t local_468[64];
    uint8_t local_418[32];
    uint8_t local_3e8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    if ((v_fcmp_uge32x4(v_fmul32x4(v6, v4), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v7 = (struct s_141689280_32 *)a2->f0x40_64;
    v8 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v6, v1);
    v9 = a1->f0xa0_64;
    v10 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
    v11 = v7->f0x8_32;
    local_378 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v12 = v7->f0x4_32;
    local_388 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    local_3a8 = v10;
    local_398 = v13;
    local_3b8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    sub_141688f80(&local_3a8, &local_398, &local_388, &local_3b8, ((uint64_t)(&local_378)), ((uint64_t)(local_468)));
    v14 = a1->f0x98_8;
    if (v14 == 0 || v14 == 1) {
        v15 = 0;
    } else {
        v16 = ((char *)((void *)a1)) + 16;
        v17 = v_shuffle32x4(v_shuffle32x4(v8, v8, 1, 1, 7, 7), v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
        v18 = (uint64_t)v14 - 1;
        v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v16)) + ((uint32_t)a1->f0x90_8 << 4)), v10), v17);
        v20 = 0;
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v15 = 0;
        do {
            v22 = v20 + 1;
            v23 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v16)) + ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v20 + 145) << 4)), v10), v17);
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v15 = v21 > v24 ? (uint32_t)v22 : (uint32_t)v15;
            v20 = v22;
            v21 = f32_min_x86(v24, v21);
        } while (v18 != v20);
    }
    if ((uint32_t)v15 >= (uint32_t)(v15 + v14)) {
        v25 = 0;
    } else {
        v26 = ((char *)((void *)a1)) + 16;
        v25 = 0;
        v27 = v14;
        for (;;) {
            v28 = (uint32_t)v15 % v14;
            v29 = v28 + 1;
            v30 = (uint64_t)local_6e8 + (int64_t)v25 * 48;
            v31 = v30 + 1152;
            *(uint128_t *)v31 = *(uint128_t *)(((char *)(v26)) + ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v28 + 144) << 4));
            v32 = v30 + 1168;
            *(uint128_t *)v32 = *(uint128_t *)(((char *)(v26)) + ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (v29 == v14 ? 0 : v29) + 144) << 4));
            v33 = v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)v31);
            v34 = v_fmul32x4(v33, v33);
            v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = rsqrtps(v36);
            v38 = v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
            if (v25 == 0 && (v39 = v_fmul32x4(v8, v38), -0.99f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) {
                v25 = 0;
            } else {
                v40 = v_fmul32x4(v8, v_shuffle32x4(v_shuffle32x4(v38, v38, 1, 1, 7, 7), v38 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 0.0f) break;
                v25 = v25 + 1;
            }
            if (v27 == 1) break;
            v15 = (uint32_t)v15 + 1;
            v27 = v27 - 1;
        }
    }
    v41 = v_fmul32x4(v8, v_fsub32x4(v10, *(uint128_u *)local_468));
    v42 = v_fmul32x4(v8, v_fsub32x4(v10, *(uint128_u *)&local_468[16]));
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v45 = f32_min_x86(v44, v43);
    v46 = v_fmul32x4(v8, v_fsub32x4(v10, *(uint128_u *)&local_468[32]));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = v_fmul32x4(v8, v_fsub32x4(v10, *(uint128_u *)&local_468[48]));
    v49 = !(f32_min_x86(v47, v45) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) ? (!(v45 > v47) ? (uint32_t)(v43 > v44) : 2) : 3;
    v50 = *(uint128_t *)(local_6e8 + (v49 << 4) + 640);
    v51 = *(uint128_t *)(local_6e8 + (((v49 + 1) & 3) << 4) + 640);
    *(uint128_t *)local_418 = v50;
    *(uint128_t *)&local_418[16] = v51;
    v52 = *(uint128_t *)(local_6e8 + (((v49 - 1) & 3) << 4) + 640);
    *(uint128_t *)local_3e8 = v50;
    *(uint128_t *)&local_3e8[16] = v52;
    if (v25 == 0) {
        return 0;
    }
    *(uint128_t *)&local_6a8[16] = v10;
    *(uint128_t *)&local_598[80] = v_fmul32x4(v8, u128(0x42c8000042c80000, 0x42c8000042c80000));
    v53 = 0;
    v54 = 0;
    v55 = u128(0x8000000080000000, 0x8000000080000000);
    for (;;) {
        v56 = (uint64_t)local_6e8 + (int64_t)v53 * 48;
        v57 = *(uint128_t *)(v56 + 1152);
        v58 = *(uint128_t *)(v56 + 1168);
        *(uint128_t *)&local_598[112] = v57;
        *(uint128_t *)&local_598[96] = v58;
        *(uint128_t *)&local_598[256] = v_fsub32x4(v57, v10);
        *(uint128_t *)&local_598[240] = v_fsub32x4(v58, v10);
        v59 = 0;
        v60 = (uint64_t)local_418;
        for (;;) {
            v61 = *(uint128_t *)v60;
            v62 = *(uint128_t *)(v60 + 16);
            v63 = (int32_t)(v54 + v59);
            v64 = (uint64_t)local_6e8 + (v63 << 4) + 896;
            *(uint128_t *)v64 = *(uint128_t *)a3;
            *(uint128_t *)&local_648[112] = v61;
            *(uint128_t *)&local_648[144] = v62;
            v65 = *(uint128_t *)v64;
            v66 = v_fmul32x4(v65, v65);
            v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = rsqrtps(v68);
            *(uint128_t *)&local_598[288] = v68;
            v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
            v71 = (uint32_t)v70;
            *(uint128_t *)&local_598[224] = v70;
            v72 = v_shuffle32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle32x4(v71, v71, 0, 0, 0, 0) ^ v55, 0, 4, 1, 5);
            v73 = v_fmul32x4(v72, *(uint128_u *)&local_598[256]);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            *(uint128_t *)&local_598[208] = v74;
            v75 = (uint32_t)v74;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = v_fsub32x4(v61, v10);
            v78 = v_fmul32x4(v77, v72);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            *(uint128_t *)&local_598[192] = v79;
            v80 = (uint32_t)v79;
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = v_fmul32x4(v72, *(uint128_u *)&local_598[240]);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = (uint32_t)v83;
            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
            *(uint128_t *)&local_598[176] = v83;
            v86 = v_fsub32x4(v62, v10);
            v87 = v_fcmp_olt32x4(v81, v76);
            v88 = v_fcmp_olt32x4(v81, v85);
            v89 = v_fmul32x4(v86, v72);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = (uint32_t)v90;
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            *(uint128_t *)&local_598[160] = v90;
            v93 = v_fcmp_olt32x4(v92, v85);
            v94 = v_fcmp_olt32x4(v92, v76);
            if (((uint8_t)((uint32_t)v93 & v94 & ((uint32_t)v87 & (uint32_t)v88)) & 1) != 0) {
                v10 = *(uint128_t *)&local_6a8[16];
                v95 = 0;
            } else {
                *(uint128_t *)&local_648[128] = v87;
                *(uint128_t *)&local_598[128] = v93;
                *(uint128_t *)&local_598[144] = v88;
                v96 = v_fcmp_olt32x4(v76, v81);
                v97 = v_fcmp_olt32x4(v85, v81);
                v98 = v_fcmp_olt32x4(v76, v92);
                v99 = v_fcmp_olt32x4(v85, v92);
                if (((uint8_t)((uint32_t)v99 & (uint32_t)v98 & ((uint32_t)v96 & (uint32_t)v97)) & 1) == 0) {
                    v100 = *(uint128_t *)&local_598[224];
                    *(uint128_t *)&local_6a8[32] = v55;
                    *(uint128_t *)&local_598[16] = v98;
                    *(uint128_t *)&local_598[32] = v99;
                    *(uint128_t *)&local_598[48] = v96;
                    *(uint128_t *)&local_598[64] = v97;
                    *(uint128_t *)&local_648[96] = v8;
                    v101 = v_fmul32x4(v100, *(uint128_u *)&local_598[256]);
                    v102 = v_fmul32x4(v100, *(uint128_u *)&local_598[240]);
                    v103 = v_fmul32x4(v77, v100);
                    v104 = v_fmul32x4(v86, v100);
                    v105 = (uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                    v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    v109 = (uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                    v111 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                    v113 = v_shuffle32x4(v108, v106, 0, 0, 4, 4);
                    *(uint128_t *)&local_598[272] = v110;
                    *(uint128_t *)&local_648[80] = v112;
                    *(uint128_t *)&local_648[64] = v106;
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v113, v113, 0, 2, 5, 7), v_shuffle32x4(v110, v112, 0, 0, 4, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v114 = *(uint128_t *)&local_598[112];
                        v115 = *(uint128_t *)&local_598[96];
                        v116 = v_fsub32x4(*(uint128_t *)&local_648[112], *(uint128_u *)&local_648[144]);
                        v117 = v_fsub32x4(v114, v115);
                        v118 = v_fmul32x4(v117, v117);
                        v119 = v_fmul32x4(v117, v116);
                        *(uint128_t *)&local_648[48] = v116;
                        v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                        v121 = v_fmul32x4(v116, v116);
                        *(float_u *)&local_6e8[56] = f32_max_x86(as_f32(as_u32(v120) ^ (uint32_t)*(uint128_u *)&local_6a8[32]), v120);
                        v122 = (uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                        v124 = rsqrtps(v123);
                        v125 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124);
                        v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)));
                        v127 = as_f32(rsqrtss(as_u32(v126)));
                        v128 = v_fsub32x4(v115, v114);
                        v129 = *(uint128_t *)&local_648[128];
                        v130 = *(uint128_t *)&local_598[144];
                        v131 = *(uint128_t *)&local_598[128];
                        if (*(float_u *)&local_6e8[56] > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v123)) & as_u32(as_f32((uint32_t)v125) * as_f32((uint32_t)v123))) * 0.996f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v126) & as_u32(f32_fma(f32_fma(v127 * v127 * v126, -0.5f, 0.5f), v127, v127) * v126))) {
                            v132 = *(uint128_t *)&local_648[112];
                            *(uint128_t *)local_648 = v128;
                            *(uint128_t *)local_6a8 = v_fsub32x4(v132, v114);
                            sub_14168a220(local_678, local_6a8, local_648);
                            v133 = *(uint128_t *)local_678;
                            v55 = *(uint128_t *)&local_6a8[32];
                            v134 = v_fmul32x4(v133, v133);
                            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                            v136 = as_f32(rsqrtss((uint32_t)v135));
                            v137 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v135)), 0, 32) & insert128(v135, as_u32(f32_fma(f32_fma(v136 * v136 * as_f32((uint32_t)v135), -0.5f, 0.5f), v136, v136) * as_f32((uint32_t)v135)), 0, 32)));
                            v8 = *(uint128_t *)&local_648[96];
                            v138 = v_fcmp_olt32x4(0, v123) & v_fmul32x4(v125, *(uint128_u *)&local_648[48]);
                            v139 = v_shuffle32x4(v138, v138 ^ v55, 1, 1, 4, 4);
                            v140 = (uint64_t)v8;
                            v141 = v_fmul32x4(v_shuffle32x4(v139, v139, 0, 2, 5, 7), v_shuffle64x2(v140, v140, 0, 0));
                            v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)));
                            v143 = as_u32(v137 / f32_max_x86(as_f32(as_u32(v142) ^ (uint32_t)v55), v142));
                            v10 = *(uint128_t *)&local_6a8[16];
                        } else {
                            v144 = *(uint128_t *)&local_648[64];
                            v145 = *(uint128_t *)&local_648[80];
                            v146 = *(uint128_t *)&local_598[272];
                            v147 = *(uint128_u *)&local_598[48];
                            *(ptr_u *)&local_6e8[56] = a3;
                            *(uint32_u *)&local_648[48] = v25;
                            *(uint128_t *)local_598 = v128;
                            v148 = v_fadd32x4(v114, *(uint128_u *)&local_598[80]);
                            *(uint32_u *)&local_648[64] = v108;
                            *(uint32_u *)&local_648[68] = v144;
                            v149 = *(uint128_u *)&local_598[64];
                            *(uint32_u *)&local_648[80] = v146;
                            *(uint32_u *)&local_648[84] = v145;
                            v150 = (v129 & v149) | (v130 & v147);
                            v151 = (v94 & (uint32_t)*(uint128_u *)&local_598[32]) | (v131 & (uint32_t)*(uint128_u *)&local_598[16]);
                            local_5a8 = v_fsub32x4(*(uint128_t *)&local_648[112], v148);
                            sub_14168a220(local_6a8, &local_5a8, local_598);
                            v152 = *(uint128_t *)&local_648[144];
                            v153 = *(uint128_t *)local_6a8;
                            *(uint128_t *)local_598 = v128;
                            local_5a8 = v_fsub32x4(v152, v148);
                            sub_14168a220(local_6a8, &local_5a8, local_598);
                            v154 = *(uint128_t *)local_6a8;
                            v155 = (v150 & 1) == 0;
                            if (!v155 || (v151 & 1) != 0) {
                                v156 = v_fmul32x4(v154, v154);
                                v157 = v151 ^ 1;
                                v158 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                                v159 = (uint32_t)v158;
                                v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                                v161 = rsqrtps(v160);
                                v162 = v_fmul32x4(v153, v153);
                                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                                v164 = (uint32_t)v163;
                                v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                                v166 = rsqrtps(v165);
                                v167 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v160) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v158));
                                v168 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v163));
                                v169 = v167 >= v168;
                                v170 = v155 ? v157 : ((v151 & 1) != 0 ? v169 : v157);
                                if ((uint8_t)((v170 & 1) != 0 ? v169 : (uint32_t)(v168 >= v167)) == 1) {
                                    v171 = *(uint64_u *)&local_648[80];
                                    v172 = *(uint128_t *)&local_598[192];
                                    *(uint32_u *)&local_678[32] = *(uint128_t *)&local_598[208];
                                    *(uint32_u *)&local_678[36] = *(uint128_t *)&local_598[176];
                                    v173 = *(uint64_u *)&local_648[64];
                                    *(uint32_u *)&local_648[32] = v172;
                                    v174 = *(uint128_t *)&local_598[160];
                                    *(uint64_u *)&local_678[40] = v173;
                                    v175 = (uint64_t)local_6e8 + ((uint32_t)!(as_f32((uint32_t)v85) >= as_f32((uint32_t)v76)) << 2);
                                    v176 = *(float_u *)(v175 + 144);
                                    v177 = *(float_u *)(v175 + 152);
                                    v178 = (uint64_t)local_6e8 + ((uint32_t)(as_f32((uint32_t)v85) >= as_f32((uint32_t)v76)) << 2);
                                    v179 = *(float_u *)(v178 + 152);
                                    v180 = *(float_u *)(v178 + 144);
                                    *(uint32_u *)&local_648[36] = v174;
                                    *(uint64_u *)&local_648[40] = v171;
                                    v181 = (uint64_t)local_6e8 + (((uint32_t)(uint8_t)~v170 & 1) << 2);
                                    v182 = v177 - *(float_u *)(v181 + 200);
                                    v183 = (v179 - v177) * (*(float_u *)(v181 + 192) - v176) / (v180 - v176);
                                    v143 = as_u32(v182 + v183);
                                    a3 = *(ptr_u *)&local_6e8[56];
                                    v55 = *(uint128_t *)&local_6a8[32];
                                    v10 = *(uint128_t *)&local_6a8[16];
                                    v8 = *(uint128_t *)&local_648[96];
                                    v25 = *(uint32_u *)&local_648[48];
                                    goto L_b32;
                                }
                            }
                            v184 = *(uint128_t *)&local_648[144];
                            *(uint32_u *)&local_648[128] = (v129 & (uint32_t)*(uint128_u *)&local_598[16]) | (v94 & (uint32_t)*(uint128_u *)&local_598[48]);
                            v185 = *(uint128_t *)&local_648[112];
                            v186 = v_fsub32x4(v185, *(uint128_u *)&local_598[80]);
                            v187 = ((uint32_t)*(uint128_t *)&local_598[128] & (uint32_t)*(uint128_u *)&local_598[64]) | ((uint32_t)*(uint128_t *)&local_598[144] & (uint32_t)*(uint128_u *)&local_598[32]);
                            v188 = v_fsub32x4(v184, v185);
                            v189 = *(uint128_t *)&local_598[112];
                            *(uint128_t *)local_648 = v188;
                            *(uint128_t *)local_6a8 = v_fsub32x4(v189, v186);
                            sub_14168a220(local_678, local_6a8, local_648);
                            v190 = *(uint128_t *)&local_598[96];
                            v191 = *(uint128_t *)local_678;
                            *(uint128_t *)local_648 = v188;
                            *(uint128_t *)local_6a8 = v_fsub32x4(v190, v186);
                            sub_14168a220(local_678, local_6a8, local_648);
                            v192 = *(uint128_t *)local_678;
                            v193 = ((uint8_t)*(uint32_u *)&local_648[128] & 1) == 0;
                            if (v193) {
                                if ((v187 & 1) == 0) {
                                    v143 = 0xc479c000;
                                    a3 = *(ptr_u *)&local_6e8[56];
                                    v55 = *(uint128_t *)&local_6a8[32];
                                    v10 = *(uint128_t *)&local_6a8[16];
                                    v8 = *(uint128_t *)&local_648[96];
                                    v25 = *(uint32_u *)&local_648[48];
                                    goto L_b32;
                                }
                            }
                            v194 = v_fmul32x4(v192, v192);
                            v195 = v187 ^ 1;
                            v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                            v197 = (uint32_t)v196;
                            v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
                            v199 = rsqrtps(v198);
                            v200 = v_fmul32x4(v191, v191);
                            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                            v202 = (uint32_t)v201;
                            v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
                            v204 = rsqrtps(v203);
                            v205 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v198) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), v196));
                            v206 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v203) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v201));
                            v207 = v205 >= v206;
                            v208 = v193 ? v195 : ((v187 & 1) != 0 ? v207 : v195);
                            if ((uint8_t)((v208 & 1) != 0 ? v207 : (uint32_t)(v206 >= v205)) != 1) {
                                v143 = 0xc479c000;
                                a3 = *(ptr_u *)&local_6e8[56];
                                v55 = *(uint128_t *)&local_6a8[32];
                                v10 = *(uint128_t *)&local_6a8[16];
                                v8 = *(uint128_t *)&local_648[96];
                                v25 = *(uint32_u *)&local_648[48];
                            } else {
                                v209 = *(uint64_u *)&local_648[64];
                                v210 = *(uint128_t *)&local_598[208];
                                *(uint32_u *)&local_678[32] = *(uint128_t *)&local_598[192];
                                *(uint32_u *)&local_678[36] = *(uint128_t *)&local_598[160];
                                v211 = *(uint64_u *)&local_648[80];
                                *(uint32_u *)&local_648[32] = v210;
                                v212 = *(uint128_t *)&local_598[176];
                                *(uint64_u *)&local_678[40] = v211;
                                v213 = (uint64_t)local_6e8 + ((uint32_t)!(as_f32((uint32_t)v92) >= as_f32((uint32_t)v81)) << 2);
                                v214 = *(float_u *)(v213 + 152);
                                v215 = (uint64_t)local_6e8 + ((uint32_t)(as_f32((uint32_t)v92) >= as_f32((uint32_t)v81)) << 2);
                                v216 = *(float_u *)(v215 + 144);
                                v217 = v214 - *(float_u *)(v215 + 152);
                                *(uint32_u *)&local_648[36] = v212;
                                *(uint64_u *)&local_648[40] = v209;
                                v218 = *(float_u *)(v213 + 144);
                                v219 = (uint64_t)local_6e8 + (((uint32_t)(uint8_t)~v208 & 1) << 2);
                                v220 = *(float_u *)(v219 + 200) - v214;
                                v221 = v217 * (*(float_u *)(v219 + 192) - v218) / (v216 - v218);
                                v143 = as_u32(v220 + v221);
                                a3 = *(ptr_u *)&local_6e8[56];
                                v55 = *(uint128_t *)&local_6a8[32];
                                v10 = *(uint128_t *)&local_6a8[16];
                                v8 = *(uint128_t *)&local_648[96];
                                v25 = *(uint32_u *)&local_648[48];
                            }
                        }
                    L_b32:
                        if (!(as_f32(v143) > 0.0f)) {
                            v95 = 0;
                            goto continue_b24;
                        }
                        v222 = v143;
                        v223 = v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), *(uint128_u *)&local_598[224]);
                        v224 = v_fmul32x4(v223, v223);
                        if (!(as_f32((uint32_t)*(uint128_t *)&local_598[288]) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7))))) {
                            v95 = 0;
                            goto continue_b24;
                        }
                        *(uint128_t *)v64 = v223;
                        v95 = 1;
                        goto continue_b24;
                    }
                    v55 = *(uint128_t *)&local_6a8[32];
                    v10 = *(uint128_t *)&local_6a8[16];
                    v8 = *(uint128_t *)&local_648[96];
                } else {
                    v10 = *(uint128_t *)&local_6a8[16];
                }
                v95 = 0;
            }
        continue_b24:
            *(uint8_t *)(local_6e8 + v63 + 704) = v95;
            v225 = v59 + 1;
            if (v59 != 1) {
                v59 = v225;
                v60 = (uint64_t)local_3e8;
            } else {
                break;
            }
        }
        v226 = v54 + (uint64_t)v59 + 1;
        v227 = v53 + 1;
        if (v227 != (uint32_t)v25) {
            v53 = v227;
            v54 = v226;
        } else {
            break;
        }
    }
    if (v226 == 0) {
        return 0;
    }
    v228 = v54 + v225;
    v229 = (uint64_t)v8;
    v230 = 0;
    v231 = 3.4028235e38f;
    v232 = 0xffffffff;
    do {
        v233 = v230;
        if (*(uint8_t *)(local_6e8 + v233 + 704) == 1) {
            v234 = *(uint64_u *)(local_6e8 + (v233 << 4) + 896);
            v235 = v_fmul32x4(v_shuffle64x2(v234, v234, 0, 0), v_shuffle64x2(v229, v229, 0, 0));
            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
            v232 = v231 > as_f32((uint32_t)v236) ? (uint32_t)v230 : v232;
            v231 = f32_min_x86(as_f32((uint32_t)v236), v231);
        }
        v237 = v230 + 1;
        v230 = v237;
    } while (v228 != (uint32_t)v230);
    if ((int32_t)v232 > -1) {
        *(uint128_t *)a3 = *(uint128_t *)(local_6e8 + ((uint64_t)v232 << 4) + 896);
        v238 = ((uint64_t)v237 & 0xffffffffffffff00) | 1;
    } else {
        v238 = 0;
    }
    return v238;
}

void sub_14168a220(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_48 = v1;
    sub_14168a270(&local_38, &local_48, &local_58);
    *(uint128_t *)a1 = v_fsub32x4(v1, local_38);
    return;
}

void sub_14168a270(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)a2;
    v3 = (uint64_t)v1;
    v4 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v3, v3, 0, 0));
    v5 = v_fmul32x4(v1, v1);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
    return;
}

uint64_t class_1465eb060__vf12(uint64_t a1, struct s_14168a2c0_1 *a2)
{
    struct s_14168a2c0_33 *v1, *v17;
    struct s_14168a2c0_34 *v2;
    struct s_14168a2c0_35 *v3;
    struct s_14168a2c0_36 *v4;
    uint128_t v5, v19, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v79;
    uint8_t v6, v8, v9, v10, v11, v12, v18, v78;
    uint32_t v7, v20, v21, v25, v75, v80;
    uint64_t v13, v14, v16, v81;
    struct s_14168a2c0_37 *v15;
    struct s_14168a2c0_38 *v22;
    struct s_14168a2c0_39 *v23;
    uint8_t local_139;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;

    v1 = (struct s_14168a2c0_33 *)a2->f0x0_64;
    v2 = (struct s_14168a2c0_34 *)a2->f0x10_64;
    v3 = (struct s_14168a2c0_35 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(v4->f0x8_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4);
    }
    v5 = v3->f0x60_64;
    v6 = v2->f0xe4_32;
    v7 = v3->f0x14c_32;
    v8 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), 0)) & 3;
    if (((uint8_t)v7 & 8) != 0) {
        v9 = a2->f0x38_8;
        v10 = (v8 == 3) | v9;
        v4 = (struct s_14168a2c0_36 *)(((uint64_t)v4 & 0xffffffffffffff00) | v10);
        if (v10 == 0) {
            v11 = v2->f0x17f_8;
        } else {
            v11 = v9;
        }
        v12 = v11 ^ 1;
    } else {
        v12 = 0;
    }
    v13 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v6 & 1) != 0 || v12 != 0), 0)) {
        return v13;
    }
    v14 = sub_14168a860(a2);
    v15 = (struct s_14168a2c0_37 *)a2->f0x18_64;
    local_139 = v14;
    if (v15->f0x20_32 != 5) {
        v16 = (v14 & 0xffffffffffffff00) | local_139;
    } else {
        v17 = (struct s_14168a2c0_33 *)a2->f0x0_64;
        v18 = v8 != 3;
        v19 = v17->f0x68_64;
        v20 = v17->f0x1c_32;
        local_128 = v_shuffle64x2(v19, v19, 0, 0);
        v21 = (uint32_t)sub_14013d470(v20);
        v22 = (struct s_14168a2c0_38 *)sub_1412eed00(v17, v21 - 2);
        v23 = (struct s_14168a2c0_39 *)a2->f0x28_64;
        v24 = v22->f0xf0_64;
        v25 = v7 & 4;
        local_118 = v23->f0xf0_64;
        local_108 = v24;
        sub_1413a5960(&local_f8, &local_108, &local_118);
        v26 = v23->f0x6c_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.63661975f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v31, v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v27));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v35 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v30 & u128(0x100000001, 0x100000001);
        v37 = v_select32x4(v_eq32x4(v36, 0), v34, v35);
        v38 = v_select32x4(v_sub32x4(0, v36), v34, v35);
        v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        local_138 = v39;
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = (uint128_t)as_u32(0.63661975f * v3->f0x6c_f32);
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v3->f0x6c_32;
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v49 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v44 & u128(0x100000001, 0x100000001);
        v51 = v_select32x4(v_eq32x4(v50, 0), v48, v49);
        v52 = v_select32x4(v_sub32x4(0, v50), v48, v49);
        v53 = *(uint32_u *)(a2->f0x20_64 + 92);
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = (uint128_t)as_u32(as_f32((uint32_t)v54) * 0.63661975f);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v54));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v63 = v57 & u128(0x100000001, 0x100000001);
        v64 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
        v65 = v_select32x4(v_sub32x4(0, v63), v62, v61);
        v66 = local_138;
        v67 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v68 = v_shuffle32x4(v40, v66, 0, 0, 4, 4);
        v69 = v_shuffle32x4(v66, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
        v70 = local_f8;
        v71 = v_shuffle64x2(v70, v70, 0, 0);
        v72 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 7), v71);
        v73 = v_fmul32x4(v_shuffle32x4(v69, v69, 0, 2, 5, 7), v71);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
        v75 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), local_128));
        v76 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v77 = v_fmul32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 7), v_shuffle32x4(v76, v76, 0, 2, 5, 7));
        v78 = v2->f0x17f_8;
        if (__builtin_expect(!!((((~(uint8_t)v75 & 3) != 0) | v78 | ((movemask32x4(v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))) | v25) != 0)) == 0), 0)) {
            v79 = v2->f0x48_64;
            v80 = movemask32x4(v_fcmp_oeq32x4(0, v_shuffle32x4(v79, v79, 0, 1, 4, 4)));
            v18 = v21 > 1;
            v81 = ((uint64_t)v80 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v80 & 3) == 0);
        } else {
            v81 = ((uint64_t)v75 & 0xffffffffffffff00) | v78;
        }
        v16 = (v81 & 0xffffffffffffff00) | (local_139 | (v18 & (uint8_t)v81));
    }
    return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
}

int8_t sub_14168a860(struct s_14168a860_0 *a1)
{
    struct s_14168a860_32 *v1;
    uint32_t v2;
    struct s_14168a860_33 *v3;
    struct s_14168a860_34 *v4;
    uint128_t v5, v6, v7, v8, v9;

    if (__builtin_expect(!!(a1->f0x38_8 == 1), 0)) {
        v1 = (struct s_14168a860_32 *)a1->f0x0_64;
        v2 = (uint32_t)sub_14013d470(v1->f0x1c_32);
        if (v2 >= 2) {
            v3 = (struct s_14168a860_33 *)a1->f0x28_64;
            v4 = (struct s_14168a860_34 *)sub_1412eed00(v1, v2 - 2);
            v5 = v_fsub32x4((uint128_t)v4->f0xf8_64, (uint128_t)v3->f0xf8_64);
            v6 = v_fmul32x4(v5, v5);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = rsqrtps(v8);
            return (v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}

int8_t sub_14168a910(struct s_14168a910_0 *a1, struct s_14168a910_1 *a2, void *a3)
{
    struct s_14168a910_33 *v1, *v7;
    uint64_t v2, v9, v15, v24;
    struct s_14168a910_34 *v3;
    struct s_14168a910_35 *v4;
    uint8_t v5, v13, v23, v53, v85;
    uint32_t v6, v8, v12, v14, v52, v82, v84;
    struct s_14168a910_36 *v10;
    float v11;
    struct s_14168a860_0 *v16;
    bool v17, v18, v19;
    struct s_14168a910_37 *v20;
    uint128_t v21, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83;
    struct s_14168a910_38 *v25;
    struct s_14168a910_39 *v26;
    uint8_t local_131;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;

    v1 = (struct s_14168a910_33 *)a1->f0x0_64;
    v2 = a1->f0x28_64;
    v3 = (struct s_14168a910_34 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(v4->f0x8_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4);
    }
    v5 = 1;
    if (__builtin_expect(!!((a2->f0xd4_8 & 1) != 0), 0)) {
        return v5;
    }
    v6 = v3->f0x14c_32;
    if (((a1->f0x38_8 ^ 1) & (uint8_t)((v6 & 8) >> 3)) != 0) {
        return v5;
    }
    local_128 = (uint64_t)a2;
    v7 = (struct s_14168a910_33 *)a1->f0x0_64;
    local_120 = v2;
    v8 = v7->f0x1c_32;
    v9 = sub_14013d470(v8);
    if ((uint32_t)v9 < 2) {
        return 1;
    }
    v10 = (struct s_14168a910_36 *)a1->f0x30_64;
    v11 = v7->f0x26c_f32;
    v12 = v3->f0x148_32;
    v13 = *(uint8_t *)a3;
    local_130 = (uint64_t)a1;
    v14 = v12 - v10->f0xac_32 - 2;
    if ((v13 & 1) == 0) {
        v15 = v9;
    } else {
        v16 = (struct s_14168a860_0 *)local_130;
        local_131 = v14 < 0xfffffffd;
        v17 = v11 > 0.75f;
        v15 = sub_14168a860(v16);
        if ((uint8_t)v15 != 0 && (v17 | local_131) != 0) {
            return 0;
        }
    }
    if ((v13 & 2) == 0) {
        v9 = v15;
        return 1;
    }
    v18 = v14 < 0xfffffffd;
    v19 = v11 > 0.75f;
    v20 = (struct s_14168a910_37 *)sub_1412eed20(v7, v8 - 1);
    v21 = v_fadd32x4(v_fadd32x4((uint128_t)v20->f0x124_64, (uint128_t)v20->f0x12c_64), (uint128_t)v20->f0x48_64);
    v22 = v_fmul32x4(v21, v21);
    v23 = !(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
    v24 = ((uint64_t)v20 & 0xffffffffffffff00) | v23;
    if ((((uint8_t)v6 >> 2) & v23) != 0 || (v19 | v18) == 0) {
        v9 = v24;
    } else {
        v25 = (struct s_14168a910_38 *)sub_1412eed00(v7, (uint32_t)v9 - 2);
        v26 = (struct s_14168a910_39 *)local_120;
        v27 = v25->f0xf0_64;
        v28 = v1->f0x68_64;
        local_118 = v26->f0xf0_64;
        local_108 = v27;
        sub_1413a5960(&local_f8, &local_108, &local_118);
        v29 = v26->f0x6c_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint128_t)as_u32(as_f32((uint32_t)v30) * 0.63661975f);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v30));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
        v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
        v42 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v42);
        v44 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v_shuffle32x4(v44, v43, 0, 0, 4, 4);
        v46 = v_shuffle32x4(v43, v44 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
        v47 = local_f8;
        v48 = v_shuffle64x2(v47, v47, 0, 0);
        v49 = v_fmul32x4(v48, v_shuffle32x4(v45, v45, 0, 2, 5, 7));
        v50 = v_fmul32x4(v48, v_shuffle32x4(v46, v46, 0, 2, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v52 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle64x2(v28, v28, 0, 0)));
        v53 = ~(uint8_t)v52;
        if ((v53 & 3) != 0) {
            v9 = ((uint64_t)v52 & 0xffffffffffffff00) | v53;
        } else {
            v54 = (uint128_t)as_u32(0.63661975f * v20->f0x6c_f32);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v57 = v20->f0x6c_32;
            v58 = v_sitof32x4(v56);
            v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v57, v57, 0, 0, 0, 0)));
            v60 = v_fmul32x4(v59, v59);
            v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
            v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v56 & u128(0x100000001, 0x100000001);
            v64 = v_select32x4(v_eq32x4(v63, 0), v61, v62);
            v65 = v_select32x4(v_sub32x4(0, v63), v61, v62);
            v66 = *(uint32_u *)(*(uint64_u *)(local_130 + 32) + 92);
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = (uint128_t)as_u32(as_f32((uint32_t)v67) * 0.63661975f);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = v_ftosi_rtz32x4(v_fadd32x4(v69, (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v71 = v_sitof32x4(v70);
            v72 = v_fmuladd32x4(v71, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v67));
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
            v76 = v70 & u128(0x100000001, 0x100000001);
            v77 = v_select32x4(v_eq32x4(v76, 0), v75, v74);
            v78 = v_select32x4(v_sub32x4(0, v76), v75, v74);
            v79 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v56, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v80 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v70, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v81 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 2, 5, 7), v_shuffle32x4(v79, v79, 0, 2, 5, 7));
            v82 = movemask32x4(v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))));
            if ((uint8_t)v82 != 0) {
                v9 = v82;
            } else {
                v83 = *(uint64_u *)(local_128 + 56);
                v84 = movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v83, v83, 0, 1, 4, 4), 0));
                v85 = (uint8_t)v84 & 3;
                if (v85 == 3) {
                    return 0;
                }
                v9 = ((uint64_t)v84 & 0xffffffffffffff00) | v85;
            }
        }
    }
    return 1;
}
