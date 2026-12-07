#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1421547c0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"
#include "americas/src/sub_story/game/peds/peds_1451676d0.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/physics/physics_1455d1e20.h"
#include "americas/src/sub_story/game/network/network_1455da240.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140299fc0(struct s_140299fc0_0 *a1, void *a2, struct s_14029b340_0 *a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_1451650d0(((char *)((void *)a1)) + 276, a1->f0x134_32, local_28);
    local_38 = *(uint128_t *)a2;
    return sub_14029b340(a3, ((uint64_t)(&local_38)), ((uint64_t)(local_28)), (uint32_t)v1);
}

int32_t sub_14029a010(struct s_14029a010_0 *a1, void *a2, struct s_14029b340_0 *a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_1451650d0(((char *)((void *)a1)) + 292, a1->f0x134_32, local_28);
    local_38 = *(uint128_t *)a2;
    return sub_14029b340(a3, ((uint64_t)(&local_38)), ((uint64_t)(local_28)), (uint32_t)v1);
}

void sub_14029a060(struct s_14029a060_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    a1->f0xd0_32 = a2;
    a1->f0x84_16 = a2;
    a1->f0xd4_32 = v1;
    a1->f0x120_8 = a4;
    a1->f0x82_8 = a3;
    a1->f0x88_64 = v2;
    a1->f0x118_64 = v3;
    a1->f0xf0_64 = v4;
    a1->f0xb8_64 = v5;
    a1->f0xb0_64 = v6;
    a1->f0xd8_8 = 1;
    return;
}

void sub_14029a0d0(void *a1, struct s_14029a0d0_1 *a2, void *a3, uint16_t a4)
{
    struct s_14029a0d0_33 *v1;
    struct s_14029a0d0_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v8;
    uint128_t local_68;

    v1 = ((struct s_14029a0d0_33 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    if (__builtin_expect(!!(a4 != 0xfffe && v1->f0x10_8 == 6 && v1->f0x9a_16 > a4), 1)) {
        v2 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v1->f0x70_64 + ((uint64_t)a4 << 3))));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            sub_14517c950(a2, &local_68, a4);
            v3 = v2->f0x50_32;
            v4 = v2->f0x54_32;
            v5 = v2->f0x58_32;
            v6 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v7 = local_68;
            v8 = (uint64_t)&local_68;
            v9 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v10 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v11 = v_fmuladd32x4(v10, *(uint128_u *)(v8 + 32), v_fmuladd32x4(v9, *(uint128_u *)(v8 + 16), v_fmuladd32x4(v7, v6, *(uint128_u *)(v8 + 48))));
            *(uint128_t *)a1 = v11;
            return;
        }
    }
    if (a3 == NULL) {
        sub_14517c950(a2, &local_68, a4);
        v12 = v1->f0x50_32;
        v13 = v1->f0x54_32;
        v14 = v1->f0x58_32;
        v6 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v7 = local_68;
        v8 = (uint64_t)&local_68;
        v9 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v11 = v_fmuladd32x4(v10, *(uint128_u *)(v8 + 32), v_fmuladd32x4(v9, *(uint128_u *)(v8 + 16), v_fmuladd32x4(v7, v6, *(uint128_u *)(v8 + 48))));
        *(uint128_t *)a1 = v11;
        return;
    }
    v15 = *(uint128_t *)(((char *)(a3)) + 192);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    *(uint128_t *)a1 = v11;
    return;
}

uint64_t class_146622928::vf0(struct s_140299310_0 *a2, struct s_14029a1b0_2 *a3, struct s_140299310_2 *a4)
{
    struct class_146622928 *self = this;
    void *v1, *v2, *v9, *v10, *v11;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v12, v13, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[96];
    uint8_t local_68[96];

    v1 = *(ptr_u *)local_e8;
    *(v256_u *)local_e8 = *(v256_u *)&self->f0x10_64;
    v2 = *(ptr_u *)&local_e8[16];
    v3 = *(v256_u *)v1;
    v4 = *(v256_u *)(((char *)(v1)) + 32);
    v5 = *(v256_u *)(((char *)(v1)) + 64);
    *(ptr_u *)local_e8 = local_68;
    *(v256_u *)local_68 = v3;
    *(v256_u *)&local_68[32] = v4;
    *(v256_u *)&local_68[64] = v5;
    v6 = *(v256_u *)v2;
    v7 = *(v256_u *)(((char *)(v2)) + 32);
    v8 = *(v256_u *)(((char *)(v2)) + 64);
    *(ptr_u *)&local_e8[16] = local_c8;
    *(v256_u *)local_c8 = v6;
    *(v256_u *)&local_c8[32] = v7;
    *(v256_u *)&local_c8[64] = v8;
    if (__builtin_expect(!!((*(uint8_t *)(self->f0x10_64 + 44) & 8) != 0), 0)) {
        *(uint64_u *)&local_68[64] = *(uint64_u *)(a3->f0x0_64 + 64);
    }
    if (__builtin_expect(!!((*(uint8_t *)(self->f0x20_64 + 44) & 8) != 0), 0)) {
        *(uint64_u *)&local_c8[64] = *(uint64_u *)(a3->f0x10_64 + 64);
    }
    v9 = (void *)self->f0x8_64;
    v10 = ((char *)((void *)a4)) + ((int64_t)(int32_t)self->f0x30_32 << 4);
    v11 = ((char *)(v10)) + 16;
    v12 = *(uint32_u *)v11;
    v13 = *(uint32_u *)(((char *)(v10)) + 20);
    v14 = *(uint32_u *)(((char *)(v10)) + 24);
    *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 400), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 384), v_fmuladd32x4(*(uint128_t *)(((char *)(v9)) + 368), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 416))));
    return sub_140299310(a2, ((struct s_140299310_1 *)(local_e8)), a4);
}

void sub_14029a2d0(struct s_14029a2d0_0 *a1, void *a2, struct s_14029a2d0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14029a2d0_33 *v1;
    uint8_t v2;
    struct s_14029c690_1 *v3;
    uint64_t v4, v5;
    struct s_14029a2d0_32 *v6;
    void *v7, *v14;
    uint128_t v8, v9, v10, v11;
    float v12;
    bool v13;

    v1 = (struct s_14029a2d0_33 *)a5;
    v2 = a1->f0x8b_8;
    if (v2 == 0) {
        sub_1451653a0(a1); return;
    }
    v3 = (struct s_14029c690_1 *)a3->f0x40_64;
    v4 = v1->f0x40_64;
    v5 = 0;
    for (;;) {
        v6 = (struct s_14029a2d0_32 *)sub_145165400();
        v7 = (void *)(v6->f0x8_64 + *(uint16_u *)(((char *)((void *)a1)) + (v5 << 1) + 112) * v6->f0x14_32);
        if (*(int32_u *)(((char *)(v7)) + 76) >= 1) {
            v8 = *(uint32_u *)(((char *)(v7)) + 12);
            v9 = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(v7)) + 64), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v7)), *(uint128_u *)(((char *)(v7)) + 16));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (v_fcmp_ole32x4(u128(0x39d1b71739d1b717, 0x39d1b71739d1b717), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) != 0) {
                if ((uint8_t)sub_14029bf30(((struct s_140007de0_32 *)(a1)), ((struct s_14029bf30_1 *)(v7)), a2, v3, ((uint64_t)(a3)), a4, v4, ((uint64_t)(v1))) == 0) {
                    v12 = *(float_u *)(((char *)(v7)) + 228);
                    v13 = f32_unordered(v12, 0.0f);
                    if (!f32_lessgreater(v12, 0.0f) && !v13 && (a1->f0x8d_8 & 1) == 0) {
                        v14 = ((char *)(v7)) + 143;
                        *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
                    }
                }
            }
        }
        v5 = v5 + 1;
        if (v2 == v5) break;
    }
    sub_1451653a0(a1); return;
}

int32_t sub_14029a420(struct s_14029a420_0 *a1, struct s_14029a420_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    int32_t v1, v6;
    struct s_14029a420_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v22, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v16, v17, v18, v19, v20, v21, v23, v25;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x8b_8 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14029a420_32 *)a5;
        v3 = a7;
        local_88 = *(uint128_t *)v2;
        local_98 = *(uint128_t *)a4;
        v4 = sub_145167000(a1, a3, ((uint64_t)(&local_98)), &local_88, ((uint64_t)(&local_a8)), v3);
        v1 = v4;
        if ((uint8_t)v4 != 0) {
            v5 = local_a8;
            v6 = a6;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
            v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
            v13 = v_shuffle64x2(v11, v11, 1, 2);
            v14 = cosf(v6);
            v15 = sinf(v6);
            v16 = 1.0f - as_f32((uint32_t)v14);
            v17 = as_f32((uint32_t)v11) * v16;
            v18 = as_f32((uint32_t)v13) * as_f32((uint32_t)v15);
            v19 = as_f32((uint32_t)v12) * v17;
            v20 = as_f32((uint32_t)v13) * v17;
            v21 = as_f32((uint32_t)v13) * (as_f32((uint32_t)v12) * v16);
            v22 = a2->f0x30_32;
            v23 = as_f32((uint32_t)v12) * as_f32((uint32_t)v15);
            v24 = a2->f0x24_32;
            v25 = as_f32((uint32_t)v11) * as_f32((uint32_t)v15);
            v26 = a2->f0x28_32;
            v27 = v_shuffle32x4(v_shuffle32x4(insert128(v11, as_u32(f32_fma(v16, as_f32((uint32_t)v11) * as_f32((uint32_t)v11), as_f32((uint32_t)v14))), 0, 32), insert128(v12, as_u32(v19 + v18), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(v20 - v23), 0, 32), 0, 1, 4, 3);
            v28 = a2->f0x8_32;
            v29 = a2->f0x18_32;
            v30 = v_shuffle32x4(v_shuffle32x4(insert128(v12, as_u32(v19 - v18), 0, 32), insert128(v12, as_u32(f32_fma(v16, as_f32((uint32_t)v12) * as_f32((uint32_t)v12), as_f32((uint32_t)v14))), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(v21 + v25), 0, 32), 0, 1, 4, 3);
            v31 = v2->f0x0_32;
            v32 = v2->f0x8_32;
            v33 = v_shuffle32x4(v_shuffle32x4(insert128(v13, as_u32(v20 + v23), 0, 32), insert128(v13, as_u32(v21 - v25), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(f32_fma(v16, as_f32((uint32_t)v13) * as_f32((uint32_t)v13), as_f32((uint32_t)v14))), 0, 32), 0, 1, 4, 3);
            v34 = v2->f0x4_32;
            v35 = a2->f0x0_32;
            v36 = a2->f0x4_32;
            v37 = a2->f0x10_32;
            v38 = v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0))))), *(uint128_u *)v2));
            v39 = a2->f0x14_32;
            v40 = a2->f0x20_32;
            v41 = a2->f0x38_32;
            v42 = a2->f0x34_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v33, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38));
        }
    }
    return v1;
}

void sub_14029a6b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    return;
}

void sub_14029a6e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a1;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fmuladd32x4(v2, v_fsub32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), v_fsub32x4(v3, v1));
    return;
}

uint64_t sub_14029a730(struct s_14029a730_0 *a1, struct s_14029a730_1 *a2, struct s_140299470_0 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v43, v45, v46, v48, v49, v51, v52,
        v53, v54, v55, v57, v58, v59, v60, v61;
    void *v2, *v40, *v44, *v47;
    struct s_14029a730_32 *v9;
    struct s_14029a730_33 *v10;
    uint64_t v11, v13, v21;
    uint8_t v12;
    bool v14;
    uint32_t v15, v37, v56;
    struct s_140299470_0 *v50;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[12];
    uint8_t local_278[144];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint8_t local_198[169];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = ((char *)((void *)a1)) + 64;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v9 = (struct s_14029a730_32 *)a1->f0x90_64;
    v10 = (struct s_14029a730_33 *)a1->f0x98_64;
    local_2d8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_2e8 = v1;
    local_2c8 = v3;
    v11 = sub_14029acd0(a1, &local_1d8, &local_1e8);
    v12 = a1->f0xa8_8;
    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
        sub_1451676d0(v9, v10, a1, v2, v12 & 1, ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)));
    }
    v13 = a1->f0xa0_64;
    *(uint64_u *)&local_198[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_198[136] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_198[144] = v9;
    *(ptr_u *)&local_198[152] = v10;
    *(uint64_u *)&local_198[160] = v13;
    *(uint8_t *)&local_198[168] = v12;
    v14 = (v12 & 1) != 0;
    if (v14) {
        v15 = 1;
    } else {
        *(uint8_t *)&local_198[168] = ((v10->f0x11_8 | v9->f0x11_8) >> 2) & 1;
        v15 = 3;
    }
    v16 = local_2d8;
    v17 = local_2e8;
    v18 = local_1e8;
    v19 = local_1d8;
    v20 = local_2c8;
    *(uint128_t *)local_198 = v4;
    *(uint128_t *)&local_198[16] = v16;
    *(uint128_t *)&local_198[32] = v17;
    *(uint128_t *)&local_198[64] = v20;
    *(uint128_t *)&local_198[80] = v6;
    *(uint128_t *)&local_198[96] = v7;
    *(uint128_t *)&local_198[112] = v8;
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v19, v18, v5);
    v21 = sub_140299470(a3, ((struct s_140299470_1 *)(local_198)), 1, local_1c8);
    v22 = *(uint128_t *)local_1c8;
    if (!v14) {
        local_2a0 = (uint64_t)v10;
        *(uint128_t *)&local_278[112] = v8;
        *(uint128_t *)&local_278[128] = v5;
        v23 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(u128(0x3f7f06923f7f0692, 0x3f7f06923f7f0692), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v25 = local_2e8;
            v26 = local_2d8;
            local_2a8 = (uint64_t)a3;
            local_2b0 = (uint64_t)v9;
            v27 = v_shuffle32x4(v4, v25, 0, 4, 1, 5);
            v28 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v_shuffle32x4(v4, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v30 = local_2c8;
            v31 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
            v32 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
            v33 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
            *(uint128_t *)&local_278[80] = v29;
            *(uint128_t *)&local_278[64] = v31;
            *(uint128_t *)&local_278[48] = v32;
            v34 = v_shuffle32x4(v30, v7, 0, 4, 1, 5);
            v35 = v_shuffle32x4(v_shuffle32x4(v30, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v36 = v_shuffle32x4(v34, v33, 0, 4, 1, 5);
            *(uint128_t *)&local_278[32] = v35;
            *(uint128_t *)&local_278[16] = v36;
            v37 = v15 - 1;
            for (;;) {
                v38 = (uint32_t)v22;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = (void *)local_2b0;
                v41 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
                v42 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
                *(uint128_t *)local_278 = v_fmuladd32x4(v_fneg32x4(v42), v29, v_fneg32x4(v_fmuladd32x4(v41, v32, v_fmul32x4(v31, v39))));
                VCALL(v40, 20)(v40, local_278, local_298, v42);
                v43 = *(uint32_u *)&local_298[4];
                v44 = (void *)local_2a0;
                v45 = *(uint32_u *)&local_298[8];
                v46 = *(uint32_u *)local_298;
                *(uint128_t *)local_278 = v_fmuladd32x4(v35, v42, v_fmuladd32x4(v_shuffle32x4(v34, v33, 2, 6, 3, 7), v41, v_fmul32x4(v36, v39)));
                v47 = *(ptr_u *)v44;
                *(uint128_t *)&local_278[96] = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                VTCALL(v47, 20)(v44, local_278, local_298);
                v48 = *(uint32_u *)local_298;
                v49 = *(uint32_u *)&local_298[4];
                v50 = (struct s_140299470_0 *)local_2a8;
                v51 = *(uint32_u *)&local_298[8];
                v52 = *(uint128_t *)&local_278[128];
                v53 = v_shuffle32x4(v_fmul32x4(v22, v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(local_2c8, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_278[112]))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0)), local_2e8, v_fneg32x4(v_fmuladd32x4(*(uint128_t *)&local_278[96], local_2d8, v_fmuladd32x4(v4, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v52)))))), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v18 = v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a)), 0);
                *(uint128_t *)&local_198[48] = v_fmuladd32x4(v22, v18, v52);
                v21 = sub_140299470(v50, ((struct s_140299470_1 *)(local_198)), 1, local_1c8);
                v55 = *(uint128_t *)local_1c8;
                v56 = v37 - 1;
                if (v37 == 1) {
                    v19 = v22;
                    v22 = v55;
                    break;
                }
                v57 = v_shuffle32x4(v_fmul32x4(v22, v55), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(u128(0x3f7f06923f7f0692, 0x3f7f06923f7f0692), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v19 = v22;
                    v22 = v55;
                    break;
                }
                v22 = v55;
                v31 = *(uint128_t *)&local_278[64];
                v36 = *(uint128_t *)&local_278[16];
                v32 = *(uint128_t *)&local_278[48];
                v29 = *(uint128_t *)&local_278[80];
                v35 = *(uint128_t *)&local_278[32];
                v37 = v56;
            }
        }
    }
    v59 = *(uint128_t *)local_1c8;
    v60 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v18), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), *(uint128_u *)&local_1c8[16]);
    *(uint128_t *)a2 = v59;
    a2->f0x20_8 = 1;
    return v21;
}

int8_t sub_14029acd0(struct s_14029acd0_0 *a1, void *a2, void *a3)
{
    struct s_14029acd0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v18, v20, v23, v24, v25, v26, v27,
        v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v11, *v12, *v17, *v19, *v21, *v22, *v30, *v32;
    uint8_t v42;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (struct s_14029acd0_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x27_8 & 2) != 0), 0)) {
        v2 = *(uint128_u *)(((char *)((void *)v1)) + 8);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
        v8 = rcpps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v2);
        v10 = (uint32_t)v9;
        v11 = ((char *)((void *)a1)) + 16;
        v12 = ((char *)((void *)a1)) + 32;
        v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)v11, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a1)));
        v14 = *(uint128_t *)v11;
        *(uint128_t *)a2 = v13;
        v15 = *(uint128_t *)a1;
        v16 = *(uint128_t *)v12;
        v17 = ((char *)((void *)a1)) + 80;
        v18 = *(uint128_t *)v17;
        v19 = ((char *)((void *)a1)) + 64;
        v20 = *(uint128_t *)v19;
        v21 = (void *)a1->f0x90_64;
        v22 = (void *)a1->f0x98_64;
        v23 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
        v26 = (uint32_t)v13;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v29 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v30 = ((char *)((void *)a1)) + 96;
        v31 = *(uint128_t *)v30;
        local_b8 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v28, v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_fmul32x4(v27, v_shuffle32x4(v23, v24, 0, 4, 1, 5)))));
        v32 = *(ptr_u *)v21;
        v33 = v_shuffle32x4(v20, v31, 0, 4, 1, 5);
        VTCALL(v32, 20)(v21, &local_b8, local_a8, v32);
        v34 = *(uint32_u *)local_a8;
        v35 = *(uint32_u *)&local_a8[4];
        v36 = *(uint32_u *)&local_a8[8];
        local_b8 = v_fmuladd32x4(v29, v_shuffle32x4(v_shuffle32x4(v20, v31, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v28, v_shuffle32x4(v33, v25, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v33, v25, 0, 4, 1, 5), v27)));
        VCALL(v22, 20)(v22, &local_b8, local_a8);
        v37 = *(uint32_u *)local_a8;
        v38 = *(uint32_u *)&local_a8[4];
        v39 = *(uint32_u *)&local_a8[8];
        v40 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v30, v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_t *)v19, *(uint128_u *)(((char *)((void *)a1)) + 112)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), *(uint128_u *)v12, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)(((char *)((void *)a1)) + 48)))))), v13), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a)), 0);
        v42 = 1;
    } else {
        v42 = 0;
    }
    return v42;
}

void sub_14029af50(struct s_14029af50_0 *a1, struct s_14029af50_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v6, *v9, *v11, *v32, *v36, *v39, *v63;
    struct s_14029af50_32 *v2;
    uint128_t v3, v5, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v33, v34, v37, v38, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65;
    uint64_t v27;
    struct s_14029af50_33 *v35;
    struct s_14029af50_34 *v41;
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    v2 = ((struct s_14029af50_32 *)(*(ptr_u *)v1));
    v3 = *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)(1 - a3) << 4));
    v4 = ((char *)((void *)v2)) + 48;
    v5 = v_fsub32x4(v3, *(uint128_u *)v4);
    v6 = ((char *)((void *)v2)) + 16;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)v2;
    v9 = ((char *)((void *)v2)) + 32;
    v10 = *(uint128_t *)v9;
    v11 = (void *)v2->f0x40_64;
    v12 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v14 = (uint32_t)v5;
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v13, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 21))(v11, &local_f8, local_108, local_118)   == 0) {
        return;
    }
    v15 = *(uint128_t *)v2;
    v16 = *(uint32_u *)local_118;
    v17 = *(uint128_t *)v6;
    v18 = *(uint32_u *)&local_118[4];
    v19 = *(uint128_t *)v9;
    v20 = *(uint32_u *)&local_118[8];
    v21 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v22 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15)));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v23 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (v_fcmp_olt32x4(u128(0x3f7c1c5c3f7c1c5c, 0x3f7c1c5c3f7c1c5c), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) != 0) {
        v25 = *(uint32_u *)local_108;
        v26 = *(uint32_u *)&local_108[4];
        v27 = a3;
        v28 = a1->f0x60_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = *(uint32_u *)&local_108[8];
        v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v19, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v17, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v15, *(uint128_u *)v4)));
        v32 = ((char *)((void *)a2)) + (v27 << 4);
        v33 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(v31, *(uint128_u *)v32)), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v29) != 0) {
            v35 = ((struct s_14029af50_33 *)(*(ptr_u *)a6));
            v36 = ((char *)((void *)v35)) + 16;
            v37 = *(uint128_t *)v36;
            v38 = *(uint128_t *)v35;
            v39 = ((char *)((void *)v35)) + 32;
            v40 = *(uint128_t *)v39;
            v41 = (struct s_14029af50_34 *)v35->f0x40_64;
            v42 = v_shuffle32x4(v38, v40, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
            v44 = (uint32_t)v22;
            v45 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v38, v40, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v43, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_select32x4(v_fcmp_olt32x4(0, v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), u128(0x3f80000000000000, 0x3f800000));
            local_e8 = v50;
            VCALL(v41, 20)(v41, &local_e8, &local_d8, u128(0x3f80000000000000, 0x3f800000));
            v51 = v41->f0x2c_32;
            v52 = v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0), local_d8);
            v53 = (uint32_t)v52;
            v54 = v_shuffle32x4(v_fmul32x4(v22, v_fadd32x4(v31, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), *(uint128_u *)v39, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), *(uint128_u *)v36, v_fmuladd32x4(*(uint128_t *)v35, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 48))))))), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v29) != 0) {
                a2->f0x8f_8 = a2->f0x8f_8 | 4;
                *(uint128_t *)v32 = v_shuffle32x4(v31, *(uint128_u *)v32, 0, 1, 2, 7);
                v56 = v_fsub32x4(v31, *(uint128_u *)(((char *)(a4)) + 48));
                v57 = *(uint128_t *)(((char *)(a4)) + 16);
                v58 = *(uint128_t *)a4;
                v59 = *(uint128_t *)(((char *)(a4)) + 32);
                v60 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                v61 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
                v62 = (uint32_t)v56;
                v63 = ((char *)(v32)) + 32;
                *(uint128_t *)v63 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v61, 0, 4, 1, 5), v_shuffle32x4(v62, v62, 0, 0, 0, 0)))), *(uint128_u *)v63, 0, 1, 2, 7);
                v64 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(v3, v31)), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                *(uint128_t *)a2 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), *(uint128_u *)a2, 4, 5, 6, 3);
                *(uint16_u *)(((char *)((void *)a2)) + (v27 << 1) + 240) = *(uint16_u *)(*(uint64_u *)v1 + 28);
            }
        }
    }
    return;
}

