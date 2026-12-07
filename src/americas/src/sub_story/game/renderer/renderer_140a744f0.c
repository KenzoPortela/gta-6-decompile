#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1419011b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_1450b21f0.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/physics/physics_145457470.h"
#include "americas/src/sub_story/game/task/ai_1455865b0.h"

void sub_140a744f0(struct s_140a74760_0 *a1)
{
    uint8_t local_28[24];

    sub_140a74530(local_28);
    sub_140a74760(a1, local_28);
    sub_145457470(local_28, __noarg, __noarg, __noarg);
    return;
}

void sub_140a74530(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_1497df2d0;
    return;
}

void sub_140a74540(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1455865b0(&local_18, a2, a3, a4);
    return;
}

uint64_t sub_140a74560(uint8_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v2, v5, v14;
    bool v3;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)&g_1497df2d0;
    v2 = sub_142032c80();
    if (v2 == 0) {
        sub_144f8c5c0(&local_68);
    } else {
        local_58 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_58, &local_68);
    }
    *(uint128_t *)&g_1497df2d0 = local_68;
    v3 = a1 == 0;
    if (!v3) {
        v4 = *(uint128_t *)&g_1497df2d0;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    sub_145380940(&local_68, 0);
    v6 = local_68;
    v7 = v_fsub32x4(*(uint128_t *)&g_1497df2d0, *(uint128_u *)&g_1497df2e0);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmul32x4(v6, v6), u128(0x3e8000003e800000, 0x3e8000003e800000)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_1419011b0(0);
    }
    if (a1 == 0) {
        *(uint128_t *)&g_1497df2e0 = *(uint128_t *)&g_1497df2d0;
        *(uint128_t *)&g_1497df2b0 = *(uint128_t *)&g_1497df290;
    }
    v10 = insert128(a4, as_u32(f32_round_floor(*(float_u *)&g_1497df2d8)), 0, 32);
    v11 = *(uint128_t *)&g_1497df290;
    v12 = *(uint128_t *)&g_1497df2d0;
    v13 = ((float (*)(FD_ANYARGS))sub_14022ef00)(  &v14);
    v15 = (uint32_t)v13;
    v16 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v13));
    v17 = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0))), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v18 = v_shuffle32x4(v_shuffle32x4(v17, v10, 0, 1, 4, 3), v17, 0, 1, 2, 4);
    if (*(uint8_t *)&g_1497df841 == 0) {
        if ((*(uint8_t *)&g_14a9437ac & 1) != 0) {
            v18 = v_shuffle32x4(v18, v11, 0, 5, 2, 3);
        } else {
            v18 = v_shuffle32x4(v18, v11, 4, 1, 2, 3);
        }
    }
    *(uint128_t *)&g_1497df290 = v18;
    if (v3) {
        v5 = (v14 & 0xffffffffffffff00) | 1;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v19 = v_fsub32x4(v11, v18);
    v20 = v_fmul32x4(v19, v19);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v5 = (uint32_t)(v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0x358637bd) | v_fcmp_uge32x4(v_shuffle64x2(v19, v19, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x41200000));
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_140a74760(struct s_140a74760_0 *a1, void *a2)
{
    uint128_t xmm4;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v17, v18, v25, v26, v27, v29;
    uint8_t v9;
    float v10, v22;
    uint16_t v11, v19, v23, v30;
    int32_t v12, v24;
    uint32_t v16, v20, v21, v28, v31, v32;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144e46d90(*(uint64_u *)*(uint64_u *)&g_14765ed18, &local_b8);
    v1 = (void *)a1 + 16;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = local_b8;
    v5 = *(uint128_t *)&a1->f0x30_32;
    a1->f0x0_8 = 0;
    v6 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    v7 = v_fmuladd32x4(v2, v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v3, v4), v6)), v4);
    v8 = v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v7, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6));
    v9 = movemask64x2(v_sext32to64x2((uint64_t)v_sgt32x4(v8, u128(0x800000008, 0x800000008))));
    if (((v9 | a1->f0x1_8 | (v9 >> 1)) & 1) == 0) {
        v10 = a1->f0x34_f32;
        if (f32_lessgreater(as_f32((uint32_t)v7), as_f32((uint32_t)v5)) || f32_unordered(as_f32((uint32_t)v7), as_f32((uint32_t)v5))) {
            a1->f0x0_8 = 1;
            a1->f0x30_32 = v7;
            if ((int32_t)v8 >= 1) {
                v11 = a1->f0x52_16;
                v12 = 0;
                do {
                    if (v11 != 0) {
                        v13 = *(uint128_t *)&a1->f0x30_32;
                        v14 = (uint128_t)as_u32(0.5f + (float)v12);
                        v15 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v1), *(uint128_u *)((void *)a1 + 32));
                        v16 = 0;
                        do {
                            v17 = insert128(0x3f000000, as_u32(0.5f + (float)(int32_t)v16), 0, 32);
                            v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, -1, 4, -1, -1)), *(uint128_u *)v1, v15);
                            if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v5))) {
                                v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            local_c8 = v_fadd32x4(v13, v18);
                            if ((uint8_t)sub_1401efa40(a1, &local_c8, 1) == 0) {
                                a1->f0x1_8 = 1;
                            }
                            v19 = a1->f0x52_16;
                            v20 = v16 + 1;
                            v16 = v20;
                        } while (v16 < v19);
                        v11 = v19;
                        xmm4 = __clobbered_xmm4;
                    }
                    v21 = v12 + 1;
                    v12 = v21;
                } while ((uint32_t)v12 != (uint32_t)v8);
                v10 = a1->f0x34_f32;
            }
        }
        v22 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        if (v22 == v10) {
            return;
        }
        a1->f0x0_8 = 1;
        a1->f0x34_f32 = v22;
        if ((int32_t)(uint32_t)(v8 >> 32) < 1) {
            return;
        }
        v23 = a1->f0x50_16;
        v24 = 0;
        do {
            if (v23 != 0) {
                v25 = *(uint128_t *)&a1->f0x30_32;
                v26 = (uint128_t)as_u32((float)v24 + 0.5f);
                v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v1), *(uint128_u *)((void *)a1 + 32));
                v28 = 0;
                do {
                    v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(0, insert128(xmm4, as_u32((float)(int32_t)v28 + 0.5f), 0, 32), 4, 1, 2, 3)), *(uint128_u *)v1, v27);
                    if (!(v22 > v10)) {
                        v29 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    local_d8 = v_fadd32x4(v25, v29);
                    if ((uint8_t)sub_1401efa40(a1, &local_d8, 1) == 0) {
                        a1->f0x1_8 = 1;
                    }
                    v30 = a1->f0x50_16;
                    v31 = v28 + 1;
                    xmm4 = __clobbered_xmm4;
                    v28 = v31;
                } while (v28 < v30);
                v23 = v30;
                xmm4 = __clobbered_xmm4;
            }
            v32 = v24 + 1;
            v24 = v32;
        } while ((uint32_t)v24 != (uint32_t)(v8 >> 32));
    } else {
        a1->f0x30_64 = v7;
        a1->f0x1_8 = (uint8_t)sub_1450b21f0(a1, &local_b8, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) ^ 1;
    }
    return;
}
