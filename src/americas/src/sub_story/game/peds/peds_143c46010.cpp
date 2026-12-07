#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c46010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/network/network_1417fb8f0.h"
#include "americas/src/sub_story/game/control/control_14199db00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"
#include "americas/src/sub_story/game/physics/physics_14314a6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int32_t sub_143c46010(struct s_140240750_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_143c46010_32 *v2;
    struct s_143c46010_33 *v3;
    v256_t v4, v10, v16;
    uint32_t v5, v6, v11, v12;
    uint64_t v7, v13;
    uint128_t v8, v9, v14, v15;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[96];
    uint8_t local_a8[96];

    if (((a3 == 0) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = ((char *)(a4)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = (struct s_143c46010_32 *)sub_143149450(a1, a2);
    v3 = (struct s_143c46010_33 *)sub_143149450(a1, a3);
    local_170 = 0;
    local_17c = 0;
    local_180 = 0;
    local_178 = 0;
    local_184 = 0;
    local_188 = 0;
    if ((void *)v2 != v3 && v2 != NULL && v3 != NULL) {
        if ((uint8_t)sub_143c46280(((struct s_14023cbc0_0 *)(a1)), a2, &local_170, &local_17c, ((uint64_t)(&local_180))) != 0) {
            if ((uint8_t)sub_143c46280(((struct s_14023cbc0_0 *)(a1)), a3, &local_178, &local_184, ((uint64_t)(&local_188))) != 0) {
                sub_145404590(v2->f0x9c_32, &local_158);
                v4 = *(v256_u *)(((char *)((void *)v2)) + 64);
                v5 = local_180;
                v6 = local_17c;
                v7 = local_170;
                *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
                *(v256_u *)local_a8 = v4;
                v8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
                *(uint128_t *)&local_a8[64] = local_158;
                *(uint64_u *)&local_a8[80] = v7;
                *(uint32_u *)&local_a8[88] = v6;
                *(uint32_u *)&local_a8[92] = v5;
                sub_145404590(v3->f0x9c_32, &local_168);
                v10 = *(v256_u *)(((char *)((void *)v3)) + 64);
                v11 = local_188;
                v12 = local_184;
                v13 = local_178;
                *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
                *(v256_u *)local_108 = v10;
                v14 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_108[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
                *(uint128_t *)&local_108[64] = local_168;
                *(uint64_u *)&local_108[80] = v13;
                *(uint32_u *)&local_108[88] = v12;
                *(uint32_u *)&local_108[92] = v11;
                sub_1430d15d0(local_148, ((struct s_1430d15d0_1 *)(local_a8)), ((struct s_14005bce0_47 *)(local_108)));
                v16 = *(v256_u *)local_148;
                *(v256_u *)v1 = *(v256_u *)&local_148[32];
                *(v256_u *)a4 = v16;
            }
        }
    }
    return (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a4)) + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a4)) + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a4))) & 7) != 0);
}

int8_t sub_143c46280(struct s_14314a6d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    float v3, v6;
    uint64_t v7, v8;
    uint8_t local_190[52];
    uint8_t local_158[272];
    uint8_t local_48[16];

    *(uint64_u *)a3 = 0;
    ((struct class_14671ce60 *)((struct class_14671ce60 *)local_190))->ctor();
    sub_14314a6d0(a1, a2, 0, ((uint64_t)(local_190)));
    v1 = *(uint32_u *)&local_190[8];
    if (v1 != 0) {
        v2 = (void *)sub_1417fb8f0(v1, *(uint32_u *)&local_190[12], __noarg, __noarg);
        *(ptr_u *)a3 = v2;
        if (v2 != NULL) {
            v3 = *(float_u *)&local_190[20];
            v4 = (void *)a5;
            *(float_u *)a4 = v3 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2));
            v5 = *(ptr_u *)a3;
            v6 = *(float_u *)&local_190[48] + *(float_u *)&local_190[20];
            *(float_u *)v4 = v6 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5));
        }
    }
    v7 = *(uint64_u *)a3;
    *(ptr_u *)local_190 = (void *)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_48)));
    v8 = *(uint64_u *)&local_48[8];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(ptr_u *)local_190 = (void *)&g_14671ce40;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_158))->dtor();
    return v7 != 0;
}

uint64_t sub_143c463a0(struct s_140240750_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[44];
    uint8_t local_48[16];

    v1 = ((char *)(a3)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    sub_140240750(a1, &local_b0, a2, 1, 0);
    if (local_b0 == 0) {
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
    }
    ((struct class_14671b038 *)((struct class_14671b038 *)local_a8))->ctor();
    *(ptr_u *)local_a8 = (void *)&g_14671dde8;
    *(uint128_t *)local_48 = 0;
    local_b4 = 0;
    if ((uint32_t)sub_140ddf8d0(((struct s_14023cbc0_0 *)(a1)), a2, 1, ((struct class_14671dde8 *)(local_a8)), ((uint64_t)(&local_b4)), 1, 0, 0, 0) == 1) {
        if (9999999000.0f > *(float_u *)&local_a8[40] && 9999999000.0f > *(float_u *)&local_a8[24]) {
            sub_14199db00(a3, local_a8, 0);
        }
    }
    *(ptr_u *)local_a8 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_48)));
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)a3)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
}

uint64_t sub_143c464e0(struct s_14314a6d0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v6;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47;
    v256_t v5;
    uint32_t v28;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_dc[4];
    uint8_t local_d8[64];

    v1 = ((char *)(a3)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    local_ec = 0;
    local_e8 = 0;
    if ((uint8_t)sub_143c46280(a1, a2, &local_e8, &local_ec, ((uint64_t)(local_dc))) == 0) {
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)(((char *)(a3)) + 16);
        v4 = *(uint128_t *)a3;
    } else {
        sub_1408248e0(local_d8, ((struct class_14655f2f0 *)(local_e8)), ((void *)(__noarg)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v5 = *(v256_u *)local_d8;
        *(v256_u *)v1 = *(v256_u *)&local_d8[32];
        *(v256_u *)a3 = v5;
        v2 = *(uint128_t *)v1;
        v6 = ((char *)(a3)) + 16;
        v3 = *(uint128_t *)v6;
        v4 = *(uint128_t *)a3;
        v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = rsqrtps(v12);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v15, v_fmul32x4(v16, v16)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v4);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3);
        v20 = rsqrtps(v11);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v2);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            v28 = movemask32x4(v_fcmp_oeq32x4(v2, 0) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 48)) & (v_fcmp_oeq32x4(v3, 0) & v_fcmp_oeq32x4(v4, 0)));
            return ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v28 & 7) != 0);
        }
        v29 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v21, u128(0x3f800000, 0x0));
        v31 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v32 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        *(uint128_t *)v1 = v2;
        v33 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fmul32x4(v31, v29));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v37 = rsqrtps(v36);
            v4 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
        } else {
            v38 = v_fmuladd32x4(u128(0x3f800000, 0x0), v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v31, 0x3f800000));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v42 = rsqrtps(v41);
                v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v41, v_fmul32x4(v42, v42)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            } else {
                v43 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v30, v_fmul32x4(0x3f800000, v29));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v4 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0x3f800000);
            }
        }
        *(uint128_t *)a3 = v4;
        v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7)), v31, v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v32));
        *(uint128_t *)v6 = v3;
    }
    v28 = movemask32x4(v_fcmp_oeq32x4(v2, 0) & v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 48)) & (v_fcmp_oeq32x4(v3, 0) & v_fcmp_oeq32x4(v4, 0)));
    return ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v28 & 7) != 0);
}