int32_t sub_14029b340(struct s_14029b340_0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v7, v8, v10, v17, v22, v32, v55, v69, v73, v123;
    uint64_t v2, v3, v4, v6, v9, v11, v12, v13, v14, v15, v19, v20, v24, v25, v26, v28, v29, v31, v33,
        v34, v35, v36, v37, v39, v40, v41, v42, v45, v81, v86, v104, v109;
    void *v5, *v16, *v27, *v51, *v59, *v60, *v74, *v75, *v77, *v78, *v97, *v98, *v100, *v101;
    int32_t v18, v70, v72;
    int16_t v21, v23, v30;
    v256_t v38, v43, v46, v47, v52, v65, v66, v67, v68;
    uint128_t v44, v48, v49, v50, v53, v54, v57, v58, v62, v64, v71, v76, v80, v82, v83, v85, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v99, v103, v105, v106, v108, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121;
    struct s_14029b340_32 *v56;
    double v61, v63, v79, v84, v102, v107;
    bool v122;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint64_u *)local_118 = a3;
    v1 = a1->f0xd4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x108_64;
    *(uint64_u *)&local_118[8] = v2;
    if (v2 == 0) {
        return 0;
    }
    v3 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_118 - v3;
    if (a4 < 1) {
        return 0;
    }
    v5 = (void *)a1->f0x88_64;
    *(uint64_u *)&local_118[24] = v1;
    *(uint64_u *)&local_118[32] = a2;
    *(ptr_u *)&local_118[40] = a1;
    *(uint64_u *)&local_118[16] = (uint32_t)a4;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(*(uint64_u *)local_118 + (v6 << 2));
        v9 = sub_1455d1e20(((struct s_140bf32c0_0 *)(*(uint64_u *)&local_118[8])), v8);
        if ((uint16_t)v9 == 0xffff) goto continue_b55;
        v10 = *(uint64_u *)&local_118[24];
        v11 = (uint32_t)v9;
        v12 = v4 + ((uint64_t)v7 << 3);
        if (v7 == 0) {
            v13 = v4;
        } else {
            v13 = v4;
            while (*(uint32_u *)v13 != (uint16_t)v9) {
                v13 = v13 + 8;
                if (v13 >= v12) break;
            }
        }
        if (v13 == v12) {
            *(uint64_u *)v12 = (uint64_t)(uint16_t)v9 | 0x100000000;
            v14 = 0x100000000;
            v7 = v7 + 1;
        } else {
            v15 = v13 + 4;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v14 = __clobbered_r9;
        }
        v16 = ((char *)(v5)) + ((uint32_t)(uint16_t)v9 << 4);
        if (v8 != *(uint16_u *)(((char *)(v16)) + 6)) {
            if (v8 != *(uint16_u *)(((char *)(v16)) + 8)) {
                if (__builtin_expect(!!(v8 != *(uint16_u *)(((char *)(v16)) + 4)), 0)) {
                    v17 = (v14 & 0xffffffffffff0000) | 0xffff;
                    v18 = v10;
                    goto L_b42;
                }
                v19 = 2;
                v20 = 0;
            } else {
                v19 = 1;
                v20 = 2;
            }
        } else {
            v19 = 0;
            v20 = 1;
        }
        v21 = *(uint16_u *)(((char *)(v16)) + (v19 << 1) + 10);
        if (v21 != 0xffff) {
            v22 = v21;
        } else {
            v22 = *(uint16_u *)(((char *)(v16)) + (v20 << 1) + 10);
        }
        if ((((uint16_t)v22 == 0xffff) | ((uint16_t)v22 == (uint16_t)v9)) != 0) {
            v18 = v10;
            v17 = v22;
        } else {
            v18 = v10;
            v23 = v11;
            for (;;) {
                if (v18 < 2) {
                    return 0;
                }
                v24 = v4 + ((uint64_t)v7 << 3);
                if (v7 == 0) {
                    v25 = v4;
                } else {
                    v25 = v4;
                    while (*(uint32_u *)v25 != (uint16_t)v22) {
                        v25 = v25 + 8;
                        if (v25 >= v24) break;
                    }
                }
                if (v25 == v24) {
                    *(uint64_u *)v24 = (uint64_t)(uint16_t)v22 | 0x100000000;
                    v7 = v7 + 1;
                } else {
                    v26 = v25 + 4;
                    *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                }
                v18 = v18 - 1;
                v27 = ((char *)(v5)) + ((uint32_t)(uint16_t)v22 << 4);
                if (v8 != *(uint16_u *)(((char *)(v27)) + 6)) {
                    if (v8 != *(uint16_u *)(((char *)(v27)) + 8)) {
                        if (v8 != *(uint16_u *)(((char *)(v27)) + 4)) {
                            v17 = 0xffff;
                            break;
                        }
                        v28 = 2;
                        v29 = 0;
                    } else {
                        v28 = 1;
                        v29 = 2;
                    }
                } else {
                    v28 = 0;
                    v29 = 1;
                }
                v30 = *(uint16_u *)(((char *)(v27)) + (v28 << 1) + 10);
                if (v30 != v23) {
                    v17 = v30;
                } else {
                    v17 = *(uint16_u *)(((char *)(v27)) + (v29 << 1) + 10);
                }
                if ((uint16_t)v17 == (uint16_t)v9) break;
                if ((uint16_t)v17 == 0xffff) break;
                v23 = v22;
                v22 = v17;
            }
        }
    L_b42:
        if (v18 < 1) {
            return 0;
        }
        if ((uint16_t)v17 != 0xffff) goto continue_b55;
        v31 = sub_1447c8fd0(((struct s_1401132d0_0 *)(v16)), v8, 0xffff);
        if ((((uint16_t)v31 == 0xffff) | ((uint16_t)v31 == (uint16_t)v9)) != 0) goto continue_b55;
        v32 = v31;
        do {
            v33 = v4 + ((uint64_t)v7 << 3);
            if (v7 == 0) {
                v34 = v4;
            } else {
                v34 = v4;
                while (*(uint32_u *)v34 != (uint16_t)v32) {
                    v34 = v34 + 8;
                    if (v34 >= v33) break;
                }
            }
            if (v34 == v33) {
                *(uint64_u *)v33 = (uint64_t)(uint16_t)v32 | 0x100000000;
                v7 = v7 + 1;
            } else {
                v35 = v34 + 4;
                *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
            }
            v36 = sub_1447c8fd0(((struct s_1401132d0_0 *)(((char *)(v5)) + ((uint32_t)(uint16_t)v32 << 4))), v8, v11);
            if ((uint16_t)v36 == (uint16_t)v9) break;
            v11 = v32;
            v32 = v36;
        } while ((uint16_t)v36 != 0xffff);
    continue_b55:
        v6 = v6 + 1;
        if (v6 == *(uint64_u *)&local_118[16]) {
            if (v7 == 0) {
                return 0;
            }
            v37 = v7;
            v38 = concat256_128(ymm5h, xmm5);
            v40 = v37 + 0x1fffffffffffffff;
            v39 = v4 + (v37 << 3);
            v41 = v40 & 0x1fffffffffffffff;
            v42 = v41 - ((uint32_t)v40 & 3) + 4;
            v43 = or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v44 = 0;
            v45 = 0;
            for (;;) {
                v46 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
                v47 = xor256(v46, v_eq32x8(v38, v38));
                __unknown("unlifted vpmaskmovq mem=read",   v45,   v4,   trunc128_256(v47),   extract128_256(v47, 128),   &v48,   &v49);
                v45 = v45 + 4;
                v50 = v_smax32x4(v44, v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                if (__builtin_expect(!!(v42 != v45), 1)) {
                    v44 = v50;
                } else {
                    break;
                }
            }
            v51 = *(ptr_u *)&local_118[32];
            v52 = not256(v46);
            v53 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)), v50, v44);
            v54 = v_smax32x4(v53, v_shuffle32x4(v53, v53, 2, 3, 6, 7));
            v55 = v_smax32x4(v54, v_shuffle32x4(v54, v54, 1, 1, 1, 1));
            if (v55 == 0) {
                return 0;
            }
            v56 = ((struct s_14029b340_32 *)(*(ptr_u *)&local_118[40]));
            v57 = *(uint128_t *)(((char *)((void *)v56)) + 144);
            v58 = *(uint128_t *)(((char *)((void *)v56)) + 160);
            v59 = (void *)v56->f0x88_64;
            v60 = (void *)v56->f0xb0_64;
            v61 = (double)as_f32((uint32_t)v57);
            v62 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v57, v57, 1, 2, 6, 7));
            v63 = (double)as_f32((uint32_t)v58);
            v64 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v58, v58, 1, 2, 6, 7));
            v65 = v_shuffle32x8(v_shuffle64x4(zext256_128(v62), zext256_128(v62), 0, 0, 1, 3), zext256_128(insert128(v57, as_u64(v61), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
            v66 = v_shuffle64x4(v65, v65, 0, 1, 2, 0);
            v67 = v_shuffle32x8(v_shuffle64x4(zext256_128(v64), zext256_128(v64), 0, 0, 1, 3), zext256_128(insert128(v58, as_u64(v63), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
            v68 = v_shuffle64x4(v67, v67, 0, 1, 2, 0);
            v69 = 0;
            v70 = 0xffff;
            v71 = 0;
            do {
                if (*(uint32_u *)(v4 + 4) != v55) goto continue_b74;
                v72 = *(uint32_u *)v4;
                if (v69 == 0) {
                    v73 = v72;
                } else {
                    if (v69 == 1) {
                        v74 = ((char *)(v59)) + ((int64_t)v70 << 4);
                        v75 = ((char *)(v60)) + (uint64_t)*(uint16_u *)(((char *)(v74)) + 8) * 6;
                        v76 = insert128((uint128_t)*(uint32_u *)v75, *(uint16_u *)(((char *)(v75)) + 4), 32, 16);
                        v77 = ((char *)(v60)) + (uint64_t)*(uint16_u *)(((char *)(v74)) + 6) * 6;
                        v78 = ((char *)(v60)) + (uint64_t)*(uint16_u *)(((char *)(v74)) + 4) * 6;
                        v79 = f64_fma(v61, (double)(int32_t)*(int16_u *)v77, v63);
                        v80 = insert128((uint128_t)as_u64(v79), as_u32((float)v79), 0, 32);
                        v81 = v_fconvert64to32x2(v_fmuladd64x2(v62, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v77)) + 2))), v64));
                        v82 = v_shuffle32x4(v_shuffle32x4(insert128(v80, v81, 64, 64), (uint128_t)v81, 0, 2, 5, 7), v80, 0, 1, 2, 4);
                        v83 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v66, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v76, v76, 0, 1, 2, 0, 4, 5, 6, 7))), v68)), v82);
                        v84 = f64_fma(v61, (double)(int32_t)*(int16_u *)v78, v63);
                        v85 = insert128((uint128_t)as_u64(v84), as_u32((float)v84), 0, 32);
                        v86 = v_fconvert64to32x2(v_fmuladd64x2(v62, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v78)) + 2))), v64));
                        v87 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v85, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v85, 0, 1, 2, 4), v82);
                        v88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7)), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_shuffle32x4(v83, v83, 1, 2, 4, 7)));
                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        if ((v_fcmp_une32x4(v91, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v92 = rsqrtps(v91);
                            v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
                            v94 = rcpps(v93);
                            v88 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v88);
                        }
                        v95 = v_shuffle32x4(v_fmul32x4(v88, *(uint128_u *)v51), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    }
                    v97 = ((char *)(v59)) + ((int64_t)v72 << 4);
                    v98 = ((char *)(v60)) + (uint64_t)*(uint16_u *)(((char *)(v97)) + 8) * 6;
                    v99 = insert128((uint128_t)*(uint32_u *)v98, *(uint16_u *)(((char *)(v98)) + 4), 32, 16);
                    v100 = ((char *)(v60)) + (uint64_t)*(uint16_u *)(((char *)(v97)) + 6) * 6;
                    v101 = ((char *)(v60)) + (uint64_t)*(uint16_u *)(((char *)(v97)) + 4) * 6;
                    v102 = f64_fma(v61, (double)(int32_t)*(int16_u *)v100, v63);
                    v103 = insert128((uint128_t)as_u64(v102), as_u32((float)v102), 0, 32);
                    v104 = v_fconvert64to32x2(v_fmuladd64x2(v62, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v100)) + 2))), v64));
                    v105 = v_shuffle32x4(v_shuffle32x4(insert128(v103, v104, 64, 64), (uint128_t)v104, 0, 2, 5, 7), v103, 0, 1, 2, 4);
                    v106 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v66, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v99, v99, 0, 1, 2, 0, 4, 5, 6, 7))), v68)), v105);
                    v107 = f64_fma(v61, (double)(int32_t)*(int16_u *)v101, v63);
                    v108 = insert128((uint128_t)as_u64(v107), as_u32((float)v107), 0, 32);
                    v109 = v_fconvert64to32x2(v_fmuladd64x2(v62, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v101)) + 2))), v64));
                    v110 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v108, v109, 64, 64), (uint128_t)v109, 0, 2, 5, 7), v108, 0, 1, 2, 4), v105);
                    v111 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7)), v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v_shuffle32x4(v106, v106, 1, 2, 4, 7)));
                    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    if ((v_fcmp_une32x4(v114, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v115 = rsqrtps(v114);
                        v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
                        v117 = rcpps(v116);
                        v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v111);
                    }
                    v118 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)v51), 0, 0, 1, 2, 7);
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v121 = v_fcmp_olt32x4(v71, v120);
                    v122 = v121 == 0;
                    if (v121 == 0) {
                        v120 = v71;
                    }
                    v73 = v122 ? v70 : v72;
                    v71 = v120;
                }
                v69 = v69 + 1;
                v70 = v73;
            continue_b74:
                v4 = v4 + 8;
            } while (v4 != v39);
            v123 = v_fcmp_olt32x4(v71, 0) != 0 ? 65535 : v70;
            break;
        }
    }
    return v123;
}

int8_t class_14667c280::vf21(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v64, v65, v66;
    bool v63;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), v1);
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 128), v1);
    v6 = v_fsub32x4(v4, v5);
    v7 = v_fsub32x4(v4, v3);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v13, v10, 0, 2, 4, 6), v_shuffle32x4(v13, v10, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v11, 0, 2, 4, 6), v_shuffle32x4(v20, v11, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v14, v12, 0, 2, 4, 6), v_shuffle32x4(v14, v12, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v10, 0, 2, 4, 6), v_shuffle32x4(v22, v10, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v11, 0, 2, 4, 6), v_shuffle32x4(v26, v11, 1, 3, 5, 7));
    v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 6, 7), v25, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), 0, 4, 1, 5)));
    v29 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v16, v14, 0, 2, 4, 6), v_shuffle32x4(v16, v14, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v12, v15, 0, 2, 4, 6), v_shuffle32x4(v12, v15, 1, 3, 5, 7));
    v33 = v_fsub32x4(v31, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = v_shuffle32x4(v33, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0, 1, 7, 7);
    v35 = rcpps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v33, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0, 4, 1, 5));
    v37 = (uint32_t)v28;
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6)));
    v39 = rcpps(v38);
    v40 = v_fmul32x4(v28, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
    v41 = v_fcmp_ole32x4(v_shuffle32x4(0, v28, 4, 1, 2, 3), pshufb(v33, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
    v42 = (uint32_t)v41;
    v43 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0) & v_shuffle32x4(v41, v41, 1, 1, 5, 5) & v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v3, v5), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v5), v_fmuladd32x4(v3, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v5)));
    v44 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v43, v28, 5, -1, -1, -1), v25, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v11, 0, 2, 4, 6), v_shuffle32x4(0, v11, 1, 3, 5, 7)));
    v45 = (uint32_t)v44;
    v46 = v_fadd32x4(v_shuffle32x4(v14, 0, 0, 2, 4, 6), v_shuffle32x4(v14, 0, 1, 3, 5, 7));
    v47 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v25);
    v48 = (uint32_t)v47;
    v49 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v28, 0, 2, 6, 3, 7), v19, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v10, 0, 2, 4, 6), v_shuffle32x4(0, v10, 1, 3, 5, 7)));
    v50 = (uint32_t)v49;
    v51 = (uint32_t)v36;
    v52 = v_fadd32x4(v_shuffle32x4(v16, 0, 0, 2, 4, 6), v_shuffle32x4(v16, 0, 1, 3, 5, 7));
    v53 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v19);
    v54 = (uint32_t)v53;
    v55 = v_fcmp_ole32x4(v31, 0);
    v56 = (uint32_t)v55;
    v57 = v_fadd32x4(v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) & v_shuffle32x4(v55, v55, 1, 1, 5, 5), 0, v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0) & v_shuffle32x4(v53, v53, 1, 1, 5, 5), v5, v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0) & v_shuffle32x4(v49, v49, 1, 1, 5, 5) & v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v5), v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0) & v_shuffle32x4(v47, v47, 1, 1, 5, 5), v3, v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0) & v_shuffle32x4(v44, v44, 1, 1, 5, 5) & v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v3), v43))))), v1);
    v58 = v_fsub32x4(v2, v57);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fcmp_olt32x4(v61, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc));
    v63 = v62 == 0;
    if (v62 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    } else {
        v64 = rsqrtps(v61);
        v65 = this->f0x2c_32;
        v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v66, v58), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v57);
        *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v58), v66, u128(0x8000000080000000, 0x8000000080000000));
    }
    return v63;
}

int8_t sub_14029bf30(struct s_14029bf30_0 *a1, struct s_14029bf30_1 *a2, void *a3, struct s_14029c690_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *rax;
    void *v1, *v2, *v4, *v8, *v21, *v39, *v51;
    struct s_14029c690_1 *v3;
    uint128_t v5, v9, v11, v12, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v6, v7, v22;
    uint8_t v10, v13, v18;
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

    if (a2->f0x4c_32 == 0) {
        return 1;
    }
    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = (struct s_14029c690_1 *)a7;
    v4 = ((char *)((void *)a2)) + 16;
    local_c8 = *(uint128_t *)v4;
    v5 = *(uint128_t *)a2;
    v6 = sub_14029c310(a4, v1, &local_c8, &local_f8, ((uint64_t)(&local_108)));
    local_d8 = v5;
    v7 = sub_14029c310(v3, v2, &local_d8, &local_118, ((uint64_t)(&local_128)));
    v8 = ((char *)((void *)a2)) + 64;
    v9 = *(uint128_t *)v8;
    if ((uint8_t)v6 == 0) {
        v10 = 0;
    } else {
        v11 = v_shuffle32x4(v_fmul32x4(v9, local_108), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v10 = v_fcmp_olt32x4(u128(0x3f7c1c5c3f7c1c5c, 0x3f7c1c5c3f7c1c5c), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) != 0;
    }
    if (!((uint8_t)v7 == 0)) {
        v14 = v_shuffle32x4(v_fmul32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), local_128), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v13 = v_fcmp_olt32x4(u128(0x3f7c1c5c3f7c1c5c, 0x3f7c1c5c3f7c1c5c), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) != 0;
    } else {
        v13 = 0;
    }
    if (__builtin_expect(!!((v10 | v13) != 1), 1)) {
        return 0;
    }
    v16 = a1->f0x60_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v18 = 0;
    } else {
        local_88 = local_f8;
        v19 = local_108;
        local_98 = v19;
        sub_14029c690(&local_e8, v3, v2, ((struct s_140005a50_0 *)(&local_98)), ((uint64_t)(&local_88)));
        v18 = v_fcmp_olt32x4(local_e8, v17) != 0;
    }
    if (__builtin_expect(!!(v13 == 0), 1)) {
        rax = NULL;
    } else {
        v20 = local_128;
        v21 = (void *)a5;
        local_a8 = local_118;
        local_b8 = v20;
        ((void (*)(FD_ANYARGS))sub_14029c690)(&local_e8, a4, v21, &local_b8, &local_a8,   &v22);
        rax = (void *)((v22 & 0xffffffffffffff00) | (uint8_t)(v_fcmp_olt32x4(local_e8, v17) != 0));
    }
    if ((v18 | (uint8_t)(uint64_t)rax) != 1) {
        return 0;
    }
    v23 = local_f8;
    if ((uint8_t)(uint64_t)rax != 0) {
        v24 = local_118;
        if (v18 == 0 || (v25 = *(uint128_t *)(((char *)((void *)a1)) + 16), v26 = v_fsub32x4(v23, v25), v27 = v_fsub32x4(v24, v25), v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) == 0)) {
            a2->f0x8f_8 = a2->f0x8f_8 | 4;
            rax = (void *)a6;
            *(uint128_t *)v4 = v_shuffle32x4(v24, *(uint128_u *)v4, 0, 1, 2, 7);
            v32 = v_fsub32x4(v24, *(uint128_u *)(((char *)(rax)) + 48));
            v33 = *(uint128_t *)(((char *)(rax)) + 16);
            v34 = *(uint128_t *)rax;
            v35 = *(uint128_t *)(((char *)(rax)) + 32);
            v36 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v38 = (uint32_t)v32;
            v39 = ((char *)((void *)a2)) + 48;
            *(uint128_t *)v39 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v37, 0, 4, 1, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)))), *(uint128_u *)v39, 0, 1, 2, 7);
            v40 = *(uint128_t *)a2;
            v41 = v_fsub32x4(v24, v40);
            v42 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)v8), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_shuffle32x4(v40, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0, 1, 2, 7);
            return 1;
        }
    }
    a2->f0x8f_8 = a2->f0x8f_8 | 4;
    v40 = v_shuffle32x4(v23, *(uint128_u *)a2, 0, 1, 2, 7);
    *(uint128_t *)a2 = v40;
    v44 = v_fsub32x4(v23, *(uint128_u *)(((char *)(a3)) + 48));
    v45 = *(uint128_t *)(((char *)(a3)) + 16);
    v46 = *(uint128_t *)a3;
    v47 = *(uint128_t *)(((char *)(a3)) + 32);
    v48 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
    v49 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v50 = (uint32_t)v44;
    v51 = ((char *)((void *)a2)) + 32;
    *(uint128_t *)v51 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))), *(uint128_u *)v51, 0, 1, 2, 7);
    v41 = v_fsub32x4(*(uint128_t *)v4, v23);
    v42 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)v8), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_shuffle32x4(v40, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0, 1, 2, 7);
    return 1;
}

uint64_t sub_14029c310(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18;
    void *v2, *v4, *v6, *v15;
    uint64_t v11;
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a2)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)(a2)) + 48;
    v7 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v6);
    v8 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v7;
    local_38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v11 = VCALL(a1, 21)(a1, &local_38, local_48, local_58);
    if ((uint8_t)v11 != 0) {
        v12 = *(uint32_u *)local_48;
        v13 = *(uint32_u *)&local_48[4];
        v14 = *(uint32_u *)&local_48[8];
        v15 = (void *)a5;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v6)));
        v16 = *(uint32_u *)local_58;
        v17 = *(uint32_u *)&local_58[4];
        v18 = *(uint32_u *)&local_58[8];
        *(uint128_t *)v15 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v4, v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2)));
    }
    return v11;
}

int8_t sub_14029c410(struct s_14029c410_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v4;
    uint128_t v3;
    uint8_t local_1d8[137];
    uint8_t local_148[18];
    uint8_t local_d8[169];

    ((struct class_14667b950 *)((struct class_14667b950 *)local_148))->ctor(0.0001f);
    *(uint64_u *)&local_d8[128] = 0x7f7fffff7f7fffff;
    v1 = *(uint8_t *)&local_148[17];
    *(uint64_u *)&local_d8[136] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_d8[144] = a1;
    *(ptr_u *)&local_d8[152] = local_148;
    v2 = v1 | a1->f0x11_8;
    *(uint64_u *)&local_d8[160] = 0;
    *(uint32_u *)&local_1d8[80] = 0xffffffff;
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[105] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d8[168] = (v2 >> 2) & 1;
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[64] = 0x3f800000;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)&local_d8[72] = 0;
    *(uint64_u *)&local_d8[88] = 0;
    *(uint64_u *)&local_d8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[96] = 0;
    *(uint64_u *)&local_d8[104] = 0x3f800000;
    *(uint128_t *)&local_d8[112] = v3;
    sub_145167580(((struct s_140299470_1 *)(local_d8)), ((struct s_144cfcb20_1 *)(local_1d8)));
    v4 = *(uint8_t *)&local_1d8[136] & 1;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    } else {
        *(uint128_t *)a3 = *(uint128_t *)&local_1d8[16];
        *(uint128_t *)a4 = *(uint128_t *)local_1d8;
    }
    return v4;
}

int32_t class_14667b090::vf21(struct s_14029c530_1 *a2, void *a3, void *a4)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13;
    float v6, v7;
    uint8_t v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = this->f0x2c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_f32;
    v7 = a2->f0x8_f32;
    v8 = v_fadd32x4(v4, v3);
    v9 = v_fsub32x4(v1, v3);
    v10 = (!(v7 >= as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2))) | (!(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) >= v7) | !(v6 >= as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))) | (!(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) >= v6) | (uint8_t)((uint32_t)v_fcmp_ugt32x4(v8, v5) | (uint32_t)v_fcmp_ugt32x4(v5, v9))))) & 1;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    } else {
        v11 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v12 = *(uint128_t *)a2;
        local_a8 = v_fmuladd32x4(v_fsub32x4(v1, v4), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3));
        local_98 = v_fsub32x4(v12, v11);
        sub_144feda30(&local_98, &local_a8, &local_68, &local_78, ((uint64_t)(local_88)));
        v13 = local_78;
        *(uint128_t *)a4 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v13, v3, v11), local_68);
    }
    return (rbx & 0xffffffffffffff00) | v10;
}

void sub_14029c690(void *a1, struct s_14029c690_1 *a2, void *a3, struct s_14029c690_3 *a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v2, *v4, *v6;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)(a3)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a3)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = (void *)a5;
    v7 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = a4->f0x0_32;
    v10 = a4->f0x4_32;
    v11 = a4->f0x8_32;
    v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(0, v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), u128(0x3f80000000000000, 0x3f800000));
    local_88 = v17;
    VCALL(a2, 20)(a2, &local_88, &local_78, u128(0x3f80000000000000, 0x3f800000));
    v18 = a2->f0x2c_32;
    v19 = v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), local_78);
    v20 = (uint32_t)v19;
    v21 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6)), *(uint128_u *)v2, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48))))), *(uint128_u *)v6), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    return;
}

uint64_t sub_14029c7e0(struct s_14029c7e0_0 *a1, struct s_14029c7e0_1 *a2, void *a3, struct s_14029c7e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    v256_t v1, v4;
    struct s_14029c7e0_32 *v2;
    uint64_t v3, v116, v117, v122, v277, v287, v309, v311, v500, v502, v503, v506, v510, v676, v679, v803;
    struct s_14029c7e0_33 *v5;
    struct s_14029c7e0_36 *v6, *v119;
    struct s_14029c7e0_37 *v7, *v120;
    uint8_t v8, v123, v124, v125, v127, v263, v288, v804;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v118, v130, v131, v132,
        v133, v134, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v264, v265, v268, v269, v270, v271, v272,
        v273, v274, v275, v278, v282, v283, v284, v285, v289, v290, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v304, v305, v306, v307, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353,
        v354, v355, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370,
        v371, v372, v373, v374, v375, v376, v377, v378, v379, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403,
        v404, v405, v406, v407, v408, v409, v410, v412, v413, v414, v415, v416, v417, v418, v419, v420,
        v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v434, v435, v436, v437,
        v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453,
        v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469,
        v470, v471, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486,
        v487, v488, v489, v490, v491, v496, v497, v498, v499, v501, v504, v505, v511, v512, v513, v514,
        v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532,
        v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548,
        v549, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564,
        v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580,
        v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595, v596,
        v597, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612,
        v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628,
        v629, v630, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642, v644, v645, v646,
        v647, v648, v650, v651, v652, v653, v654, v655, v656, v657, v658, v660, v661, v662, v663, v664,
        v665, v666, v667, v668, v669, v670, v671, v672, v675, v681, v682, v683, v684, v685, v686, v689,
        v690, v691, v692, v693, v694, v695, v696, v697, v698, v699, v700, v701, v702, v703, v704, v705,
        v706, v707, v708, v709, v710, v711, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721,
        v722, v723, v724, v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737,
        v738, v739, v740, v741, v742, v743, v745, v746, v747, v748, v749, v750, v751, v752, v753, v754,
        v755, v756, v757, v758, v759, v760, v761, v762, v763, v764, v765, v766, v767, v768, v769, v770,
        v771, v772, v773, v774, v775, v776, v777, v778, v779, v780, v781, v782, v783, v784, v785, v786,
        v787, v788, v789, v790, v791, v792, v793, v794, v795, v796, v797, v798, v799, v801, v802;
    struct s_1450a76f0_0 *v115;
    struct s_14029c7e0_38 *v121;
    struct s_14029c7e0_39 *v126;
    struct s_14029c7e0_40 *v128;
    void *v129, *v267, *v356, *v380, *v411, *v433, *v472, *v494, *v495, *v631, *v643, *v649, *v659;
    uint32_t v135, v136, v249, v262, v266, v276, v279, v280, v281, v286, v291, v301, v302, v303, v308,
        v310, v312, v509, v515, v680;
    struct s_14029c7e0_41 *v137;
    struct s_14029c7e0_42 *v138;
    struct s_14029c7e0_43 *v193;
    struct s_14029c7e0_44 *v194;
    struct s_14029c7e0_45 *v250;
    struct s_14029c7e0_57 *v492;
    struct s_14029c7e0_58 *v493;
    struct s_14029c7e0_46 *v507;
    struct s_14029c7e0_47 *v508;
    struct s_14029c7e0_48 *v516;
    struct s_14029c7e0_52 *v673;
    struct s_14029c7e0_53 *v674;
    struct s_145164410_1 *v677;
    struct s_145164410_2 *v678;
    bool v687;
    struct s_14029c7e0_50 *v688;
    struct s_14029c7e0_51 *v744;
    struct s_14029c7e0_56 *v800;
    uint64_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint64_t local_600;
    uint64_t local_5f8;
    uint128_t local_5d8;
    uint64_t local_5c0;
    uint8_t local_5b8[48];
    uint8_t local_588[80];
    uint8_t local_538[48];
    uint8_t local_508[16];
    uint128_t local_4f8;
    uint8_t local_4e8[48];
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint8_t local_498[48];
    uint8_t local_468[80];
    uint8_t local_418[72];
    uint8_t local_3c8[144];
    uint8_t local_338[176];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[169];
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

    v1 = *(v256_u *)a3;
    v2 = (struct s_14029c7e0_32 *)a4->f0x0_64;
    v3 = a7;
    *(v256_u *)&local_3c8[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_3c8 = v1;
    *(ptr_u *)&local_3c8[64] = v2;
    v4 = *(v256_u *)(((char *)(a3)) + 64);
    v5 = (struct s_14029c7e0_33 *)a4->f0x8_64;
    *(v256_u *)&local_418[32] = *(v256_u *)(((char *)(a3)) + 96);
    *(v256_u *)local_418 = v4;
    *(ptr_u *)&local_418[64] = v5;
    v6 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
    v7 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(a2->f0x10_64 + 64)));
    v8 = a1->f0x64_8;
    *(uint128_t *)&local_248[128] = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(ptr_u *)&local_248[144] = v6;
    *(ptr_u *)&local_248[152] = v7;
    *(uint64_u *)&local_248[160] = v3;
    *(uint8_t *)&local_248[168] = v8;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        *(uint8_t *)&local_248[168] = ((v7->f0x11_8 | v6->f0x11_8) >> 2) & 1;
    }
    if (__builtin_expect(!!(v2->f0xc_32 == 0), 0)) {
        v9 = *(uint128_t *)local_3c8;
        v10 = *(uint128_t *)&local_3c8[16];
        v11 = *(uint128_t *)&local_3c8[32];
        v12 = *(uint128_t *)&local_3c8[48];
    } else {
        v13 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v14 = v_fmul32x4(v13, u128(0x3f80000000000000, 0x0));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v21);
        v23 = rcpps(v22);
        v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
        v30 = v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(v24, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v21, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29));
        v31 = v_fround_rne32x4(v_fmul32x4(v30, u128(0x3ea2f98300000000, 0x3ea2f98300000000)));
        v32 = v_fmuladd32x4(v31, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v30, u128(0x3f80000000000000, 0x3f80000000000000)));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = rcpps(v21);
        v36 = v2->f0x70_32;
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v31) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v34, v32), v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x8000000080000000, 0x8000000080000000))));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v13, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = *(uint128_t *)&local_3c8[32];
        v45 = v_select32x4(v_fcmp_oeq32x4(v21, v24), u128(0x3f80000000000000, 0x0), v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)));
        v46 = v_fadd32x4(v45, v45);
        v47 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
        v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v47), v51, v_fmul32x4(v48, v46));
        v53 = *(uint128_t *)local_3c8;
        v54 = v_fmuladd32x4(v49, v46, v_fmul32x4(v50, v47));
        v55 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v56 = *(uint128_t *)&local_3c8[16];
        v57 = (uint32_t)v55;
        v58 = (uint32_t)v52;
        v9 = v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v53)));
        v59 = (uint32_t)v54;
        v10 = v_fmuladd32x4(v44, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v53)));
        v60 = v2->f0x78_32;
        v11 = v_fmuladd32x4(v44, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v53)));
        v61 = v2->f0x74_32;
        v12 = v_fmuladd32x4(v_fsub32x4(v44, v11), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v56, v10), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v53, v9), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&local_3c8[48], *(uint128_u *)(((char *)((void *)v2)) + 80)))));
    }
    *(uint128_t *)local_248 = v9;
    *(uint128_t *)&local_248[16] = v10;
    *(uint128_t *)&local_248[32] = v11;
    *(uint128_t *)&local_248[48] = v12;
    *(ptr_u *)&local_538[16] = a1;
    if (v5->f0xc_32 == 0) {
        v62 = *(uint128_t *)local_418;
        v63 = *(uint128_t *)&local_418[16];
        v64 = *(uint128_t *)&local_418[32];
        v65 = *(uint128_t *)&local_418[48];
    } else {
        v66 = *(uint128_t *)(((char *)((void *)v5)) + 96);
        v67 = v_fmul32x4(v66, u128(0x3f80000000000000, 0x0));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rcpps(v69);
        v71 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v69), v69, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v73 = rsqrtps(v72);
        v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v74);
        v76 = rcpps(v75);
        v77 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
        v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v79 = v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v75);
        v80 = v_fmul32x4(v79, v79);
        v81 = v_fmul32x4(v80, v80);
        v82 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v78 & ((v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v79)));
        v83 = v_select32x4(v_fcmp_oeq32x4(v69, v71), v_select32x4(v_fcmp_olt32x4(v77, v74), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v71), v_fadd32x4(v82, v_select32x4(v_fcmp_olt32x4(v74, v77), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v82));
        v84 = v_fround_rne32x4(v_fmul32x4(v83, u128(0x3ea2f98300000000, 0x3ea2f98300000000)));
        v85 = v_fmuladd32x4(v84, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v83, u128(0x3f80000000000000, 0x3f80000000000000)));
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = rcpps(v74);
        v89 = v5->f0x70_32;
        v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v84) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v87, v85), v_fmuladd32x4(v_fneg32x4(v85), v87, u128(0x8000000080000000, 0x8000000080000000))));
        v91 = (uint32_t)v90;
        v92 = v_fmuladd32x4(v66, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v93 = v_fmul32x4(v92, v92);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        v97 = *(uint128_t *)&local_418[32];
        v98 = v_select32x4(v_fcmp_oeq32x4(v74, v77), u128(0x3f80000000000000, 0x0), v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96)));
        v99 = v_fadd32x4(v98, v98);
        v100 = v_shuffle32x4(v98, v98, 3, 3, 7, 7);
        v101 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
        v102 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
        v103 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
        v104 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
        v105 = v_fmuladd32x4(v_fneg32x4(v100), v104, v_fmul32x4(v101, v99));
        v106 = *(uint128_t *)local_418;
        v107 = v_fmuladd32x4(v102, v99, v_fmul32x4(v103, v100));
        v108 = v_fmuladd32x4(v_fneg32x4(v104), v102, v_fneg32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v109 = *(uint128_t *)&local_418[16];
        v110 = (uint32_t)v108;
        v111 = (uint32_t)v105;
        v62 = v_fmuladd32x4(v97, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v106)));
        v112 = (uint32_t)v107;
        v63 = v_fmuladd32x4(v97, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v106)));
        v113 = v5->f0x78_32;
        v64 = v_fmuladd32x4(v97, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v106)));
        v114 = v5->f0x74_32;
        v65 = v_fmuladd32x4(v_fsub32x4(v97, v64), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v109, v63), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v106, v62), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&local_418[48], *(uint128_u *)(((char *)((void *)v5)) + 80)))));
    }
    v115 = (struct s_1450a76f0_0 *)a6;
    v116 = a5;
    *(uint128_t *)&local_248[64] = v62;
    *(uint128_t *)&local_248[80] = v63;
    *(uint128_t *)&local_248[96] = v64;
    *(uint128_t *)&local_248[112] = v65;
    sub_1450a76f0(v115, ((struct s_1450a76f0_1 *)(local_248)), ((uint64_t)(local_338)));
    if (*(uint8_t *)&local_338[33] == 1) {
        v117 = a7;
        v118 = *(uint128_t *)(a4->f0x8_64 + 80);
        v119 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
        v120 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(a2->f0x10_64 + 64)));
        local_188 = *(uint128_t *)(a4->f0x0_64 + 80);
        local_198 = v118;
        local_610 = (uint64_t)&local_198;
        local_5f8 = v117;
        local_600 = (uint64_t)v115;
        local_608 = v116;
        local_618 = (uint64_t)&local_188;
        v121 = ((struct s_1401d69d0_0 *)(*(ptr_u *)&local_538[16]));
        v122 = sub_145164410(v121, v119, v120, a3, local_618, local_610, local_608, local_600, local_5f8);
        return v122;
    }
    *(ptr_u *)local_5b8 = v6;
    *(ptr_u *)&local_5b8[8] = v7;
    *(ptr_u *)&local_5b8[16] = local_3c8;
    *(ptr_u *)&local_5b8[24] = local_418;
    v123 = v6->f0x10_8;
    v124 = v7->f0x10_8;
    if (v123 > 9) {
        v125 = v123 != 14;
    } else if (((uint32_t)772 >> ((uint32_t)v123 & 0x1f)) & 1) {
        v125 = 0;
    } else {
        v125 = v123 != 14;
    }
    v126 = (struct s_14029c7e0_39 *)a6;
    *(uint8_t *)&local_588[36] = v125;
    *(ptr_u *)&local_468[40] = a2;
    *(ptr_u *)&local_468[32] = a4;
    *(ptr_u *)&local_498[32] = a3;
    if (v124 > 9 || !(((uint32_t)772 >> ((uint32_t)v124 & 0x1f)) & 1)) {
        v127 = v123 != 14;
    } else {
        v127 = 0;
    }
    v128 = ((struct s_140005a50_0 *)(((char *)((void *)v126)) + 64));
    v129 = ((char *)((void *)v126)) + 80;
    *(uint32_u *)&local_538[28] = 0;
    *(uint8_t *)&local_588[37] = v127;
    *(ptr_u *)&local_4e8[32] = v129;
    *(ptr_u *)&local_4e8[40] = v128;
    v130 = *(uint128_t *)&local_338[16];
    v131 = *(uint128_u *)(((char *)((void *)v7)) + 32);
    *(ptr_u *)&local_4e8[24] = ((char *)((void *)v126)) + 96;
    *(ptr_u *)&local_588[56] = ((char *)((void *)v126)) + 128;
    local_5c0 = (uint64_t)v126 + 144;
    v122 = (uint64_t)v126 + 160;
    *(uint64_u *)&local_4e8[16] = v122;
    *(uint128_t *)&local_468[64] = v130;
    v132 = *(uint128_u *)(((char *)((void *)v6)) + 32);
    v133 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v131, v131, 3, 3, 3, 3), v_shuffle32x4(v132, v132, 3, 3, 3, 3)), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    *(uint128_t *)&local_338[144] = v133;
    *(uint128_t *)&local_338[128] = v_fadd32x4(v133, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    *(uint128_t *)&local_338[112] = v_fadd32x4(v133, u128(0xba83126fba83126f, 0xba83126fba83126f));
    v134 = 0;
    v135 = 0;
    for (;;) {
        if ((v_fcmp_uge32x4(v134, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v136 = movemask32x4(v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)&local_468[64]));
            if ((uint8_t)v136 != 0 || *(uint8_t *)&local_338[32] == 0) {
                v122 = v136;
            } else {
                if (*(uint32_u *)&local_538[28] == 32) {
                    return v136;
                }
                v137 = ((struct s_14029c7e0_41 *)(*(ptr_u *)&local_5b8[16]));
                *(uint128_t *)&local_538[32] = v134;
                v138 = (struct s_14029c7e0_42 *)v137->f0x40_64;
                if (v138->f0xc_32 == 0) {
                    v139 = *(uint128_t *)v137;
                    v140 = *(uint128_t *)(((char *)((void *)v137)) + 16);
                    v141 = *(uint128_t *)(((char *)((void *)v137)) + 32);
                    local_5d8 = *(uint128_t *)(((char *)((void *)v137)) + 48);
                } else {
                    v142 = *(uint128_t *)(((char *)((void *)v138)) + 96);
                    v143 = *(uint128_t *)(((char *)((void *)v138)) + 80);
                    v144 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v142);
                    local_5d8 = v142;
                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = rcpps(v146);
                    v148 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v149 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v146), v146, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v150 = rsqrtps(v149);
                    v151 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v149) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), v149);
                    v152 = v_fmul32x4(v151, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147));
                    v153 = rcpps(v152);
                    v154 = v151 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v155 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v156 = v_select32x4(v155, v_fmuladd32x4(v_fmuladd32x4(v152, v153, u128(0xbf800000bf800000, 0xbf800000bf800000)), v153, v_fneg32x4(v153)), v152);
                    v157 = v_fmul32x4(v156, v156);
                    v158 = v_fmul32x4(v157, v157);
                    v159 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_538[32]);
                    v160 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v158, v158), v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v155 & ((v152 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v156)));
                    v161 = *(uint128_t *)(((char *)((void *)v137)) + 32);
                    v162 = v138->f0x70_32;
                    v163 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v146, v148), v_select32x4(v_fcmp_olt32x4(v154, v151), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v146, v148), v_fadd32x4(v160, v_select32x4(v_fcmp_olt32x4(v151, v154), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v160)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v159), v159, 0, 4, 1, 5));
                    v164 = v_fround_rne32x4(v_fmul32x4(v163, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v165 = v_fmuladd32x4(v164, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v163);
                    v166 = v_fmul32x4(v165, v165);
                    v167 = *(uint128_t *)v137;
                    v168 = v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v169 = rcpps(v151);
                    v170 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v164) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v168, v165), v_fmuladd32x4(v_fneg32x4(v165), v168, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v169, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169));
                    v171 = (uint32_t)v170;
                    v172 = v_fmuladd32x4(v_shuffle32x4(v170, v170, 1, 1, 5, 5), local_5d8, v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                    v173 = v_fmul32x4(v172, v172);
                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                    v176 = rsqrtps(v175);
                    v177 = v_select32x4(v_fcmp_oeq32x4(v151, v154), u128(0x3f80000000000000, 0x0), v_fmul32x4(v172, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176)));
                    v178 = v_fadd32x4(v177, v177);
                    v179 = v_shuffle32x4(v177, v177, 3, 3, 7, 7);
                    v180 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                    v181 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
                    v182 = v_shuffle32x4(v178, v178, 1, 2, 4, 7);
                    v183 = v_shuffle32x4(v178, v178, 2, 0, 5, 7);
                    v184 = v_fmuladd32x4(v_fneg32x4(v179), v183, v_fmul32x4(v180, v178));
                    v185 = *(uint128_t *)(((char *)((void *)v137)) + 16);
                    v186 = v_fmuladd32x4(v181, v178, v_fmul32x4(v182, v179));
                    v187 = v_fmuladd32x4(v_fneg32x4(v183), v181, v_fneg32x4(v_fmuladd32x4(v180, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v188 = (uint32_t)v187;
                    v139 = v_fmuladd32x4(v161, v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_fmuladd32x4(v185, v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_fmul32x4(v167, v_shuffle32x4(v188, v188, 0, 0, 0, 0))));
                    v189 = (uint32_t)v184;
                    v140 = v_fmuladd32x4(v161, v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_fmuladd32x4(v185, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmul32x4(v167, v_shuffle32x4(v189, v189, 0, 0, 0, 0))));
                    v190 = (uint32_t)v186;
                    v191 = v138->f0x74_32;
                    v192 = v138->f0x78_32;
                    v141 = v_fmuladd32x4(v161, v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v185, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmul32x4(v167, v_shuffle32x4(v190, v190, 0, 0, 0, 0))));
                    local_5d8 = v_fmuladd32x4(v_fsub32x4(v161, v141), v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v185, v140), v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v167, v139), v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v159, v143, v_fneg32x4(*(uint128_u *)(((char *)((void *)v137)) + 48)))))));
                }
                v193 = ((struct s_14029c7e0_43 *)(*(ptr_u *)&local_5b8[24]));
                *(uint128_t *)&local_588[64] = v140;
                v194 = (struct s_14029c7e0_44 *)v193->f0x40_64;
                if (v194->f0xc_32 == 0) {
                    v195 = *(uint128_t *)v193;
                    v196 = *(uint128_t *)(((char *)((void *)v193)) + 32);
                    v197 = *(uint128_t *)(((char *)((void *)v193)) + 16);
                    v198 = *(uint128_t *)(((char *)((void *)v193)) + 48);
                } else {
                    v199 = *(uint128_t *)(((char *)((void *)v194)) + 96);
                    *(uint128_t *)&local_498[16] = v141;
                    v200 = *(uint128_t *)(((char *)((void *)v193)) + 32);
                    v201 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v199);
                    *(uint128_t *)&local_3c8[128] = v199;
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    v204 = rcpps(v203);
                    v205 = v203 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v206 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v203), v203, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v207 = rsqrtps(v206);
                    v208 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v206) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v206);
                    v209 = v_fmul32x4(v208, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v203, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204));
                    v210 = rcpps(v209);
                    v211 = v208 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v212 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v209 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v213 = v_select32x4(v212, v_fmuladd32x4(v_fmuladd32x4(v209, v210, u128(0xbf800000bf800000, 0xbf800000bf800000)), v210, v_fneg32x4(v210)), v209);
                    v214 = v_fmul32x4(v213, v213);
                    v215 = v_fmul32x4(v214, v214);
                    v216 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_538[32]);
                    v217 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v215, v215), v213), v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v214, v213), v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v212 & ((v209 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v213)));
                    v218 = v194->f0x70_32;
                    v219 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v203, v205), v_select32x4(v_fcmp_olt32x4(v211, v208), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v203, v205), v_fadd32x4(v217, v_select32x4(v_fcmp_olt32x4(v208, v211), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v217)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v216), v216, 0, 4, 1, 5));
                    v220 = v_fround_rne32x4(v_fmul32x4(v219, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v221 = v_fmuladd32x4(v220, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v219);
                    v222 = v_fmul32x4(v221, v221);
                    v223 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v224 = rcpps(v208);
                    v225 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v220) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v223, v221), v_fmuladd32x4(v_fneg32x4(v221), v223, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v208, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v224, v224));
                    v226 = (uint32_t)v225;
                    v227 = v_fmuladd32x4(v_shuffle32x4(v225, v225, 1, 1, 5, 5), *(uint128_u *)&local_3c8[128], v_fmul32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                    v228 = v_fmul32x4(v227, v227);
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                    v231 = rsqrtps(v230);
                    v232 = v_select32x4(v_fcmp_oeq32x4(v208, v211), u128(0x3f80000000000000, 0x0), v_fmul32x4(v227, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231)));
                    v233 = v_fadd32x4(v232, v232);
                    v234 = v_shuffle32x4(v232, v232, 3, 3, 7, 7);
                    v235 = v_shuffle32x4(v232, v232, 1, 2, 4, 7);
                    v236 = v_shuffle32x4(v232, v232, 2, 0, 5, 7);
                    v237 = v_shuffle32x4(v233, v233, 1, 2, 4, 7);
                    v238 = v_shuffle32x4(v233, v233, 2, 0, 5, 7);
                    v239 = v_fmuladd32x4(v236, v233, v_fmul32x4(v237, v234));
                    v240 = v_fmuladd32x4(v_fneg32x4(v234), v238, v_fmul32x4(v235, v233));
                    v241 = *(uint128_t *)(((char *)((void *)v193)) + 16);
                    v242 = v_fmuladd32x4(v_fneg32x4(v238), v236, v_fneg32x4(v_fmuladd32x4(v235, v237, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v243 = *(uint128_t *)v193;
                    v244 = (uint32_t)v242;
                    v195 = v_fmuladd32x4(v200, v_shuffle32x4(v240, v240, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v243)));
                    v245 = (uint32_t)v240;
                    v197 = v_fmuladd32x4(v200, v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v243)));
                    v246 = (uint32_t)v239;
                    v247 = v194->f0x74_32;
                    v248 = v194->f0x78_32;
                    v196 = v_fmuladd32x4(v200, v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v240, v240, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v243)));
                    v141 = *(uint128_t *)&local_498[16];
                    v198 = v_fmuladd32x4(v_fsub32x4(v200, v196), v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v241, v197), v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v243, v195), v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v216, *(uint128_t *)(((char *)((void *)v194)) + 80), v_fneg32x4(*(uint128_u *)(((char *)((void *)v193)) + 48)))))));
                }
                v249 = v126->f0x134_32;
                *(uint8_t *)&local_588[38] = 0;
                if (v249 == 1) {
                    v250 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_588[56]));
                    v134 = *(uint128_t *)&local_538[32];
                    *(uint32_u *)&local_588[32] = 0;
                    v251 = v250->f0x0_32;
                    v252 = v250->f0x4_32;
                    v253 = v250->f0x8_32;
                    v254 = v128->f0x0_32;
                    v255 = v128->f0x4_32;
                    v256 = v128->f0x8_32;
                    v257 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0)), v141, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), *(uint128_t *)&local_588[64], v_fmuladd32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v139, local_5d8)))), v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v196, v_fmuladd32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v197, v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v195, v198))));
                    v258 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
                    v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                    v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                    v261 = rsqrtps(v260);
                    *(uint128_t *)&local_5b8[32] = v_fcmp_olt32x4(0, v260) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v261, v261), v260), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v257);
                    v262 = 0;
                } else {
                    v134 = *(uint128_t *)&local_538[32];
                    *(uint128_t *)local_4b8 = *(uint128_t *)v128;
                    v263 = *(uint8_t *)&local_588[36];
                    if (__builtin_expect(!!(v263 != 1), 0)) {
                        v264 = *(uint128_t *)v128;
                        v265 = *(uint128_t *)v129;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v264, u128(0xba83126fba83126f, 0xba83126fba83126f)), v265) & v_fcmp_ole32x4(v265, v_fadd32x4(v264, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 0)) {
                            local_4a8 = *(uint128_t *)v129;
                            if (v249 != 3) {
                                v266 = 2;
                                v267 = (void *)local_5c0;
                                goto L_b50;
                            }
                            v267 = (void *)local_5c0;
                            v268 = *(uint128_t *)*(uint64_u *)&local_4e8[24];
                            v269 = v_fadd32x4(v268, u128(0xba83126fba83126f, 0xba83126fba83126f));
                            v270 = v_fadd32x4(v268, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v269, v264) & v_fcmp_ole32x4(v264, v270)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v269, v265) & v_fcmp_ole32x4(v265, v270)) & 7) == 0) {
                                v266 = 2;
                                goto L_b50;
                            }
                            v271 = v_fsub32x4(v268, v264);
                            v272 = v_fsub32x4(v265, v264);
                            v273 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v272, v272, 2, 0, 5, 7)), v_shuffle32x4(v271, v271, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v271, v271, 2, 0, 5, 7), v_shuffle32x4(v272, v272, 1, 2, 4, 7)));
                            v274 = v_fadd32x4(v273, u128(0xba83126fba83126f, 0xba83126fba83126f));
                            v275 = v_fadd32x4(v273, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
                            v276 = 3;
                            v277 = (uint64_t)local_498;
                            v266 = 2;
                            goto L_b36;
                        }
                        v267 = (void *)local_5c0;
                        if (v249 != 3 || (v278 = *(uint128_t *)*(uint64_u *)&local_4e8[24], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v278, u128(0xba83126fba83126f, 0xba83126fba83126f)), v264) & v_fcmp_ole32x4(v264, v_fadd32x4(v278, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0)) {
                            v266 = 1;
                            goto L_b50;
                        }
                    } else {
                        v279 = v126->f0x114_32;
                        v280 = v126->f0x118_32;
                        if (v280 != v279) {
                            local_4a8 = *(uint128_t *)v129;
                            if (__builtin_expect(!!(v249 != 3), 0)) {
                                v266 = 2;
                                v267 = (void *)local_5c0;
                                goto L_b50;
                            }
                            v281 = v126->f0x11c_32;
                            if (((v281 == v280) | (v281 == v279)) != 0) {
                                v266 = 2;
                                v267 = (void *)local_5c0;
                                goto L_b50;
                            }
                            v282 = *(uint128_t *)v128;
                            v283 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_4e8[24], v282);
                            v284 = v_fsub32x4(*(uint128_t *)v129, v282);
                            v285 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v284, v284, 2, 0, 5, 7)), v_shuffle32x4(v283, v283, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v284, v284, 1, 2, 4, 7), v_shuffle32x4(v283, v283, 2, 0, 5, 7)));
                            v274 = v_fadd32x4(v285, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717));
                            v275 = v_fadd32x4(v285, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                            v276 = 3;
                            v277 = (uint64_t)local_498;
                            v267 = (void *)local_5c0;
                            v266 = 2;
                            goto L_b36;
                        }
                        v267 = (void *)local_5c0;
                        if (v249 != 3 || v126->f0x11c_32 == v280) {
                            v266 = 1;
                            goto L_b50;
                        }
                    }
                    v286 = 2;
                    v287 = (uint64_t)&local_4a8;
                    *(uint128_t *)v287 = *(uint128_t *)*(uint64_u *)&local_4e8[24];
                    v266 = v286;
                    goto L_b50;
                L_b36:
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v274, 0) & v_fcmp_ole32x4(0, v275)) & 7) != 0) {
                        *(uint128_t *)v277 = *(uint128_t *)*(uint64_u *)&local_4e8[24];
                        v266 = v276;
                    }
                L_b50:
                    v288 = *(uint8_t *)&local_588[37];
                    *(uint128_t *)local_508 = *(uint128_t *)*(uint64_u *)&local_588[56];
                    if (v288 != 1) {
                        v289 = *(uint128_t *)v267;
                        v290 = *(uint128_t *)*(uint64_u *)&local_588[56];
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v290, u128(0xba83126fba83126f, 0xba83126fba83126f)), v289) & v_fcmp_ole32x4(v289, v_fadd32x4(v290, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 0)) {
                            local_4f8 = *(uint128_t *)v267;
                            if (v249 != 3) {
                                v291 = 2;
                                goto L_b66;
                            }
                            v292 = *(uint128_t *)*(uint64_u *)&local_4e8[16];
                            v293 = v_fadd32x4(v292, u128(0xba83126fba83126f, 0xba83126fba83126f));
                            v294 = v_fadd32x4(v292, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v293, v290) & v_fcmp_ole32x4(v290, v294)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v293, v289) & v_fcmp_ole32x4(v289, v294)) & 7) == 0) {
                                v291 = 2;
                                goto L_b66;
                            }
                            v295 = v_fsub32x4(v292, v290);
                            v296 = v_fsub32x4(v289, v290);
                            v297 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v296, v296, 2, 0, 5, 7)), v_shuffle32x4(v295, v295, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v295, v295, 2, 0, 5, 7), v_shuffle32x4(v296, v296, 1, 2, 4, 7)));
                            v298 = v_fadd32x4(v297, u128(0xba83126fba83126f, 0xba83126fba83126f));
                            v299 = v_fadd32x4(v297, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
                            v291 = 2;
                            goto L_b55;
                        }
                        if (v249 != 3 || (v300 = *(uint128_t *)*(uint64_u *)&local_4e8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v300, u128(0xba83126fba83126f, 0xba83126fba83126f)), v290) & v_fcmp_ole32x4(v290, v_fadd32x4(v300, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0)) {
                            v291 = 1;
                            goto L_b66;
                        }
                    } else {
                        v301 = v126->f0x124_32;
                        v302 = v126->f0x128_32;
                        if (v302 != v301) {
                            local_4f8 = *(uint128_t *)v267;
                            if (__builtin_expect(!!(v249 != 3), 0)) {
                                v291 = 2;
                                goto L_b66;
                            }
                            v303 = v126->f0x12c_32;
                            if (((v303 == v302) | (v303 == v301)) != 0) {
                                v291 = 2;
                                goto L_b66;
                            }
                            v304 = *(uint128_t *)*(uint64_u *)&local_588[56];
                            v305 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_4e8[16], v304);
                            v306 = v_fsub32x4(*(uint128_t *)v267, v304);
                            v307 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v306, v306, 2, 0, 5, 7)), v_shuffle32x4(v305, v305, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v306, v306, 1, 2, 4, 7), v_shuffle32x4(v305, v305, 2, 0, 5, 7)));
                            v298 = v_fadd32x4(v307, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717));
                            v299 = v_fadd32x4(v307, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                            v291 = 2;
                            goto L_b55;
                        }
                        if (v249 != 3 || v126->f0x12c_32 == v302) {
                            v291 = 1;
                            goto L_b66;
                        }
                    }
                    v308 = 2;
                    v309 = (uint64_t)&local_4f8;
                    *(uint128_t *)v309 = *(uint128_t *)*(uint64_u *)&local_4e8[16];
                    v291 = v308;
                    goto L_b66;
                L_b55:
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v298, 0) & v_fcmp_ole32x4(0, v299)) & 7) != 0) {
                        v310 = 3;
                        v311 = (uint64_t)local_4e8;
                        *(uint128_t *)v311 = *(uint128_t *)*(uint64_u *)&local_4e8[16];
                        v291 = v310;
                    }
                L_b66:
                    v312 = v266 > v291 ? v266 : v291;
                    if (v312 == 2) {
                        if (v291 == 1) {
                            v313 = *(uint32_u *)local_508;
                            v314 = *(uint32_u *)&local_508[4];
                            v315 = *(uint32_u *)&local_508[8];
                            v316 = *(uint128_t *)&local_588[64];
                            *(uint32_u *)&local_588[32] = 1;
                            v317 = v_shuffle32x4(v139, v141, 0, 4, 1, 5);
                            v318 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v196, v_fmuladd32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0), v197, v_fmuladd32x4(v_shuffle32x4(v313, v313, 0, 0, 0, 0), v195, v198))), local_5d8);
                            v319 = v_shuffle32x4(v316, 0, 0, 4, 1, 5);
                            v320 = (uint32_t)v318;
                            v321 = v_shuffle32x4(v318, v318, 2, 2, 6, 6);
                            v322 = v_shuffle32x4(v_shuffle32x4(v139, v141, 2, 6, 3, 7), v_shuffle32x4(v316, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v323 = v_fmuladd32x4(v_shuffle32x4(v317, v319, 2, 6, 3, 7), v_shuffle32x4(v318, v318, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v320, v320, 0, 0, 0, 0), v_shuffle32x4(v317, v319, 0, 4, 1, 5)));
                            v324 = *(uint128_t *)v128;
                            v325 = v_fsub32x4(local_4a8, *(uint128_u *)local_4b8);
                        } else {
                            if (v266 != 1) {
                                v326 = local_4a8;
                                v327 = *(uint128_t *)local_508;
                                v328 = *(uint128_t *)&local_588[64];
                                *(uint128_t *)&local_498[16] = v139;
                                *(uint8_t *)&local_588[38] = 1;
                                *(uint32_u *)&local_588[32] = 1;
                                v329 = v_fsub32x4(v326, *(uint128_u *)local_4b8);
                                v330 = v_fsub32x4(local_4f8, v327);
                                v331 = (uint32_t)v330;
                                v332 = v_shuffle32x4(v139, v141, 0, 4, 1, 5);
                                v333 = v_shuffle32x4(v328, 0, 0, 4, 1, 5);
                                v334 = v_fmuladd32x4(v196, v_shuffle32x4(v330, v330, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v330, v330, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v331, v331, 0, 0, 0, 0))));
                                v335 = v_shuffle32x4(v_shuffle32x4(v139, v141, 2, 6, 3, 7), v_shuffle32x4(v328, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v336 = v_shuffle32x4(v332, v333, 0, 4, 1, 5);
                                v337 = v_shuffle32x4(v332, v333, 2, 6, 3, 7);
                                v338 = (uint32_t)v334;
                                v339 = v_fmuladd32x4(v335, v_shuffle32x4(v334, v334, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v334, v334, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v338, v338, 0, 0, 0, 0), v336)));
                                *(uint128_t *)local_588 = *(uint128_t *)v128;
                                v340 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v329, v329, 2, 0, 5, 7)), v_shuffle32x4(v339, v339, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v339, v339, 2, 0, 5, 7), v_shuffle32x4(v329, v329, 1, 2, 4, 7)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v340, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v340, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                    v341 = (uint32_t)v327;
                                    v342 = local_5d8;
                                    v343 = v_fsub32x4(v_fmuladd32x4(v196, v_shuffle32x4(v327, v327, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v327, v327, 1, 1, 5, 5), v_fmuladd32x4(v195, v_shuffle32x4(v341, v341, 0, 0, 0, 0), v198))), v342);
                                    v344 = (uint32_t)v343;
                                    v345 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                                    v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                                    v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                                    v348 = rsqrtps(v347);
                                    v349 = *(uint128_t *)&local_498[16];
                                    v350 = v_fcmp_olt32x4(0, v347) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v348, v348), v347), u128(0x3f0000003f000000, 0x3f0000003f000000)), v348, v348), v340);
                                    v351 = v_shuffle32x4(v_fmul32x4(v350, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v343, v343, 2, 2, 6, 6), v335, v_fmuladd32x4(v_shuffle32x4(v343, v343, 1, 1, 5, 5), v337, v_fmul32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v336))), *(uint128_u *)local_588)), 0, 0, 1, 2, 7);
                                    v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                                    v353 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7)), 0), v350 ^ u128(0x8000000080000000, 0x8000000080000000), v350);
                                    *(uint128_t *)&local_5b8[32] = v353;
                                    v354 = *(uint32_u *)local_588;
                                    v355 = *(uint32_u *)&local_588[4];
                                    v356 = *(ptr_u *)&local_5b8[8];
                                    v357 = (uint32_t)v353;
                                    v358 = *(uint32_u *)&local_588[8];
                                    v359 = v_fmuladd32x4(v141, v_shuffle32x4(v353, v353, 2, 2, 6, 6), v_fmuladd32x4(v328, v_shuffle32x4(v353, v353, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v357, v357, 0, 0, 0, 0), v349)));
                                    v360 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
                                    v361 = v_shuffle32x4(v197, 0, 0, 4, 1, 5);
                                    v362 = (uint32_t)v359;
                                    *(uint128_t *)local_538 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v195, v196, 2, 6, 3, 7), v_shuffle32x4(v197, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v359, v359, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v360, v361, 2, 6, 3, 7), v_shuffle32x4(v359, v359, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v362, v362, 0, 0, 0, 0), v_shuffle32x4(v360, v361, 0, 4, 1, 5)))));
                                    VCALL(v356, 20)(v356, local_538, local_468, v349);
                                    v363 = *(uint32_u *)local_468;
                                    v364 = *(uint32_u *)&local_468[4];
                                    v365 = *(uint32_u *)&local_468[8];
                                    v366 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v141), v_shuffle32x4(v358, v358, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v328, v_shuffle32x4(v355, v355, 0, 0, 0, 0), v_fmuladd32x4(v349, v_shuffle32x4(v354, v354, 0, 0, 0, 0), v342)))), v_fmuladd32x4(v196, v_shuffle32x4(v365, v365, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v364, v364, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v363, v363, 0, 0, 0, 0), v198)))), v359), 0, 0, 1, 2, 7);
                                    v367 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
                                    v368 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7)), 0);
                                    goto L_b80;
                                }
                                v369 = *(uint128_t *)(((char *)((void *)v126)) + 192);
                                v370 = v_shuffle32x4(v_fmul32x4(v369, v369), 0, 0, 1, 2, 7);
                                v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
                                v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                                v373 = rsqrtps(v372);
                                v374 = v_fmul32x4(v_fmul32x4(v373, v373), v372);
                                v375 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                v376 = v_fcmp_olt32x4(0, v372);
                                *(uint128_t *)&local_5b8[32] = v376 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v375, v374, v_fneg32x4(v375))), v373, v_fneg32x4(v373)), v369);
                                v134 = *(uint128_t *)&local_538[32];
                                goto L_b82;
                            }
                            v377 = *(uint32_u *)local_4b8;
                            v378 = *(uint32_u *)&local_4b8[4];
                            v379 = *(uint32_u *)&local_4b8[8];
                            v380 = *(ptr_u *)&local_588[56];
                            *(uint32_u *)&local_588[32] = 2;
                            v381 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
                            v382 = v_shuffle32x4(v197, 0, 0, 4, 1, 5);
                            v383 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), v141, v_fmuladd32x4(v_shuffle32x4(v378, v378, 0, 0, 0, 0), *(uint128_t *)&local_588[64], v_fmuladd32x4(v_shuffle32x4(v377, v377, 0, 0, 0, 0), v139, local_5d8))), v198);
                            v384 = (uint32_t)v383;
                            v321 = v_shuffle32x4(v383, v383, 2, 2, 6, 6);
                            v322 = v_shuffle32x4(v_shuffle32x4(v195, v196, 2, 6, 3, 7), v_shuffle32x4(v197, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v323 = v_fmuladd32x4(v_shuffle32x4(v381, v382, 2, 6, 3, 7), v_shuffle32x4(v383, v383, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_shuffle32x4(v381, v382, 0, 4, 1, 5)));
                            v324 = *(uint128_t *)v380;
                            v325 = v_fsub32x4(local_4f8, *(uint128_u *)local_508);
                        }
                        *(uint128_t *)local_588 = v324;
                        v385 = v_shuffle32x4(v325, v325, 1, 2, 4, 7);
                        v386 = v_shuffle32x4(v325, v325, 2, 0, 5, 7);
                        v387 = v_fsub32x4(v_fmuladd32x4(v322, v321, v323), *(uint128_u *)local_588);
                        v388 = v_fmuladd32x4(v_fneg32x4(v386), v_shuffle32x4(v387, v387, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v387, v387, 2, 0, 5, 7), v385));
                        v389 = v_fmuladd32x4(v_fneg32x4(v385), v_shuffle32x4(v388, v388, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v388, v388, 1, 2, 4, 7), v386));
                        v390 = v_shuffle32x4(v_fmul32x4(v389, v389), 0, 0, 1, 2, 7);
                        v391 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
                        v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                        v393 = rsqrtps(v392);
                        v394 = v_fmul32x4(v389, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v393, v393), v392), u128(0x3f0000003f000000, 0x3f0000003f000000)), v393, v393));
                        *(uint128_t *)&local_5b8[32] = v_fcmp_olt32x4(0, v392) & v394;
                        goto L_b82;
                    }
                    if (v312 == 1) {
                        v395 = *(uint32_u *)local_508;
                        v396 = *(uint32_u *)&local_508[4];
                        v397 = *(uint32_u *)&local_508[8];
                        *(uint32_u *)&local_588[32] = 0;
                        v398 = *(uint32_u *)local_4b8;
                        v399 = *(uint32_u *)&local_4b8[4];
                        v400 = *(uint32_u *)&local_4b8[8];
                        v401 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v400, v400, 0, 0, 0, 0)), v141, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v399, v399, 0, 0, 0, 0), *(uint128_t *)&local_588[64], v_fmuladd32x4(v_shuffle32x4(v398, v398, 0, 0, 0, 0), v139, local_5d8)))), v_fmuladd32x4(v_shuffle32x4(v397, v397, 0, 0, 0, 0), v196, v_fmuladd32x4(v_shuffle32x4(v396, v396, 0, 0, 0, 0), v197, v_fmuladd32x4(v_shuffle32x4(v395, v395, 0, 0, 0, 0), v195, v198))));
                        v402 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
                        v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
                        v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                        v405 = rsqrtps(v404);
                        v406 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v405, v405), v404), u128(0x3f0000003f000000, 0x3f0000003f000000)), v405, v405), v401);
                        *(uint128_t *)&local_5b8[32] = v_fcmp_olt32x4(0, v404) & v406;
                        goto L_b82;
                    }
                    if (v266 != 3) {
                        v407 = *(uint32_u *)local_4b8;
                        v408 = *(uint32_u *)&local_4b8[4];
                        v409 = *(uint128_t *)&local_588[64];
                        v410 = *(uint32_u *)&local_4b8[8];
                        v411 = *(ptr_u *)&local_588[56];
                        *(uint32_u *)&local_588[32] = 2;
                        v412 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
                        v413 = v_shuffle32x4(v197, 0, 0, 4, 1, 5);
                        v414 = v_fsub32x4(v_fmuladd32x4(v141, v_shuffle32x4(v410, v410, 0, 0, 0, 0), v_fmuladd32x4(v409, v_shuffle32x4(v408, v408, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v407, v407, 0, 0, 0, 0), local_5d8))), v198);
                        v415 = (uint32_t)v414;
                        v416 = local_4f8;
                        v417 = *(uint128_t *)local_4e8;
                        *(uint128_t *)local_588 = *(uint128_t *)v411;
                        v418 = *(uint128_t *)local_508;
                        v419 = v_fsub32x4(v417, v418);
                        v420 = v_fsub32x4(v416, v418);
                        v421 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v420, v420, 2, 0, 5, 7)), v_shuffle32x4(v419, v419, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v420, v420, 1, 2, 4, 7), v_shuffle32x4(v419, v419, 2, 0, 5, 7)));
                        v422 = v_shuffle32x4(v_fmul32x4(v421, v421), 0, 0, 1, 2, 7);
                        v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                        v424 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                        v425 = rsqrtps(v424);
                        v426 = v_fcmp_olt32x4(0, v424) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v425, v425), v424), u128(0x3f0000003f000000, 0x3f0000003f000000)), v425, v425), v421);
                        v427 = v_shuffle32x4(v_fmul32x4(v426, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v195, v196, 2, 6, 3, 7), v_shuffle32x4(v197, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v414, v414, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v412, v413, 2, 6, 3, 7), v_shuffle32x4(v414, v414, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v415, v415, 0, 0, 0, 0), v_shuffle32x4(v412, v413, 0, 4, 1, 5)))), *(uint128_u *)local_588)), 0, 0, 1, 2, 7);
                        v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
                        v429 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7)), 0), v426 ^ u128(0x8000000080000000, 0x8000000080000000), v426);
                        *(uint128_t *)&local_5b8[32] = v429;
                        v430 = *(uint32_u *)local_588;
                        v431 = *(uint32_u *)&local_588[4];
                        v432 = *(uint32_u *)&local_588[8];
                        v433 = *(ptr_u *)local_5b8;
                        v434 = (uint32_t)v429;
                        v435 = v_shuffle32x4(v409, 0, 0, 4, 1, 5);
                        v436 = v_fmuladd32x4(v196, v_shuffle32x4(v429, v429, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v429, v429, 1, 1, 5, 5), v_fmul32x4(v195, v_shuffle32x4(v434, v434, 0, 0, 0, 0))));
                        v437 = v_shuffle32x4(v139, v141, 0, 4, 1, 5);
                        v438 = (uint32_t)v436;
                        v439 = v_fmuladd32x4(v_shuffle32x4(v437, v435, 2, 6, 3, 7), v_shuffle32x4(v436, v436, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v438, v438, 0, 0, 0, 0), v_shuffle32x4(v437, v435, 0, 4, 1, 5)));
                        *(uint128_t *)local_538 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v139, v141, 2, 6, 3, 7), v_shuffle32x4(v409, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v436, v436, 2, 2, 6, 6), v_fneg32x4(v439));
                        VCALL(v433, 20)(v433, local_538, local_468, v439);
                        v440 = *(uint32_u *)local_468;
                        v441 = *(uint32_u *)&local_468[4];
                        v442 = *(uint32_u *)&local_468[8];
                        v443 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v196), v_shuffle32x4(v432, v432, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v197, v_shuffle32x4(v431, v431, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v430, v430, 0, 0, 0, 0), v198)))), v_fmuladd32x4(v141, v_shuffle32x4(v442, v442, 0, 0, 0, 0), v_fmuladd32x4(v409, v_shuffle32x4(v441, v441, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v440, v440, 0, 0, 0, 0), local_5d8)))), v436), 0, 0, 1, 2, 7);
                        v444 = v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v134 = *(uint128_t *)&local_538[32];
                            goto L_b82;
                        }
                        v445 = *(uint128_t *)v128;
                        *(uint32_u *)&local_588[32] = 1;
                        *(uint128_t *)local_588 = v445;
                        goto L_1402a027b;
                    }
                    v446 = *(uint32_u *)local_508;
                    v447 = *(uint32_u *)&local_508[4];
                    v448 = *(uint32_u *)&local_508[8];
                    v449 = local_5d8;
                    v450 = *(uint128_t *)&local_588[64];
                    *(uint32_u *)&local_588[32] = 1;
                    v451 = v_shuffle32x4(v139, v141, 0, 4, 1, 5);
                    v452 = v_shuffle32x4(v450, 0, 0, 4, 1, 5);
                    v453 = v_fsub32x4(v_fmuladd32x4(v196, v_shuffle32x4(v448, v448, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v447, v447, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v446, v446, 0, 0, 0, 0), v198))), v449);
                    v454 = (uint32_t)v453;
                    v455 = local_4a8;
                    v456 = *(uint128_t *)local_498;
                    *(uint128_t *)local_588 = *(uint128_t *)v128;
                    v457 = *(uint128_t *)local_4b8;
                    v458 = v_fsub32x4(v456, v457);
                    v459 = v_fsub32x4(v455, v457);
                    v460 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v459, v459, 2, 0, 5, 7)), v_shuffle32x4(v458, v458, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v459, v459, 1, 2, 4, 7), v_shuffle32x4(v458, v458, 2, 0, 5, 7)));
                    v461 = v_shuffle32x4(v_fmul32x4(v460, v460), 0, 0, 1, 2, 7);
                    v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                    v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                    v464 = rsqrtps(v463);
                    v465 = v_fcmp_olt32x4(0, v463) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v464, v464), v463), u128(0x3f0000003f000000, 0x3f0000003f000000)), v464, v464), v460);
                    v466 = v_shuffle32x4(v_fmul32x4(v465, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v139, v141, 2, 6, 3, 7), v_shuffle32x4(v450, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v453, v453, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v451, v452, 2, 6, 3, 7), v_shuffle32x4(v453, v453, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_shuffle32x4(v451, v452, 0, 4, 1, 5)))), *(uint128_u *)local_588)), 0, 0, 1, 2, 7);
                    v467 = v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7));
                    v468 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7)), 0), v465 ^ u128(0x8000000080000000, 0x8000000080000000), v465);
                    *(uint128_t *)&local_5b8[32] = v468;
                    v469 = *(uint32_u *)local_588;
                    v470 = *(uint32_u *)&local_588[4];
                    v471 = *(uint32_u *)&local_588[8];
                    v472 = *(ptr_u *)&local_5b8[8];
                    v473 = (uint32_t)v468;
                    v474 = v_shuffle32x4(v197, 0, 0, 4, 1, 5);
                    v475 = v_fmuladd32x4(v141, v_shuffle32x4(v468, v468, 2, 2, 6, 6), v_fmuladd32x4(v450, v_shuffle32x4(v468, v468, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v473, v473, 0, 0, 0, 0), v139)));
                    v476 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
                    v477 = (uint32_t)v475;
                    v478 = v_fmuladd32x4(v_shuffle32x4(v476, v474, 2, 6, 3, 7), v_shuffle32x4(v475, v475, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v477, v477, 0, 0, 0, 0), v_shuffle32x4(v476, v474, 0, 4, 1, 5)));
                    *(uint128_t *)local_538 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v195, v196, 2, 6, 3, 7), v_shuffle32x4(v197, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v475, v475, 2, 2, 6, 6), v_fneg32x4(v478));
                    VCALL(v472, 20)(v472, local_538, local_468, v478);
                    v479 = *(uint32_u *)local_468;
                    v480 = *(uint32_u *)&local_468[4];
                    v481 = *(uint32_u *)&local_468[8];
                    v482 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v141), v_shuffle32x4(v471, v471, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v450, v_shuffle32x4(v470, v470, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v469, v469, 0, 0, 0, 0), v449)))), v_fmuladd32x4(v196, v_shuffle32x4(v481, v481, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v480, v480, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v479, v479, 0, 0, 0, 0), v198)))), v475), 0, 0, 1, 2, 7);
                    v483 = v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7));
                    v368 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v483, v483, 0, 2, 4, 6), v_shuffle32x4(v483, v483, 1, 3, 5, 7)), 0);
                L_b80:
                    if (__builtin_expect(!!((v368 & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                        v134 = *(uint128_t *)&local_538[32];
                        goto L_b82;
                    }
                L_1402a027b:
                    v484 = *(uint128_t *)(((char *)((void *)v126)) + 192);
                    v485 = v_shuffle32x4(v_fmul32x4(v484, v484), 0, 0, 1, 2, 7);
                    v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
                    v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
                    v488 = rsqrtps(v487);
                    v489 = v_fmul32x4(v_fmul32x4(v488, v488), v487);
                    v490 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                    v491 = v_fcmp_olt32x4(0, v487);
                    *(uint128_t *)&local_5b8[32] = v491 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v490, v489, v_fneg32x4(v490))), v488, v_fneg32x4(v488)), v484);
                    v134 = *(uint128_t *)&local_538[32];
                L_b82:
                    if ((*(uint8_t *)&local_588[38] & 1) == 0) {
                        v262 = 0;
                    } else {
                        if (v135 == 2) {
                            v492 = ((struct s_140095400_0 *)(*(ptr_u *)&local_468[32]));
                            v493 = ((struct s_14029c7e0_58 *)(*(ptr_u *)&local_468[40]));
                            v494 = (void *)v492->f0x0_64;
                            v121 = ((struct s_1401d69d0_0 *)(*(ptr_u *)&local_538[16]));
                            v495 = (void *)v492->f0x8_64;
                            v496 = *(uint128_t *)(((char *)(v494)) + 80);
                            v119 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(v493->f0x0_64 + 64)));
                            v120 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(v493->f0x10_64 + 64)));
                            if (v121->f0x6c_8 != 1) {
                                v497 = *(uint128_t *)(((char *)(v494)) + 96);
                                v498 = *(uint128_t *)(((char *)(v495)) + 80);
                                v499 = *(uint128_t *)(((char *)(v495)) + 96);
                                v500 = a5;
                                local_108 = v496;
                                local_128 = v498;
                                local_118 = v497;
                                local_138 = v499;
                                v122 = sub_1421547c0(v121, v119, v120, ((void *)(*(uint64_u *)&local_498[32])), ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_128)), ((uint64_t)(&local_138)), v500, ((uint64_t)(v126)), a7);
                                return v122;
                            }
                            v501 = *(uint128_t *)(((char *)(v495)) + 80);
                            v502 = a7;
                            v503 = a5;
                            local_148 = v496;
                            local_158 = v501;
                            local_610 = (uint64_t)&local_158;
                            local_5f8 = v502;
                            local_600 = (uint64_t)v126;
                            local_608 = v503;
                            local_618 = (uint64_t)&local_148;
                            a3 = *(ptr_u *)&local_498[32];
                            v122 = sub_145164410(v121, v119, v120, a3, local_618, local_610, local_608, local_600, local_5f8);
                            return v122;
                        }
                        v262 = v135 + 1;
                    }
                }
                v504 = *(uint32_u *)&local_5b8[32];
                v505 = *(uint128_t *)&local_5b8[32];
                *(uint32_u *)&local_498[44] = v262;
                v506 = *(uint64_u *)local_5b8;
                *(uint32_u *)&local_538[28] = *(uint32_u *)&local_538[28] + 1;
                v507 = ((struct s_14029c7e0_46 *)(*(ptr_u *)&local_5b8[16]));
                v508 = ((struct s_14029c7e0_47 *)(*(ptr_u *)&local_5b8[24]));
                v509 = *(uint32_u *)&local_588[32];
                local_5d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                *(uint64_u *)&local_468[48] = v506;
                v510 = *(uint64_u *)&local_5b8[8];
                *(uint128_t *)&local_3c8[112] = v_shuffle32x4(v504, v504, 0, 0, 0, 0);
                v511 = *(uint32_u *)&local_5b8[36];
                *(uint128_t *)&local_338[96] = v505;
                *(uint64_u *)&local_468[56] = v510;
                *(uint128_t *)&local_3c8[96] = v_shuffle32x4(v511, v511, 0, 0, 0, 0);
                v512 = *(uint32_u *)&local_5b8[40];
                *(uint128_t *)&local_3c8[80] = v_shuffle32x4(v512, v512, 0, 0, 0, 0);
                *(uint64_u *)&local_498[16] = 0x8000000080000000;
                *(uint64_u *)&local_498[24] = 0x8000000080000000;
                v513 = v505 ^ u128(0x8000000080000000, 0x8000000080000000);
                v514 = (uint32_t)v513;
                *(uint128_t *)&local_338[80] = v_shuffle32x4(v514, v514, 0, 0, 0, 0);
                *(uint128_t *)&local_338[64] = v_shuffle32x4(v513, v513, 1, 1, 5, 5);
                *(uint128_t *)&local_338[48] = v_shuffle32x4(v513, v513, 2, 2, 6, 6);
                v515 = 0;
                for (;;) {
                    v516 = (struct s_14029c7e0_48 *)v507->f0x40_64;
                    if (v516->f0xc_32 == 0) {
                        v517 = *(uint128_t *)(((char *)((void *)v507)) + 48);
                        v518 = *(uint128_t *)v507;
                        v519 = *(uint128_t *)(((char *)((void *)v507)) + 32);
                        v520 = *(uint128_t *)(((char *)((void *)v507)) + 16);
                    } else {
                        v521 = *(uint128_t *)(((char *)((void *)v516)) + 96);
                        v522 = *(uint128_t *)&local_498[16];
                        v523 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v521);
                        v524 = *(uint128_t *)v507;
                        *(uint128_t *)&local_588[64] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_5d8);
                        v525 = v_fadd32x4(v_shuffle32x4(v523, v523, 0, 2, 4, 6), v_shuffle32x4(v523, v523, 1, 3, 5, 7));
                        v526 = v_fadd32x4(v_shuffle32x4(v525, v525, 0, 2, 4, 6), v_shuffle32x4(v525, v525, 1, 3, 5, 7));
                        v527 = rcpps(v526);
                        v528 = v522 ^ v526;
                        v529 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v526), v526, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v530 = rsqrtps(v529);
                        v531 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v529) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v530, v530), v529), u128(0x3f0000003f000000, 0x3f0000003f000000)), v530, v530), v529);
                        v532 = v_fmul32x4(v531, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v526, v527, u128(0xbf800000bf800000, 0xbf800000bf800000))), v527, v527));
                        v533 = rcpps(v532);
                        v534 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v532 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v535 = v_select32x4(v534, v_fmuladd32x4(v_fmuladd32x4(v532, v533, u128(0xbf800000bf800000, 0xbf800000bf800000)), v533, v_fneg32x4(v533)), v532);
                        v536 = v_fmul32x4(v535, v535);
                        v537 = v_fmul32x4(v536, v536);
                        v538 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v537, v537), v535), v_fmuladd32x4(v536, v_fmuladd32x4(v536, v_fmuladd32x4(v536, v_fmuladd32x4(v536, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v536, v535), v_fmuladd32x4(v536, v_fmuladd32x4(v536, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v534 & ((v522 & v532) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v535)));
                        v539 = v522 ^ v531;
                        v540 = *(uint128_t *)(((char *)((void *)v507)) + 32);
                        v541 = *(uint128_t *)&local_588[64];
                        v542 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v526, v528), v_select32x4(v_fcmp_olt32x4(v539, v531), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v526, v528), v_fadd32x4(v538, v_select32x4(v_fcmp_olt32x4(v531, v539), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v538)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v541), v541, 0, 4, 1, 5));
                        v543 = v_fround_rne32x4(v_fmul32x4(v542, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v544 = v_fmuladd32x4(v543, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v542);
                        v545 = v_fmul32x4(v544, v544);
                        v546 = v_fmuladd32x4(v545, v_fmuladd32x4(v545, v_fmuladd32x4(v545, v_fmuladd32x4(v545, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v547 = rcpps(v531);
                        v548 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v543) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v546, v544), v_fmuladd32x4(v_fneg32x4(v544), v546, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v531, v547, u128(0xbf800000bf800000, 0xbf800000bf800000))), v547, v547));
                        v549 = (uint32_t)v548;
                        v550 = v_fmuladd32x4(v521, v_shuffle32x4(v548, v548, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v549, v549, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                        v551 = v_fmul32x4(v550, v550);
                        v552 = v_fadd32x4(v_shuffle32x4(v551, v551, 0, 2, 4, 6), v_shuffle32x4(v551, v551, 1, 3, 5, 7));
                        v553 = v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7));
                        v554 = rsqrtps(v553);
                        v555 = v_select32x4(v_fcmp_oeq32x4(v531, v539), u128(0x3f80000000000000, 0x0), v_fmul32x4(v550, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v554, v554), v553), u128(0x3f0000003f000000, 0x3f0000003f000000)), v554, v554)));
                        v556 = v516->f0x70_32;
                        v557 = v_fadd32x4(v555, v555);
                        v558 = v_shuffle32x4(v555, v555, 3, 3, 7, 7);
                        v559 = v_shuffle32x4(v555, v555, 1, 2, 4, 7);
                        v560 = v_shuffle32x4(v555, v555, 2, 0, 5, 7);
                        v561 = v_shuffle32x4(v557, v557, 1, 2, 4, 7);
                        v562 = v_shuffle32x4(v557, v557, 2, 0, 5, 7);
                        v563 = v_fmuladd32x4(v_fneg32x4(v558), v562, v_fmul32x4(v559, v557));
                        v564 = *(uint128_t *)(((char *)((void *)v507)) + 16);
                        v565 = v_fmuladd32x4(v560, v557, v_fmul32x4(v561, v558));
                        v566 = v_fmuladd32x4(v_fneg32x4(v562), v560, v_fneg32x4(v_fmuladd32x4(v559, v561, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v567 = (uint32_t)v566;
                        v518 = v_fmuladd32x4(v540, v_shuffle32x4(v563, v563, 2, 2, 6, 6), v_fmuladd32x4(v564, v_shuffle32x4(v565, v565, 1, 1, 5, 5), v_fmul32x4(v524, v_shuffle32x4(v567, v567, 0, 0, 0, 0))));
                        v568 = (uint32_t)v563;
                        v520 = v_fmuladd32x4(v540, v_shuffle32x4(v565, v565, 2, 2, 6, 6), v_fmuladd32x4(v564, v_shuffle32x4(v566, v566, 1, 1, 5, 5), v_fmul32x4(v524, v_shuffle32x4(v568, v568, 0, 0, 0, 0))));
                        v569 = (uint32_t)v565;
                        v570 = v516->f0x74_32;
                        v571 = v516->f0x78_32;
                        v519 = v_fmuladd32x4(v540, v_shuffle32x4(v566, v566, 2, 2, 6, 6), v_fmuladd32x4(v564, v_shuffle32x4(v563, v563, 1, 1, 5, 5), v_fmul32x4(v524, v_shuffle32x4(v569, v569, 0, 0, 0, 0))));
                        v517 = v_fmuladd32x4(v_fsub32x4(v540, v519), v_shuffle32x4(v571, v571, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v564, v520), v_shuffle32x4(v570, v570, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v524, v518), v_shuffle32x4(v556, v556, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v541, *(uint128_t *)(((char *)((void *)v516)) + 80), v_fneg32x4(*(uint128_u *)(((char *)((void *)v507)) + 48)))))));
                    }
                    v122 = v508->f0x40_64;
                    if (*(uint32_u *)(v122 + 12) == 0) {
                        v572 = *(uint128_t *)v508;
                        v573 = *(uint128_t *)(((char *)((void *)v508)) + 48);
                        v574 = *(uint128_t *)(((char *)((void *)v508)) + 16);
                        v575 = *(uint128_t *)(((char *)((void *)v508)) + 32);
                    } else {
                        v576 = *(uint128_t *)(v122 + 96);
                        *(uint128_t *)&local_3c8[128] = v517;
                        v577 = *(uint128_t *)&local_498[16];
                        v578 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_5d8);
                        *(uint128_t *)&local_338[160] = v576;
                        *(uint128_t *)&local_588[64] = v578;
                        v579 = v_fmul32x4(v576, u128(0x3f80000000000000, 0x0));
                        v580 = v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7));
                        v581 = v_fadd32x4(v_shuffle32x4(v580, v580, 0, 2, 4, 6), v_shuffle32x4(v580, v580, 1, 3, 5, 7));
                        v582 = rcpps(v581);
                        v583 = v577 ^ v581;
                        v584 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v581), v581, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v585 = rsqrtps(v584);
                        v586 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v584) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v585, v585), v584), u128(0x3f0000003f000000, 0x3f0000003f000000)), v585, v585), v584);
                        v587 = v_fmul32x4(v586, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v581, v582, u128(0xbf800000bf800000, 0xbf800000bf800000))), v582, v582));
                        v588 = rcpps(v587);
                        v589 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v587 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v590 = v_select32x4(v589, v_fmuladd32x4(v_fmuladd32x4(v587, v588, u128(0xbf800000bf800000, 0xbf800000bf800000)), v588, v_fneg32x4(v588)), v587);
                        v591 = v_fmul32x4(v590, v590);
                        v592 = v_fmul32x4(v591, v591);
                        v593 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v592, v592), v590), v_fmuladd32x4(v591, v_fmuladd32x4(v591, v_fmuladd32x4(v591, v_fmuladd32x4(v591, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v591, v590), v_fmuladd32x4(v591, v_fmuladd32x4(v591, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v589 & ((v577 & v587) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v590)));
                        v594 = v577 ^ v586;
                        v595 = *(uint128_t *)&local_588[64];
                        v596 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v581, v583), v_select32x4(v_fcmp_olt32x4(v594, v586), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v581, v583), v_fadd32x4(v593, v_select32x4(v_fcmp_olt32x4(v586, v594), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v593)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v595), v595, 0, 4, 1, 5));
                        v597 = v_fround_rne32x4(v_fmul32x4(v596, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v598 = v_fmuladd32x4(v597, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v596);
                        v599 = v_fmul32x4(v598, v598);
                        v600 = v_fmuladd32x4(v599, v_fmuladd32x4(v599, v_fmuladd32x4(v599, v_fmuladd32x4(v599, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v601 = rcpps(v586);
                        v602 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v597) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v600, v598), v_fmuladd32x4(v_fneg32x4(v598), v600, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v586, v601, u128(0xbf800000bf800000, 0xbf800000bf800000))), v601, v601));
                        v603 = (uint32_t)v602;
                        v604 = v_fmuladd32x4(v_shuffle32x4(v602, v602, 1, 1, 5, 5), *(uint128_u *)&local_338[160], v_fmul32x4(v_shuffle32x4(v603, v603, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                        v605 = v_fmul32x4(v604, v604);
                        v606 = v_fadd32x4(v_shuffle32x4(v605, v605, 0, 2, 4, 6), v_shuffle32x4(v605, v605, 1, 3, 5, 7));
                        v607 = v_fadd32x4(v_shuffle32x4(v606, v606, 0, 2, 4, 6), v_shuffle32x4(v606, v606, 1, 3, 5, 7));
                        v608 = rsqrtps(v607);
                        v609 = v_select32x4(v_fcmp_oeq32x4(v586, v594), u128(0x3f80000000000000, 0x0), v_fmul32x4(v604, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v608, v608), v607), u128(0x3f0000003f000000, 0x3f0000003f000000)), v608, v608)));
                        v610 = v_fadd32x4(v609, v609);
                        v611 = v_shuffle32x4(v609, v609, 3, 3, 7, 7);
                        v612 = v_shuffle32x4(v609, v609, 1, 2, 4, 7);
                        v613 = v_shuffle32x4(v609, v609, 2, 0, 5, 7);
                        v614 = v_shuffle32x4(v610, v610, 1, 2, 4, 7);
                        v615 = v_shuffle32x4(v610, v610, 2, 0, 5, 7);
                        v616 = *(uint32_u *)(v122 + 112);
                        v617 = v_fmuladd32x4(v_fneg32x4(v611), v615, v_fmul32x4(v612, v610));
                        v618 = *(uint128_t *)(((char *)((void *)v508)) + 16);
                        v619 = v_fmuladd32x4(v613, v610, v_fmul32x4(v614, v611));
                        v620 = v_fmuladd32x4(v_fneg32x4(v615), v613, v_fneg32x4(v_fmuladd32x4(v612, v614, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v621 = *(uint128_t *)v508;
                        v622 = (uint32_t)v620;
                        v623 = *(uint128_t *)(((char *)((void *)v508)) + 32);
                        v572 = v_fmuladd32x4(v623, v_shuffle32x4(v617, v617, 2, 2, 6, 6), v_fmuladd32x4(v618, v_shuffle32x4(v619, v619, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v622, v622, 0, 0, 0, 0), v621)));
                        v624 = (uint32_t)v617;
                        v574 = v_fmuladd32x4(v623, v_shuffle32x4(v619, v619, 2, 2, 6, 6), v_fmuladd32x4(v618, v_shuffle32x4(v620, v620, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v624, v624, 0, 0, 0, 0), v621)));
                        v625 = (uint32_t)v619;
                        v626 = *(uint32_u *)(v122 + 116);
                        v627 = *(uint32_u *)(v122 + 120);
                        v575 = v_fmuladd32x4(v623, v_shuffle32x4(v620, v620, 2, 2, 6, 6), v_fmuladd32x4(v618, v_shuffle32x4(v617, v617, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v625, v625, 0, 0, 0, 0), v621)));
                        v573 = v_fmuladd32x4(v_fsub32x4(v623, v575), v_shuffle32x4(v627, v627, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v618, v574), v_shuffle32x4(v626, v626, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v621, v572), v_shuffle32x4(v616, v616, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(*(uint128_t *)&local_588[64], *(uint128_t *)(v122 + 80), v_fneg32x4(*(uint128_u *)(((char *)((void *)v508)) + 48)))))));
                        v517 = *(uint128_t *)&local_3c8[128];
                    }
                    if (v509 == 1) {
                        v628 = *(uint32_u *)local_588;
                        v629 = *(uint32_u *)&local_588[4];
                        v630 = *(uint32_u *)&local_588[8];
                        v631 = *(ptr_u *)&local_468[56];
                        v632 = v_shuffle32x4(v572, v575, 0, 4, 1, 5);
                        v633 = v_fmuladd32x4(v519, *(uint128_u *)&local_3c8[80], v_fmuladd32x4(v520, *(uint128_u *)&local_3c8[96], v_fmul32x4(v518, *(uint128_u *)&local_3c8[112])));
                        v634 = v_shuffle32x4(v574, 0, 0, 4, 1, 5);
                        v635 = (uint32_t)v633;
                        v636 = v_fmuladd32x4(v_shuffle32x4(v632, v634, 2, 6, 3, 7), v_shuffle32x4(v633, v633, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v635, v635, 0, 0, 0, 0), v_shuffle32x4(v632, v634, 0, 4, 1, 5)));
                        *(uint128_t *)local_508 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v572, v575, 2, 6, 3, 7), v_shuffle32x4(v574, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v633, v633, 2, 2, 6, 6), v_fneg32x4(v636));
                        VCALL(v631, 20)(v631, local_508, local_4b8, v636);
                        *(uint128_t *)&local_588[16] = *(uint128_t *)local_4b8;
                        v637 = *(uint32_u *)&local_588[16];
                        v638 = *(uint32_u *)&local_588[20];
                        v639 = *(uint32_u *)&local_588[24];
                        v640 = v_shuffle32x4(v_fmul32x4(v633, v_fadd32x4(v_fmuladd32x4(v575, v_shuffle32x4(v639, v639, 0, 0, 0, 0), v_fmuladd32x4(v574, v_shuffle32x4(v638, v638, 0, 0, 0, 0), v_fmuladd32x4(v572, v_shuffle32x4(v637, v637, 0, 0, 0, 0), v573))), v_fmuladd32x4(v_fneg32x4(v519), v_shuffle32x4(v630, v630, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v520, v_shuffle32x4(v629, v629, 0, 0, 0, 0), v_fmuladd32x4(v518, v_shuffle32x4(v628, v628, 0, 0, 0, 0), v517)))))), 0, 0, 1, 2, 7);
                        v122 = (uint64_t)local_588;
                    } else if (v509 != 2) {
                        if (v509 != 0) {
                            v641 = 0;
                            goto L_b97;
                        }
                        v642 = v_shuffle32x4(v518, v519, 0, 4, 1, 5);
                        v643 = *(ptr_u *)&local_468[48];
                        v644 = v_shuffle32x4(v520, 0, 0, 4, 1, 5);
                        v645 = v_shuffle32x4(v574, 0, 0, 4, 1, 5);
                        v646 = v_shuffle32x4(v_shuffle32x4(v572, v575, 2, 6, 3, 7), v_shuffle32x4(v574, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v647 = v_shuffle32x4(v572, v575, 0, 4, 1, 5);
                        v648 = v_fmuladd32x4(v646, *(uint128_u *)&local_338[48], v_fmuladd32x4(v_shuffle32x4(v647, v645, 2, 6, 3, 7), *(uint128_u *)&local_338[64], v_fmul32x4(v_shuffle32x4(v647, v645, 0, 4, 1, 5), *(uint128_u *)&local_338[80])));
                        *(uint128_t *)local_508 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v518, v519, 2, 6, 3, 7), v_shuffle32x4(v520, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_3c8[80], v_fmuladd32x4(v_shuffle32x4(v642, v644, 2, 6, 3, 7), *(uint128_u *)&local_3c8[96], v_fmul32x4(v_shuffle32x4(v642, v644, 0, 4, 1, 5), *(uint128_u *)&local_3c8[112])));
                        VCALL(v643, 20)(v643, local_508, local_4b8, v646);
                        v649 = *(ptr_u *)&local_468[56];
                        *(uint128_t *)local_468 = v648;
                        VCALL(v649, 20)(v649, local_468, local_508);
                        *(uint128_t *)local_588 = *(uint128_t *)local_4b8;
                        *(uint128_t *)&local_588[16] = *(uint128_t *)local_508;
                        v650 = *(uint32_u *)local_588;
                        v651 = *(uint32_u *)&local_588[4];
                        v652 = *(uint32_u *)&local_588[8];
                        v653 = *(uint32_u *)&local_588[16];
                        v654 = *(uint32_u *)&local_588[24];
                        v655 = *(uint32_u *)&local_588[20];
                        v640 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v575, v_shuffle32x4(v654, v654, 0, 0, 0, 0), v_fmuladd32x4(v574, v_shuffle32x4(v655, v655, 0, 0, 0, 0), v_fmuladd32x4(v572, v_shuffle32x4(v653, v653, 0, 0, 0, 0), v573))), v_fmuladd32x4(v_fneg32x4(v519), v_shuffle32x4(v652, v652, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v520, v_shuffle32x4(v651, v651, 0, 0, 0, 0), v_fmuladd32x4(v518, v_shuffle32x4(v650, v650, 0, 0, 0, 0), v517))))), *(uint128_u *)&local_338[96]), 0, 0, 1, 2, 7);
                        v122 = (uint64_t)local_588;
                    } else {
                        v656 = *(uint32_u *)local_588;
                        v657 = *(uint32_u *)&local_588[4];
                        v658 = *(uint32_u *)&local_588[8];
                        v659 = *(ptr_u *)&local_468[48];
                        v660 = v_shuffle32x4(v518, v519, 0, 4, 1, 5);
                        v661 = v_fmuladd32x4(v575, *(uint128_u *)&local_3c8[80], v_fmuladd32x4(v574, *(uint128_u *)&local_3c8[96], v_fmul32x4(v572, *(uint128_u *)&local_3c8[112])));
                        v662 = v_shuffle32x4(v520, 0, 0, 4, 1, 5);
                        v663 = (uint32_t)v661;
                        v664 = v_fmuladd32x4(v_shuffle32x4(v660, v662, 2, 6, 3, 7), v_shuffle32x4(v661, v661, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v663, v663, 0, 0, 0, 0), v_shuffle32x4(v660, v662, 0, 4, 1, 5)));
                        *(uint128_t *)local_508 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v518, v519, 2, 6, 3, 7), v_shuffle32x4(v520, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v661, v661, 2, 2, 6, 6), v_fneg32x4(v664));
                        VCALL(v659, 20)(v659, local_508, local_4b8, v664);
                        *(uint128_t *)&local_588[16] = *(uint128_t *)local_4b8;
                        v665 = *(uint32_u *)&local_588[16];
                        v666 = *(uint32_u *)&local_588[20];
                        v667 = *(uint32_u *)&local_588[24];
                        v640 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v519, v_shuffle32x4(v667, v667, 0, 0, 0, 0), v_fmuladd32x4(v520, v_shuffle32x4(v666, v666, 0, 0, 0, 0), v_fmuladd32x4(v518, v_shuffle32x4(v665, v665, 0, 0, 0, 0), v517))), v_fmuladd32x4(v_fneg32x4(v575), v_shuffle32x4(v658, v658, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v574, v_shuffle32x4(v657, v657, 0, 0, 0, 0), v_fmuladd32x4(v572, v_shuffle32x4(v656, v656, 0, 0, 0, 0), v573))))), v661), 0, 0, 1, 2, 7);
                        v122 = (uint64_t)local_588;
                    }
                    v668 = v_fadd32x4(v_shuffle32x4(v640, v640, 0, 2, 4, 6), v_shuffle32x4(v640, v640, 1, 3, 5, 7));
                    v641 = v_fadd32x4(v_shuffle32x4(v668, v668, 0, 2, 4, 6), v_shuffle32x4(v668, v668, 1, 3, 5, 7));
                L_b97:
                    v669 = *(uint128_t *)&local_338[128];
                    v670 = *(uint128_t *)&local_338[144];
                    v671 = *(uint128_t *)&local_338[112];
                    v672 = *(uint128_t *)&local_538[32];
                    *(uint128_t *)local_538 = v641;
                    if ((v_fcmp_uge32x4(v669, v641) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return v122;
                    }
                    if ((v_fcmp_uge32x4(v671, v641) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        local_258 = v672;
                        sub_1455da240(((struct s_1455da240_0 *)(local_5b8)), local_4b8, &local_258);
                        if ((v_fcmp_uge32x4(*(uint128_t *)local_4b8, v671) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if ((v_fcmp_uge32x4(*(uint128_t *)&local_468[64], u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v122 = 9;
                                v126 = (struct s_14029c7e0_39 *)a6;
                            } else {
                                v673 = ((struct s_140095400_0 *)(*(ptr_u *)&local_468[32]));
                                v674 = ((struct s_14029c7e0_53 *)(*(ptr_u *)&local_468[40]));
                                v126 = (struct s_14029c7e0_39 *)a6;
                                v675 = *(uint128_t *)(v673->f0x8_64 + 80);
                                v676 = a5;
                                v677 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(v674->f0x0_64 + 64)));
                                v678 = ((struct s_14029c7e0_36 *)(*(ptr_u *)(v674->f0x10_64 + 64)));
                                v679 = a7;
                                local_278 = *(uint128_t *)(v673->f0x0_64 + 80);
                                local_288 = v675;
                                sub_145164410(((void *)(*(uint64_u *)&local_538[16])), v677, v678, ((void *)(*(uint64_u *)&local_498[32])), ((uint64_t)(&local_278)), ((uint64_t)(&local_288)), v676, ((uint64_t)(v126)), v679);
                                v122 = 1;
                            }
                            v128 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_4e8[40]));
                            v129 = *(ptr_u *)&local_4e8[32];
                            goto continue_b124;
                        }
                        v680 = 0;
                        v134 = v672;
                        v681 = local_5d8;
                        for (;;) {
                            if (((uint8_t)v680 & 1) != 0) {
                                v682 = *(uint128_t *)local_4b8;
                                v683 = v_fsub32x4(*(uint128_t *)local_538, v682);
                                v684 = rcpps(v683);
                                v685 = v_fmuladd32x4(v_fmul32x4(v_fsub32x4(v682, v670), v_fsub32x4(v681, v134)), v_fmuladd32x4(v_fmuladd32x4(v684, v683, u128(0xbf800000bf800000, 0xbf800000bf800000)), v684, v_fneg32x4(v684)), v134);
                            } else {
                                v685 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v134, v681));
                            }
                            local_268 = v685;
                            v122 = sub_1455da240(((struct s_1455da240_0 *)(local_5b8)), local_508, &local_268);
                            v686 = *(uint128_t *)local_508;
                            if ((v_fcmp_uge32x4(v_fsub32x4(v686, v670) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a449ba63a449ba6, 0x3a449ba63a449ba6)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                local_5d8 = v685;
                                goto continue_b111;
                            }
                            v687 = (v_fcmp_uge32x4(v670, v686) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            v122 = v687 ? (uint64_t)local_4b8 : (uint64_t)local_538;
                            if (v687) {
                                v134 = v685;
                            } else {
                                v681 = v685;
                            }
                            *(uint128_t *)v122 = *(uint128_t *)local_508;
                            if (v680 == 63) goto continue_b111;
                            v680 = v680 + 1;
                        }
                    }
                    v134 = local_5d8;
                L_b116:
                    v126 = (struct s_14029c7e0_39 *)a6;
                    if ((v_fcmp_ugt32x4(v134, v_fadd32x4(v672, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v688 = ((struct s_14029c7e0_32 *)(*(ptr_u *)&local_3c8[64]));
                    if (v688->f0xc_32 == 0) {
                        v689 = *(uint128_t *)local_3c8;
                        v690 = *(uint128_t *)&local_3c8[16];
                        v691 = *(uint128_t *)&local_3c8[32];
                        v692 = *(uint128_t *)&local_3c8[48];
                    } else {
                        local_5d8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134);
                        v693 = *(uint128_t *)(((char *)((void *)v688)) + 96);
                        v694 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v693);
                        v695 = *(uint128_t *)&local_498[16];
                        v696 = v_fadd32x4(v_shuffle32x4(v694, v694, 0, 2, 4, 6), v_shuffle32x4(v694, v694, 1, 3, 5, 7));
                        v697 = v_fadd32x4(v_shuffle32x4(v696, v696, 0, 2, 4, 6), v_shuffle32x4(v696, v696, 1, 3, 5, 7));
                        v698 = rcpps(v697);
                        v699 = v695 ^ v697;
                        v700 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v697), v697, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v701 = rsqrtps(v700);
                        v702 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v700) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v701, v701), v700), u128(0x3f0000003f000000, 0x3f0000003f000000)), v701, v701), v700);
                        v703 = v_fmul32x4(v702, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v697, v698, u128(0xbf800000bf800000, 0xbf800000bf800000))), v698, v698));
                        v704 = rcpps(v703);
                        v705 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v703 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v706 = v_select32x4(v705, v_fmuladd32x4(v_fmuladd32x4(v703, v704, u128(0xbf800000bf800000, 0xbf800000bf800000)), v704, v_fneg32x4(v704)), v703);
                        v707 = v_fmul32x4(v706, v706);
                        v708 = v_fmul32x4(v707, v707);
                        v709 = v695 ^ v702;
                        v710 = local_5d8;
                        v711 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v708, v708), v706), v_fmuladd32x4(v707, v_fmuladd32x4(v707, v_fmuladd32x4(v707, v_fmuladd32x4(v707, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v707, v706), v_fmuladd32x4(v707, v_fmuladd32x4(v707, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v705 & ((v695 & v703) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v706)));
                        v712 = v688->f0x70_32;
                        v713 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v697, v699), v_select32x4(v_fcmp_olt32x4(v709, v702), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v697, v699), v_fadd32x4(v711, v_select32x4(v_fcmp_olt32x4(v702, v709), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v711)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v710), v710, 0, 4, 1, 5));
                        v714 = v_fround_rne32x4(v_fmul32x4(v713, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v715 = v_fmuladd32x4(v714, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v713);
                        v716 = v_fmul32x4(v715, v715);
                        v717 = v_fmuladd32x4(v716, v_fmuladd32x4(v716, v_fmuladd32x4(v716, v_fmuladd32x4(v716, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v718 = rcpps(v702);
                        v719 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v714) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v717, v715), v_fmuladd32x4(v_fneg32x4(v715), v717, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v702, v718, u128(0xbf800000bf800000, 0xbf800000bf800000))), v718, v718));
                        v720 = (uint32_t)v719;
                        v721 = v_fmuladd32x4(v693, v_shuffle32x4(v719, v719, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v720, v720, 0, 0, 0, 0)));
                        v722 = v_fmul32x4(v721, v721);
                        v723 = v_fadd32x4(v_shuffle32x4(v722, v722, 0, 2, 4, 6), v_shuffle32x4(v722, v722, 1, 3, 5, 7));
                        v724 = v_fadd32x4(v_shuffle32x4(v723, v723, 0, 2, 4, 6), v_shuffle32x4(v723, v723, 1, 3, 5, 7));
                        v725 = rsqrtps(v724);
                        v726 = v_select32x4(v_fcmp_oeq32x4(v702, v709), u128(0x3f80000000000000, 0x0), v_fmul32x4(v721, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v725, v725), v724), u128(0x3f0000003f000000, 0x3f0000003f000000)), v725, v725)));
                        v727 = v_fadd32x4(v726, v726);
                        v728 = v_shuffle32x4(v726, v726, 3, 3, 7, 7);
                        v729 = v_shuffle32x4(v726, v726, 1, 2, 4, 7);
                        v730 = v_shuffle32x4(v726, v726, 2, 0, 5, 7);
                        v731 = v_shuffle32x4(v727, v727, 1, 2, 4, 7);
                        v732 = v_shuffle32x4(v727, v727, 2, 0, 5, 7);
                        v733 = v_fmuladd32x4(v_fneg32x4(v728), v732, v_fmul32x4(v729, v727));
                        v734 = *(uint128_t *)&local_3c8[16];
                        v735 = v_fmuladd32x4(v730, v727, v_fmul32x4(v731, v728));
                        v736 = v_fmuladd32x4(v_fneg32x4(v732), v730, v_fneg32x4(v_fmuladd32x4(v729, v731, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v737 = *(uint128_t *)local_3c8;
                        v738 = (uint32_t)v736;
                        v739 = *(uint128_t *)&local_3c8[32];
                        v689 = v_fmuladd32x4(v739, v_shuffle32x4(v733, v733, 2, 2, 6, 6), v_fmuladd32x4(v734, v_shuffle32x4(v735, v735, 1, 1, 5, 5), v_fmul32x4(v737, v_shuffle32x4(v738, v738, 0, 0, 0, 0))));
                        v740 = (uint32_t)v733;
                        v741 = (uint32_t)v735;
                        v742 = v688->f0x74_32;
                        v690 = v_fmuladd32x4(v739, v_shuffle32x4(v735, v735, 2, 2, 6, 6), v_fmuladd32x4(v734, v_shuffle32x4(v736, v736, 1, 1, 5, 5), v_fmul32x4(v737, v_shuffle32x4(v740, v740, 0, 0, 0, 0))));
                        v691 = v_fmuladd32x4(v739, v_shuffle32x4(v736, v736, 2, 2, 6, 6), v_fmuladd32x4(v734, v_shuffle32x4(v733, v733, 1, 1, 5, 5), v_fmul32x4(v737, v_shuffle32x4(v741, v741, 0, 0, 0, 0))));
                        v743 = v688->f0x78_32;
                        v692 = v_fmuladd32x4(v_fsub32x4(v739, v691), v_shuffle32x4(v743, v743, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v734, v690), v_shuffle32x4(v742, v742, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v737, v689), v_shuffle32x4(v712, v712, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v710, *(uint128_t *)(((char *)((void *)v688)) + 80), v_fneg32x4(*(uint128_u *)&local_3c8[48]))))));
                    }
                    v744 = ((struct s_14029c7e0_32 *)(*(ptr_u *)&local_418[64]));
                    *(uint128_t *)local_248 = v689;
                    *(uint128_t *)&local_248[16] = v690;
                    *(uint128_t *)&local_248[32] = v691;
                    *(uint128_t *)&local_248[48] = v692;
                    v128 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_4e8[40]));
                    v129 = *(ptr_u *)&local_4e8[32];
                    if (v744->f0xc_32 == 0) {
                        v745 = *(uint128_t *)local_418;
                        v746 = *(uint128_t *)&local_418[16];
                        v747 = *(uint128_t *)&local_418[32];
                        v748 = *(uint128_t *)&local_418[48];
                    } else {
                        v749 = *(uint128_t *)(((char *)((void *)v744)) + 96);
                        v750 = *(uint128_t *)&local_498[16];
                        v751 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v749);
                        v752 = v_fadd32x4(v_shuffle32x4(v751, v751, 0, 2, 4, 6), v_shuffle32x4(v751, v751, 1, 3, 5, 7));
                        v753 = v_fadd32x4(v_shuffle32x4(v752, v752, 0, 2, 4, 6), v_shuffle32x4(v752, v752, 1, 3, 5, 7));
                        v754 = rcpps(v753);
                        v755 = v750 ^ v753;
                        v756 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v753), v753, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v757 = rsqrtps(v756);
                        v758 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v756) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v757, v757), v756), u128(0x3f0000003f000000, 0x3f0000003f000000)), v757, v757), v756);
                        v759 = v_fmul32x4(v758, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v753, v754, u128(0xbf800000bf800000, 0xbf800000bf800000))), v754, v754));
                        v760 = rcpps(v759);
                        v761 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v759 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v762 = v_select32x4(v761, v_fmuladd32x4(v_fmuladd32x4(v759, v760, u128(0xbf800000bf800000, 0xbf800000bf800000)), v760, v_fneg32x4(v760)), v759);
                        v763 = v_fmul32x4(v762, v762);
                        v764 = v_fmul32x4(v763, v763);
                        v765 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134);
                        v766 = v750 ^ v758;
                        v767 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v764, v764), v762), v_fmuladd32x4(v763, v_fmuladd32x4(v763, v_fmuladd32x4(v763, v_fmuladd32x4(v763, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v763, v762), v_fmuladd32x4(v763, v_fmuladd32x4(v763, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v761 & ((v750 & v759) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v762)));
                        v768 = v744->f0x70_32;
                        v769 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v753, v755), v_select32x4(v_fcmp_olt32x4(v766, v758), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v753, v755), v_fadd32x4(v767, v_select32x4(v_fcmp_olt32x4(v758, v766), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v767)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v765), v765, 0, 4, 1, 5));
                        v770 = v_fround_rne32x4(v_fmul32x4(v769, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v771 = v_fmuladd32x4(v770, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v769);
                        v772 = v_fmul32x4(v771, v771);
                        v773 = v_fmuladd32x4(v772, v_fmuladd32x4(v772, v_fmuladd32x4(v772, v_fmuladd32x4(v772, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v774 = rcpps(v758);
                        v775 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v770) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v773, v771), v_fmuladd32x4(v_fneg32x4(v771), v773, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v758, v774, u128(0xbf800000bf800000, 0xbf800000bf800000))), v774, v774));
                        v776 = (uint32_t)v775;
                        v777 = v_fmuladd32x4(v749, v_shuffle32x4(v775, v775, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v776, v776, 0, 0, 0, 0)));
                        v778 = v_fmul32x4(v777, v777);
                        v779 = v_fadd32x4(v_shuffle32x4(v778, v778, 0, 2, 4, 6), v_shuffle32x4(v778, v778, 1, 3, 5, 7));
                        v780 = v_fadd32x4(v_shuffle32x4(v779, v779, 0, 2, 4, 6), v_shuffle32x4(v779, v779, 1, 3, 5, 7));
                        v781 = rsqrtps(v780);
                        v782 = v_select32x4(v_fcmp_oeq32x4(v758, v766), u128(0x3f80000000000000, 0x0), v_fmul32x4(v777, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v781, v781), v780), u128(0x3f0000003f000000, 0x3f0000003f000000)), v781, v781)));
                        v783 = v_fadd32x4(v782, v782);
                        v784 = v_shuffle32x4(v782, v782, 3, 3, 7, 7);
                        v785 = v_shuffle32x4(v782, v782, 1, 2, 4, 7);
                        v786 = v_shuffle32x4(v782, v782, 2, 0, 5, 7);
                        v787 = v_shuffle32x4(v783, v783, 1, 2, 4, 7);
                        v788 = v_shuffle32x4(v783, v783, 2, 0, 5, 7);
                        v789 = v_fmuladd32x4(v_fneg32x4(v784), v788, v_fmul32x4(v785, v783));
                        v790 = *(uint128_t *)&local_418[16];
                        v791 = v_fmuladd32x4(v786, v783, v_fmul32x4(v787, v784));
                        v792 = v_fmuladd32x4(v_fneg32x4(v788), v786, v_fneg32x4(v_fmuladd32x4(v785, v787, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v793 = *(uint128_t *)local_418;
                        v794 = (uint32_t)v792;
                        v795 = *(uint128_t *)&local_418[32];
                        v745 = v_fmuladd32x4(v795, v_shuffle32x4(v789, v789, 2, 2, 6, 6), v_fmuladd32x4(v790, v_shuffle32x4(v791, v791, 1, 1, 5, 5), v_fmul32x4(v793, v_shuffle32x4(v794, v794, 0, 0, 0, 0))));
                        v796 = (uint32_t)v789;
                        v797 = (uint32_t)v791;
                        v798 = v744->f0x74_32;
                        v746 = v_fmuladd32x4(v795, v_shuffle32x4(v791, v791, 2, 2, 6, 6), v_fmuladd32x4(v790, v_shuffle32x4(v792, v792, 1, 1, 5, 5), v_fmul32x4(v793, v_shuffle32x4(v796, v796, 0, 0, 0, 0))));
                        v747 = v_fmuladd32x4(v795, v_shuffle32x4(v792, v792, 2, 2, 6, 6), v_fmuladd32x4(v790, v_shuffle32x4(v789, v789, 1, 1, 5, 5), v_fmul32x4(v793, v_shuffle32x4(v797, v797, 0, 0, 0, 0))));
                        v799 = v744->f0x78_32;
                        v748 = v_fmuladd32x4(v_fsub32x4(v795, v747), v_shuffle32x4(v799, v799, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v790, v746), v_shuffle32x4(v798, v798, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v793, v745), v_shuffle32x4(v768, v768, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v765, *(uint128_t *)(((char *)((void *)v744)) + 80), v_fneg32x4(*(uint128_u *)&local_418[48]))))));
                    }
                    *(uint128_t *)&local_248[64] = v745;
                    *(uint128_t *)&local_248[80] = v746;
                    *(uint128_t *)&local_248[96] = v747;
                    *(uint128_t *)&local_248[112] = v748;
                    sub_1450a76f0(v126, ((struct s_1450a76f0_1 *)(local_248)), ((uint64_t)(local_338)));
                    *(uint128_t *)&local_468[64] = *(uint128_t *)&local_338[16];
                    v122 = 0;
                    goto continue_b124;
                continue_b111:
                    if (v515 == 7) goto L_b116;
                    v515 = v515 + 1;
                }
            }
        }
    L_b141:
        if (*(uint8_t *)&local_338[32] != 1) {
            return v122;
        }
        v122 = *(uint64_u *)&local_538[16];
        if ((v_fcmp_uge32x4(*(uint128_t *)&local_468[64], *(uint128_u *)(v122 + 80)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v122;
        }
        v800 = ((struct s_14029c7e0_56 *)(*(ptr_u *)&local_538[16]));
        v801 = *(uint128_t *)local_338;
        v802 = *(uint128_t *)&local_338[16];
        v803 = a5;
        local_f8 = v134;
        v804 = v800->f0x69_8;
        local_178 = v802;
        local_168 = v801;
        v122 = sub_1451649e0(((struct s_140299470_1 *)(local_248)), &local_168, &local_178, v126, v804, ((uint64_t)(&local_f8)), v803);
        return v122;
    continue_b124:
        if ((uint32_t)v122 != 0) {
            if ((uint32_t)v122 == 9 || (uint32_t)v122 == 5) goto L_b141;
            return v122;
        }
        v135 = *(uint32_u *)&local_498[44];
    }
}

int8_t class_14667b950::vf21(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    bool v9;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    v8 = v_fcmp_olt32x4(v7, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    v9 = v8 == 0;
    if (v8 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        return v9;
    }
    v10 = this->f0x14_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v7, v2), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v7), v2, u128(0x8000000080000000, 0x8000000080000000));
    return v9;
}

int8_t sub_1402a0510(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42;
    uint32_t v2;
    uint64_t v12, v17, v18, v19, v20;
    void *v14, *v35, *v43;
    struct s_1402a0510_32 *v21;
    uint32_t v36;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[144];

    v1 = *(uint128_t *)a3;
    v2 = a7;
    *(ptr_u *)&local_1d8[40] = a3;
    v3 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = (uint32_t)v3;
    v5 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    if (v2 < 1) {
        v12 = (uint32_t)v2;
    } else {
        v13 = *(uint128_t *)a4;
        v14 = (void *)a6;
        v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v10, v1, 0, 4, 1, 5);
        v17 = (uint64_t)(uint32_t)v2 << 2;
        v18 = (uint64_t)a2 << 4;
        v19 = 0;
        do {
            v20 = *(int32_u *)(((char *)(v14)) + v19);
            v21 = (struct s_1402a0510_32 *)sub_145165400();
            v22 = v_fsub32x4(*(uint128_t *)(v18 + (*(uint16_u *)(((char *)(a1)) + (v20 << 1) + 112) * v21->f0x14_32 + v21->f0x8_64)), v13);
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v1, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v25 = v_fmul32x4(v24, v24);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            if (v_fcmp_ole32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd)) != 0) {
                return 0;
            }
            v28 = rsqrtps(v27);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
            v30 = (uint32_t)v29;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            if (v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x80000000800000, 0x80000000800000)) != 0) {
                v32 = v_shuffle32x4(v_shuffle32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), 0, 1, 5, 5), 0x7f7fffff, 0, 1, 2, 4);
            } else {
                v33 = rcpps(v31);
                v34 = (uint64_t)v29;
                v32 = v_shuffle32x4(v_shuffle32x4(v31, v29, 4, 5, 2, 3), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_shuffle64x2(v34, v34, 0, 0)), 0, 1, 2, 7);
            }
            *(uint128_t *)(local_1d8 + (v19 << 2) + 96) = v32;
            v19 = v19 + 4;
        } while (v17 != v19);
        v12 = (uint32_t)v2;
    }
    v35 = (void *)a5;
    sub_1402a08d0(local_178, local_1d8 + ((int64_t)v2 << 4) + 96, (int64_t)v2);
    v36 = 0;
    do {
        if (__builtin_expect(!!((int32_t)v12 < 1), 1)) {
            return 0;
        }
        v12 = v12 - 1;
        v37 = *(uint128_t *)(local_1d8 + ((uint64_t)v36 << 4) + 96);
        v38 = *(uint128_t *)(local_1d8 + ((uint64_t)(uint32_t)v12 << 4) + 96);
        v39 = v_fcmp_uge32x4(v37, v38);
        v40 = v_fcmp_ole32x4(0, v_fmul32x4(v37, v38));
        v36 = v12;
    } while (v_shuffle32x4(v39, v39, 3, 3, 7, 7) == v_shuffle32x4(v40, v40, 2, 2, 6, 6));
    v41 = (uint32_t)v38;
    v42 = (uint32_t)v37;
    v43 = *(ptr_u *)&local_1d8[40];
    local_1a8 = *(uint128_t *)v43;
    local_198 = v_fmuladd32x4(v1, 0, v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v10)));
    local_188 = v_fmuladd32x4(v1, 0, v_fmuladd32x4(v11, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v10)));
    sub_14029a6e0(&local_188, &local_198, &local_1a8, v35);
    return 1;
}

void sub_1402a08d0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v7, v8, v12, v13, v33, v43, v69, v70, v77, v78, v96;
    void *v2, *v23, *v45, *v49, *v50, *v71, *v90, *v107, *v109, *v141, *v143, *v154, *v166, *v167, *v180,
        *v192, *v195, *v198, *v199, *v204, *v206, *v214, *v217;
    int64_t v3, v5, v10, v11, v22, v28, v29, v30, v31, v32, v34, v44, v51;
    uint128_t v9, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v35, v36, v37, v38, v39,
        v40, v41, v42, v46, v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65,
        v66, v67, v68, v72, v73, v74, v75, v76, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v91,
        v92, v93, v94, v95, v97, v98, v100, v101, v102, v103, v104, v105, v106, v108, v110, v111, v112,
        v113, v114, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v134, v135, v136, v137, v138, v139, v140, v142, v144, v145, v146, v148, v149,
        v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161, v163, v164, v165, v168, v169,
        v170, v171, v173, v174, v175, v176, v177, v178, v179, v181, v182, v183, v184, v186, v187, v188,
        v189, v190, v191, v193, v194, v196, v197, v200, v201, v202, v203, v205, v207, v208, v209, v210,
        v211, v212, v213, v215, v216;
    bool v60, v81, v99, v117, v133, v147, v162, v172, v185;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = *(uint128_t *)(((char *)(a1)) + (v8 << 4));
                    if (v3 > v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 1;
                            v10 = v12 + 2;
                            v14 = *(uint128_t *)(((char *)(a1)) + (v13 << 4));
                            v15 = *(uint128_t *)(((char *)(a1)) + (v10 << 4));
                            v16 = v_fcmp_olt32x4(v15, 0);
                            if (v_shuffle32x4(v16, v16, 2, 2, 6, 6) != 0) {
                                v17 = v_fcmp_olt32x4(0, v14);
                                if (__builtin_expect(!!(v_shuffle32x4(v17, v17, 2, 2, 6, 6) != 0), 1)) {
                                    v10 = v13;
                                    goto continue_b189;
                                }
                            } else {
                                v18 = v_fcmp_olt32x4(v14, 0);
                                if (v_shuffle32x4(v18, v18, 2, 2, 6, 6) != 0) goto continue_b189;
                            }
                            v19 = v_fcmp_olt32x4(v15, v14);
                            if (v_shuffle32x4(v19, v19, 3, 3, 7, 7) != 0) {
                                v10 = v13;
                            }
                        continue_b189:
                            *(uint128_t *)(((char *)(a1)) + (v11 << 4)) = *(uint128_t *)(((char *)(a1)) + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_t *)v7 = *(uint128_t *)v6;
                        v10 = v4;
                    }
                    if (__builtin_expect(!!(v10 >= v3), 1)) {
                        v20 = v_fcmp_olt32x4(v9, 0);
                        v21 = v_fcmp_olt32x4(0, v9);
                        do {
                            v22 = (v10 - 1) >> 1;
                            v23 = ((char *)(a1)) + (v22 << 4);
                            v24 = *(uint128_t *)v23;
                            v25 = v_fcmp_olt32x4(v24, 0);
                            if (v_shuffle32x4(v25, v25, 2, 2, 6, 6) != 0) {
                                if (v_shuffle32x4(v21, v21, 2, 2, 6, 6) != 0) goto continue_1402a1614;
                            } else if (v_shuffle32x4(v20, v20, 2, 2, 6, 6) != 0) goto continue_b195;
                            v26 = v_fcmp_olt32x4(v24, v9);
                            if (v_shuffle32x4(v26, v26, 3, 3, 7, 7) == 0) goto continue_b195;
                        continue_1402a1614:
                            *(uint128_t *)(((char *)(a1)) + (v10 << 4)) = *(uint128_t *)v23;
                            v10 = v22;
                        } while (v10 >= v3);
                        v10 = v22;
                    }
                continue_b195:
                    *(uint128_t *)(((char *)(a1)) + (v10 << 4)) = v9;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 16;
                    v27 = *(uint128_t *)a2;
                    *(uint128_t *)a2 = *(uint128_t *)a1;
                    v28 = (uint64_t)a2 - (uint64_t)a1;
                    v29 = (v28 >> 4) - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v34 = v33 + 1;
                            v31 = v33 + 2;
                            v35 = *(uint128_t *)(((char *)(a1)) + (v34 << 4));
                            v36 = *(uint128_t *)(((char *)(a1)) + (v31 << 4));
                            v37 = v_fcmp_olt32x4(v36, 0);
                            if (v_shuffle32x4(v37, v37, 2, 2, 6, 6) != 0) {
                                v38 = v_fcmp_olt32x4(0, v35);
                                if (v_shuffle32x4(v38, v38, 2, 2, 6, 6) != 0) {
                                    v31 = v34;
                                    goto continue_b214;
                                }
                            } else {
                                v39 = v_fcmp_olt32x4(v35, 0);
                                if (v_shuffle32x4(v39, v39, 2, 2, 6, 6) != 0) goto continue_b214;
                            }
                            v40 = v_fcmp_olt32x4(v36, v35);
                            if (v_shuffle32x4(v40, v40, 3, 3, 7, 7) != 0) {
                                v31 = v34;
                            }
                        continue_b214:
                            *(uint128_t *)(((char *)(a1)) + (v32 << 4)) = *(uint128_t *)(((char *)(a1)) + (v31 << 4));
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 0x10) == 0 && v31 == v30) {
                        *(uint128_t *)(((char *)(a1)) + (v30 << 4)) = *(uint128_t *)(((char *)(a1)) + (v29 << 4));
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b229;
                    v41 = v_fcmp_olt32x4(v27, 0);
                    v42 = v_fcmp_olt32x4(0, v27);
                    for (;;) {
                        v43 = v31 - 1;
                        v44 = v43 >> 1;
                        v45 = ((char *)(a1)) + (v44 << 4);
                        v46 = *(uint128_t *)v45;
                        v47 = v_fcmp_olt32x4(v46, 0);
                        if (v_shuffle32x4(v47, v47, 2, 2, 6, 6) != 0) {
                            if (v_shuffle32x4(v42, v42, 2, 2, 6, 6) != 0) goto continue_1402a1793;
                        } else if (v_shuffle32x4(v41, v41, 2, 2, 6, 6) != 0) break;
                        v48 = v_fcmp_olt32x4(v46, v27);
                        if (v_shuffle32x4(v48, v48, 3, 3, 7, 7) == 0) break;
                    continue_1402a1793:
                        *(uint128_t *)(((char *)(a1)) + (v31 << 4)) = *(uint128_t *)v45;
                        if (v43 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v44;
                    }
                continue_b229:
                    *(uint128_t *)(((char *)(a1)) + (v31 << 4)) = v27;
                    if (v28 <= 16) {
                        return;
                    }
                }
            }
            v49 = ((char *)(a2)) - 16;
            v50 = ((char *)(a1)) + (v3 << 4);
            v51 = (int64_t)((uint64_t)v49 - (uint64_t)a1) >> 4;
            if (v51 < 41) {
                v52 = *(uint128_t *)v50;
                v53 = *(uint128_t *)a1;
                v54 = v_fcmp_olt32x4(v52, 0);
                if (__builtin_expect(!!(v_shuffle32x4(v54, v54, 2, 2, 6, 6) != 0), 0)) {
                    v55 = v_fcmp_olt32x4(0, v53);
                    if (v_shuffle32x4(v55, v55, 2, 2, 6, 6) != 0) goto L_1402a0a43;
                } else {
                    v56 = v_fcmp_olt32x4(v53, 0);
                    if (v_shuffle32x4(v56, v56, 2, 2, 6, 6) != 0) goto L_b18;
                }
                v57 = v_fcmp_olt32x4(v52, v53);
                if (v_shuffle32x4(v57, v57, 3, 3, 7, 7) != 0) {
                L_1402a0a43:
                    *(uint128_t *)a1 = v52;
                    *(uint128_t *)v50 = *(uint128_t *)a1;
                    v52 = *(uint128_t *)v50;
                }
            L_b18:
                v58 = *(uint128_t *)v49;
                v59 = v_fcmp_olt32x4(v58, 0);
                v60 = v_shuffle32x4(v59, v59, 2, 2, 6, 6) != 0;
                if (v60) {
                    v61 = v_fcmp_olt32x4(0, v52);
                    if (v_shuffle32x4(v61, v61, 2, 2, 6, 6) != 0) {
                        *(uint128_t *)v49 = *(uint128_t *)v50;
                        *(uint128_t *)v50 = v58;
                        v62 = *(uint128_t *)a1;
                        goto L_b47;
                    }
                } else {
                    v63 = v_fcmp_olt32x4(v52, 0);
                    if (v_shuffle32x4(v63, v63, 2, 2, 6, 6) != 0) goto L_b90;
                }
                v64 = v_fcmp_olt32x4(v58, v52);
                if (v_shuffle32x4(v64, v64, 3, 3, 7, 7) == 0) goto L_b90;
                *(uint128_t *)v49 = *(uint128_t *)v50;
                *(uint128_t *)v50 = v58;
                v62 = *(uint128_t *)a1;
                if (!v60) {
                    v65 = v_fcmp_olt32x4(v62, 0);
                    if (v_shuffle32x4(v65, v65, 2, 2, 6, 6) == 0) goto L_b48;
                    goto L_b90;
                }
            L_b47:
                v66 = v_fcmp_olt32x4(0, v62);
                if (v_shuffle32x4(v66, v66, 2, 2, 6, 6) == 0) {
                L_b48:
                    v67 = v_fcmp_olt32x4(v58, v62);
                    if (v_shuffle32x4(v67, v67, 3, 3, 7, 7) == 0) goto L_b90;
                }
                *(uint128_t *)a1 = v58;
                *(uint128_t *)v50 = *(uint128_t *)a1;
            } else {
                v68 = *(uint128_t *)a1;
                v69 = (uint64_t)(v51 + 1) >> 3;
                v70 = v69 << 4;
                v71 = ((char *)(a1)) + v70;
                v72 = *(uint128_t *)v71;
                v73 = v_fcmp_olt32x4(v72, 0);
                if (v_shuffle32x4(v73, v73, 2, 2, 6, 6) != 0) {
                    v74 = v_fcmp_olt32x4(0, v68);
                    if (v_shuffle32x4(v74, v74, 2, 2, 6, 6) != 0) goto L_1402a09d4;
                } else {
                    v75 = v_fcmp_olt32x4(v68, 0);
                    if (v_shuffle32x4(v75, v75, 2, 2, 6, 6) != 0) goto L_b13;
                }
                v76 = v_fcmp_olt32x4(v72, v68);
                if (v_shuffle32x4(v76, v76, 3, 3, 7, 7) != 0) {
                L_1402a09d4:
                    *(uint128_t *)a1 = v72;
                    *(uint128_t *)v71 = *(uint128_t *)a1;
                    v72 = *(uint128_t *)v71;
                }
            L_b13:
                v77 = v69 << 5;
                v78 = v77 + (uint64_t)a1;
                v79 = *(uint128_t *)v78;
                v80 = v_fcmp_olt32x4(v79, 0);
                v81 = v_shuffle32x4(v80, v80, 2, 2, 6, 6) != 0;
                if (v81) {
                    v82 = v_fcmp_olt32x4(0, v72);
                    if (v_shuffle32x4(v82, v82, 2, 2, 6, 6) != 0) {
                        *(uint128_t *)v78 = *(uint128_t *)v71;
                        *(uint128_t *)v71 = v79;
                        v83 = *(uint128_t *)a1;
                        goto L_b31;
                    }
                } else {
                    v84 = v_fcmp_olt32x4(v72, 0);
                    if (v_shuffle32x4(v84, v84, 2, 2, 6, 6) != 0) goto L_1402a0b83;
                }
                v85 = v_fcmp_olt32x4(v79, v72);
                if (v_shuffle32x4(v85, v85, 3, 3, 7, 7) != 0) {
                    *(uint128_t *)v78 = *(uint128_t *)v71;
                    *(uint128_t *)v71 = v79;
                    v83 = *(uint128_t *)a1;
                    if (!v81) {
                        v86 = v_fcmp_olt32x4(v83, 0);
                        if (v_shuffle32x4(v86, v86, 2, 2, 6, 6) == 0) goto L_b32;
                        goto L_1402a0b83;
                    }
                L_b31:
                    v87 = v_fcmp_olt32x4(0, v83);
                    if (v_shuffle32x4(v87, v87, 2, 2, 6, 6) == 0) {
                    L_b32:
                        v88 = v_fcmp_olt32x4(v79, v83);
                        if (v_shuffle32x4(v88, v88, 3, 3, 7, 7) == 0) goto L_1402a0b83;
                    }
                    *(uint128_t *)v71 = *(uint128_t *)a1;
                    *(uint128_t *)a1 = v79;
                }
            L_1402a0b83:
                v89 = *(uint128_t *)v50;
                v90 = ((char *)(v50)) - v70;
                v91 = *(uint128_t *)v90;
                v92 = v_fcmp_olt32x4(v89, 0);
                if (v_shuffle32x4(v92, v92, 2, 2, 6, 6) != 0) {
                    v93 = v_fcmp_olt32x4(0, v91);
                    if (v_shuffle32x4(v93, v93, 2, 2, 6, 6) != 0) goto L_1402a0bd8;
                } else {
                    v94 = v_fcmp_olt32x4(v91, 0);
                    if (v_shuffle32x4(v94, v94, 2, 2, 6, 6) != 0) goto L_b40;
                }
                v95 = v_fcmp_olt32x4(v89, v91);
                if (v_shuffle32x4(v95, v95, 3, 3, 7, 7) != 0) {
                L_1402a0bd8:
                    *(uint128_t *)v90 = v89;
                    *(uint128_t *)v50 = *(uint128_t *)v90;
                    v89 = *(uint128_t *)v50;
                }
            L_b40:
                v96 = v70 + (uint64_t)v50;
                v97 = *(uint128_t *)v96;
                v98 = v_fcmp_olt32x4(v97, 0);
                v99 = v_shuffle32x4(v98, v98, 2, 2, 6, 6) != 0;
                if (v99) {
                    v100 = v_fcmp_olt32x4(0, v89);
                    if (v_shuffle32x4(v100, v100, 2, 2, 6, 6) != 0) {
                        *(uint128_t *)v96 = *(uint128_t *)v50;
                        v101 = *(uint128_t *)v90;
                        *(uint128_t *)v50 = v97;
                        goto L_b51;
                    }
                } else {
                    v102 = v_fcmp_olt32x4(v89, 0);
                    if (v_shuffle32x4(v102, v102, 2, 2, 6, 6) != 0) goto L_1402a0d07;
                }
                v103 = v_fcmp_olt32x4(v97, v89);
                if (v_shuffle32x4(v103, v103, 3, 3, 7, 7) != 0) {
                    *(uint128_t *)v96 = *(uint128_t *)v50;
                    *(uint128_t *)v50 = v97;
                    v101 = *(uint128_t *)v90;
                    if (!v99) {
                        v104 = v_fcmp_olt32x4(v101, 0);
                        if (v_shuffle32x4(v104, v104, 2, 2, 6, 6) == 0) goto L_b52;
                        goto L_1402a0d07;
                    }
                L_b51:
                    v105 = v_fcmp_olt32x4(0, v101);
                    if (v_shuffle32x4(v105, v105, 2, 2, 6, 6) == 0) {
                    L_b52:
                        v106 = v_fcmp_olt32x4(v97, v101);
                        if (v_shuffle32x4(v106, v106, 3, 3, 7, 7) == 0) goto L_1402a0d07;
                    }
                    *(uint128_t *)v50 = *(uint128_t *)v90;
                    *(uint128_t *)v90 = v97;
                }
            L_1402a0d07:
                v107 = ((char *)(v49)) + (-v69 << 4);
                v108 = *(uint128_t *)v107;
                v109 = ((char *)(v49)) - v77;
                v110 = *(uint128_t *)v109;
                v111 = v_fcmp_olt32x4(v108, 0);
                if (v_shuffle32x4(v111, v111, 2, 2, 6, 6) != 0) {
                    v112 = v_fcmp_olt32x4(0, v110);
                    if (v_shuffle32x4(v112, v112, 2, 2, 6, 6) != 0) goto L_1402a0d71;
                } else {
                    v113 = v_fcmp_olt32x4(v110, 0);
                    if (v_shuffle32x4(v113, v113, 2, 2, 6, 6) != 0) goto L_b60;
                }
                v114 = v_fcmp_olt32x4(v108, v110);
                if (v_shuffle32x4(v114, v114, 3, 3, 7, 7) != 0) {
                L_1402a0d71:
                    *(uint128_t *)v109 = v108;
                    *(uint128_t *)v107 = *(uint128_t *)v109;
                    v108 = *(uint128_t *)v107;
                }
            L_b60:
                v115 = *(uint128_t *)v49;
                v116 = v_fcmp_olt32x4(v115, 0);
                v117 = v_shuffle32x4(v116, v116, 2, 2, 6, 6) != 0;
                if (v117) {
                    v118 = v_fcmp_olt32x4(0, v108);
                    if (v_shuffle32x4(v118, v118, 2, 2, 6, 6) != 0) {
                        *(uint128_t *)v107 = v115;
                        *(uint128_t *)v49 = *(uint128_t *)v107;
                        v119 = *(uint128_t *)v109;
                        goto L_b69;
                    }
                } else {
                    v120 = v_fcmp_olt32x4(v108, 0);
                    if (v_shuffle32x4(v120, v120, 2, 2, 6, 6) != 0) goto L_1402a0e4b;
                }
                v121 = v_fcmp_olt32x4(v115, v108);
                if (v_shuffle32x4(v121, v121, 3, 3, 7, 7) != 0) {
                    *(uint128_t *)v49 = *(uint128_t *)v107;
                    *(uint128_t *)v107 = v115;
                    v119 = *(uint128_t *)v109;
                    if (!v117) {
                        v122 = v_fcmp_olt32x4(v119, 0);
                        if (v_shuffle32x4(v122, v122, 2, 2, 6, 6) == 0) goto L_b70;
                        goto L_1402a0e4b;
                    }
                L_b69:
                    v123 = v_fcmp_olt32x4(0, v119);
                    if (v_shuffle32x4(v123, v123, 2, 2, 6, 6) == 0) {
                    L_b70:
                        v124 = v_fcmp_olt32x4(v115, v119);
                        if (v_shuffle32x4(v124, v124, 3, 3, 7, 7) == 0) goto L_1402a0e4b;
                    }
                    *(uint128_t *)v109 = v115;
                    *(uint128_t *)v107 = *(uint128_t *)v109;
                }
            L_1402a0e4b:
                v125 = *(uint128_t *)v50;
                v126 = *(uint128_t *)v71;
                v127 = v_fcmp_olt32x4(v125, 0);
                if (v_shuffle32x4(v127, v127, 2, 2, 6, 6) != 0) {
                    v128 = v_fcmp_olt32x4(0, v126);
                    if (v_shuffle32x4(v128, v128, 2, 2, 6, 6) != 0) goto L_1402a0e99;
                } else {
                    v129 = v_fcmp_olt32x4(v126, 0);
                    if (v_shuffle32x4(v129, v129, 2, 2, 6, 6) != 0) goto L_b78;
                }
                v130 = v_fcmp_olt32x4(v125, v126);
                if (v_shuffle32x4(v130, v130, 3, 3, 7, 7) != 0) {
                L_1402a0e99:
                    *(uint128_t *)v71 = v125;
                    *(uint128_t *)v50 = *(uint128_t *)v71;
                    v125 = *(uint128_t *)v50;
                }
            L_b78:
                v131 = *(uint128_t *)v107;
                v132 = v_fcmp_olt32x4(v131, 0);
                v133 = v_shuffle32x4(v132, v132, 2, 2, 6, 6) != 0;
                if (v133) {
                    v134 = v_fcmp_olt32x4(0, v125);
                    if (v_shuffle32x4(v134, v134, 2, 2, 6, 6) != 0) {
                        *(uint128_t *)v107 = *(uint128_t *)v50;
                        *(uint128_t *)v50 = v131;
                        v135 = *(uint128_t *)v71;
                        goto L_b87;
                    }
                } else {
                    v136 = v_fcmp_olt32x4(v125, 0);
                    if (v_shuffle32x4(v136, v136, 2, 2, 6, 6) != 0) goto L_b90;
                }
                v137 = v_fcmp_olt32x4(v131, v125);
                if (v_shuffle32x4(v137, v137, 3, 3, 7, 7) == 0) goto L_b90;
                *(uint128_t *)v107 = *(uint128_t *)v50;
                *(uint128_t *)v50 = v131;
                v135 = *(uint128_t *)v71;
                if (!v133) {
                    v138 = v_fcmp_olt32x4(v135, 0);
                    if (v_shuffle32x4(v138, v138, 2, 2, 6, 6) == 0) goto L_b88;
                    goto L_b90;
                }
            L_b87:
                v139 = v_fcmp_olt32x4(0, v135);
                if (v_shuffle32x4(v139, v139, 2, 2, 6, 6) == 0) {
                L_b88:
                    v140 = v_fcmp_olt32x4(v131, v135);
                    if (v_shuffle32x4(v140, v140, 3, 3, 7, 7) == 0) goto L_b90;
                }
                *(uint128_t *)v71 = v131;
                *(uint128_t *)v50 = *(uint128_t *)v71;
            }
        L_b90:
            v141 = v50;
            v142 = *(uint128_t *)v50;
            for (;;) {
                v143 = ((char *)(v141)) - 16;
                v144 = *(uint128_t *)v143;
                v145 = v_fcmp_olt32x4(v144, 0);
                v146 = v_shuffle32x4(v145, v145, 2, 2, 6, 6);
                v147 = v146 == 0;
                if (__builtin_expect(!!(v146 != 0), 1)) {
                    v148 = v_fcmp_olt32x4(0, v142);
                    if (v_shuffle32x4(v148, v148, 2, 2, 6, 6) != 0) break;
                } else {
                    v149 = v_fcmp_olt32x4(v142, 0);
                    if (v_shuffle32x4(v149, v149, 2, 2, 6, 6) != 0) goto L_1402a0fd9;
                }
                v150 = v_fcmp_olt32x4(v144, v142);
                if (v_shuffle32x4(v150, v150, 3, 3, 7, 7) != 0) break;
                v151 = v_fcmp_olt32x4(v142, 0);
                if (v_shuffle32x4(v151, v151, 2, 2, 6, 6) == 0) {
                    if (v147) goto L_b99;
                    goto continue_b100;
                }
            L_1402a0fd9:
                v152 = v_fcmp_olt32x4(0, v144);
                if (v_shuffle32x4(v152, v152, 2, 2, 6, 6) != 0) break;
            L_b99:
                v153 = v_fcmp_olt32x4(v142, v144);
                if (v_shuffle32x4(v153, v153, 3, 3, 7, 7) != 0) break;
            continue_b100:
                if ((uint64_t)v143 <= (uint64_t)a1) {
                    v141 = v143;
                    break;
                }
                v141 = v143;
                v142 = v144;
            }
            v154 = ((char *)(v50)) + 16;
            if ((uint64_t)v154 < (uint64_t)a2) {
                v155 = *(uint128_t *)v141;
                v156 = v_fcmp_olt32x4(v155, 0);
                v157 = v_fcmp_olt32x4(0, v155);
                v158 = v_shuffle32x4(v156, v156, 2, 2, 6, 6);
                do {
                    v159 = *(uint128_t *)v154;
                    v160 = v_fcmp_olt32x4(v159, 0);
                    v161 = v_shuffle32x4(v160, v160, 2, 2, 6, 6);
                    v162 = v161 == 0;
                    if (v161 != 0) {
                        if (v_shuffle32x4(v157, v157, 2, 2, 6, 6) != 0) break;
                    } else if (v158 != 0) goto L_1402a107d;
                    v163 = v_fcmp_olt32x4(v159, v155);
                    if (v_shuffle32x4(v163, v163, 3, 3, 7, 7) != 0) break;
                    if (v158 == 0) {
                        if (v162) goto L_1402a108e;
                        goto continue_b112;
                    }
                L_1402a107d:
                    v164 = v_fcmp_olt32x4(0, v159);
                    if (v_shuffle32x4(v164, v164, 2, 2, 6, 6) != 0) break;
                L_1402a108e:
                    v165 = v_fcmp_olt32x4(v155, v159);
                    if (v_shuffle32x4(v165, v165, 3, 3, 7, 7) != 0) break;
                continue_b112:
                    v154 = ((char *)(v154)) + 16;
                } while ((uint64_t)v154 < (uint64_t)a2);
            }
            v166 = v154;
            v167 = v141;
            for (;;) {
                if ((uint64_t)v154 < (uint64_t)a2) {
                    v168 = *(uint128_t *)v141;
                    v169 = *(uint128_t *)v154;
                    v170 = v_fcmp_olt32x4(v168, 0);
                    v171 = v_shuffle32x4(v170, v170, 2, 2, 6, 6);
                    v172 = v171 == 0;
                    if (v171 != 0) {
                        v173 = v_fcmp_olt32x4(0, v169);
                        if (v_shuffle32x4(v173, v173, 2, 2, 6, 6) != 0) {
                            v154 = ((char *)(v154)) + 16;
                            continue;
                        }
                    } else {
                        v174 = v_fcmp_olt32x4(v169, 0);
                        if (v_shuffle32x4(v174, v174, 2, 2, 6, 6) != 0) goto L_1402a1127;
                    }
                    v175 = v_fcmp_olt32x4(v168, v169);
                    if (v_shuffle32x4(v175, v175, 3, 3, 7, 7) != 0) {
                        v154 = ((char *)(v154)) + 16;
                        continue;
                    }
                    v176 = v_fcmp_olt32x4(v169, 0);
                    if (v_shuffle32x4(v176, v176, 2, 2, 6, 6) == 0) {
                        if (v172) goto L_b123;
                        goto L_b124;
                    }
                L_1402a1127:
                    v177 = v_fcmp_olt32x4(0, v168);
                    if (v_shuffle32x4(v177, v177, 2, 2, 6, 6) != 0) goto L_b128;
                L_b123:
                    v178 = v_fcmp_olt32x4(v169, v168);
                    if (v_shuffle32x4(v178, v178, 3, 3, 7, 7) != 0) goto L_b128;
                L_b124:
                    if (v154 == v166) {
                        v166 = ((char *)(v166)) + 16;
                        v154 = ((char *)(v154)) + 16;
                        continue;
                    }
                    *(uint128_t *)v166 = *(uint128_t *)v154;
                    v179 = *(uint128_t *)v166;
                    *(uint128_t *)v154 = v179;
                    v166 = ((char *)(v166)) + 16;
                    v154 = ((char *)(v154)) + 16;
                    continue;
                }
            L_b128:
                if ((uint64_t)v167 <= (uint64_t)a1) {
                    v180 = v167;
                } else {
                    do {
                        v181 = *(uint128_t *)v141;
                        v180 = ((char *)(v167)) - 16;
                        v182 = *(uint128_t *)v180;
                        v183 = v_fcmp_olt32x4(v182, 0);
                        v184 = v_shuffle32x4(v183, v183, 2, 2, 6, 6);
                        v185 = v184 == 0;
                        if (v184 != 0) {
                            v186 = v_fcmp_olt32x4(0, v181);
                            if (v_shuffle32x4(v186, v186, 2, 2, 6, 6) != 0) goto continue_b141;
                        } else {
                            v187 = v_fcmp_olt32x4(v181, 0);
                            if (v_shuffle32x4(v187, v187, 2, 2, 6, 6) != 0) goto L_1402a11ed;
                        }
                        v188 = v_fcmp_olt32x4(v182, v181);
                        if (v_shuffle32x4(v188, v188, 3, 3, 7, 7) != 0) goto continue_b141;
                        v189 = v_fcmp_olt32x4(v181, 0);
                        if (v_shuffle32x4(v189, v189, 2, 2, 6, 6) == 0) {
                            if (v185) goto L_b137;
                            goto L_b138;
                        }
                    L_1402a11ed:
                        v190 = v_fcmp_olt32x4(0, v182);
                        if (v_shuffle32x4(v190, v190, 2, 2, 6, 6) != 0) {
                            v180 = v167;
                            goto L_b145;
                        }
                    L_b137:
                        v191 = v_fcmp_olt32x4(v181, v182);
                        if (v_shuffle32x4(v191, v191, 3, 3, 7, 7) != 0) {
                            v180 = v167;
                            goto L_b145;
                        }
                    L_b138:
                        v192 = ((char *)(v141)) - 16;
                        if (v167 == v141) {
                            v141 = v192;
                        } else {
                            v193 = *(uint128_t *)v192;
                            *(uint128_t *)v180 = v193;
                            *(uint128_t *)v192 = *(uint128_t *)v180;
                            v141 = v192;
                        }
                    continue_b141:
                        v167 = v180;
                    } while ((uint64_t)v167 > (uint64_t)a1);
                }
            L_b145:
                if (v154 == a2 && v180 == a1) break;
                if (!(v180 == a1)) {
                    v167 = ((char *)(v180)) - 16;
                    if (__builtin_expect(!!(v166 != v154), 1)) {
                        v195 = ((char *)(v141)) - 16;
                        if (v180 == v141) {
                            v196 = *(uint128_t *)v195;
                        } else {
                            v196 = *(uint128_t *)v167;
                            *(uint128_t *)v167 = *(uint128_t *)v195;
                            *(uint128_t *)v195 = v196;
                        }
                        v166 = ((char *)(v166)) - 16;
                        *(uint128_t *)v195 = *(uint128_t *)v166;
                        *(uint128_t *)v166 = v196;
                        v141 = v195;
                    } else {
                        v197 = *(uint128_t *)v154;
                        *(uint128_t *)v154 = *(uint128_t *)v167;
                        *(uint128_t *)v167 = v197;
                        v154 = ((char *)(v154)) + 16;
                    }
                } else {
                    v194 = *(uint128_t *)v141;
                    if (v166 != v154) {
                        *(uint128_t *)v141 = *(uint128_t *)v166;
                        *(uint128_t *)v166 = v194;
                        v194 = *(uint128_t *)v141;
                    }
                    *(uint128_t *)v141 = *(uint128_t *)v154;
                    *(uint128_t *)v154 = v194;
                    v154 = ((char *)(v154)) + 16;
                    v141 = ((char *)(v141)) + 16;
                    v166 = ((char *)(v166)) + 16;
                    v167 = v180;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v141 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v166))) {
                sub_1402a08d0(a1, v141, a3);
                v2 = a2;
                a1 = v166;
            } else {
                sub_1402a08d0(v166, a2, a3);
                v2 = v141;
                a2 = v141;
                v166 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v166;
    }
    if (a1 == a2) {
        return;
    }
    v198 = ((char *)(a1)) + 16;
    if (v198 == a2) {
        return;
    }
    v199 = a1;
    do {
        v200 = *(uint128_t *)a1;
        v201 = *(uint128_t *)(((char *)(v199)) + 16);
        v202 = v_fcmp_olt32x4(v201, 0);
        if (v_shuffle32x4(v202, v202, 2, 2, 6, 6) != 0) {
            v203 = v_fcmp_olt32x4(0, v200);
            if (v_shuffle32x4(v203, v203, 2, 2, 6, 6) != 0) {
                sub_140301860(a1, v198, ((char *)(v199)) + 32);
                v204 = a1;
            } else {
                v205 = v_fcmp_olt32x4(v201, v200);
                if (__builtin_expect(!!(v_shuffle32x4(v205, v205, 3, 3, 7, 7) != 0), 0)) {
                    sub_140301860(a1, v198, ((char *)(v199)) + 32);
                    v204 = a1;
                } else {
                    v204 = v198;
                    for (;;) {
                        v206 = ((char *)(v204)) - 16;
                        v207 = *(uint128_t *)v206;
                        v208 = v_fcmp_olt32x4(0, v207);
                        if (v_shuffle32x4(v208, v208, 2, 2, 6, 6) == 0) {
                            v209 = v_fcmp_olt32x4(v201, v207);
                            if (v_shuffle32x4(v209, v209, 3, 3, 7, 7) == 0) break;
                        }
                        *(uint128_t *)v204 = *(uint128_t *)v206;
                        v204 = v206;
                    }
                }
            }
        } else {
            v210 = v_fcmp_olt32x4(v200, 0);
            if (__builtin_expect(!!(v_shuffle32x4(v210, v210, 2, 2, 6, 6) != 0 || (v211 = v_fcmp_olt32x4(v201, v200), v_shuffle32x4(v211, v211, 3, 3, 7, 7) == 0)), 0)) {
                v212 = *(uint128_t *)(((char *)(v198)) - 16);
                v213 = v_fcmp_olt32x4(v212, 0);
                if (v_shuffle32x4(v213, v213, 2, 2, 6, 6) != 0) {
                    v204 = v198;
                    goto continue_b178;
                }
                v214 = v198;
                for (;;) {
                    v215 = v_fcmp_olt32x4(v201, v212);
                    if (v_shuffle32x4(v215, v215, 3, 3, 7, 7) == 0) break;
                    v204 = ((char *)(v214)) - 16;
                    *(uint128_t *)v214 = *(uint128_t *)v204;
                    v212 = *(uint128_t *)(((char *)(v214)) - 32);
                    v216 = v_fcmp_olt32x4(v212, 0);
                    if (v_shuffle32x4(v216, v216, 2, 2, 6, 6) != 0) goto continue_b178;
                    v214 = v204;
                }
                v204 = v214;
            } else {
                sub_140301860(a1, v198, ((char *)(v199)) + 32);
                v204 = a1;
            }
        }
    continue_b178:
        *(uint128_t *)v204 = v201;
        v217 = ((char *)(v198)) + 16;
        v199 = v198;
        v198 = v217;
    } while (v198 != a2);
    return;
}
