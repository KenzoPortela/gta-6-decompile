#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e9e120.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3b060.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/physics/physics_14507c300.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/scene/scene_1452a43f0.h"
#include "americas/src/sub_story/game/network/network_145490550.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14048dfc0(struct s_140276630_0 *a1, struct s_14048dfc0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2;
    uint64_t v3;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = sub_1452a43f0(a1, a2, a3, a4);
    if ((a2->f0x20_8 & 0x10) == 0) {
        return v3;
    }
    return sub_14048e250(a1, a2, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a3)))), a4, a5, a6);
}

uint64_t sub_14048e070(void *a1, struct s_14048e070_1 *a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    uint128_t xmm3;
    struct s_14048e070_32 *v1, *v10, *v26;
    int32_t v2, v11;
    uint16_t v3;
    uint32_t v4, v7, v8, v18, v21, v27;
    uint128_t v5;
    float v6, v13, v14, v15, v17, v19, v20;
    struct s_14048e070_33 *v9;
    struct s_144e9e120_2 *v12;
    struct s_144e2ac90_0 *v16;
    void *v22, *v28;
    uint64_t v23, v24, v25;
    uint8_t local_68[8];
    uint64_t local_60;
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
    local_58 = xmm6;
    v1 = *(ptr_u *)a1;
    if (v1->f0x8_64 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x26_16;
    v3 = a2->f0x58_16;
    v4 = (uint64_t)v3 - 1;
    v5 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(xmm0, as_u32(f32_min_x86((float)(int64_t)(uint64_t)((uint32_t)a2->f0x24_16 - 1), as_f32((uint32_t)a3))), 0, 32);
    v6 = (float)v2;
    v7 = f32_to_i64_trunc(as_f32((uint32_t)v5) / v6);
    v8 = v7 < v4 ? v7 : v4;
    if (v3 == 0) {
        return v3;
    }
    v1 = (struct s_14048e070_32 *)a2->f0x50_64;
    v9 = *(ptr_u *)((void *)v1 + ((uint64_t)v8 << 3));
    if (v9 == NULL) {
        return (uint64_t)v1;
    }
    v10 = *(ptr_u *)a1;
    v11 = (uint32_t)v9->f0x16_16 - 2;
    v12 = (struct s_144e9e120_2 *)v10->f0x8_64;
    local_60 = 0;
    v13 = as_f32((uint32_t)v5) - (float)(int64_t)(uint64_t)(v8 * v2);
    v14 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(xmm3, as_u32(f32_min_x86(v6, v13)), 0, 32)));
    v15 = f32_round_floor(v14);
    v16 = (struct s_144e2ac90_0 *)v10->f0x10_64;
    v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86((float)v11, v15)));
    v18 = f32_to_i64_trunc(v17);
    v19 = v14 - f32_round_trunc(v17);
    v20 = f32_min_x86(1.0f, v19);
    v21 = -(int32_t)(v19 < 0.0f);
    if (v16 != NULL && v10->f0x28_64 != 0 && a2->f0x2c_32 != 0) {
        sub_144e9e120(v16, &local_60, v12, a2, 0);
        v22 = (void *)local_60;
        if (v22 != NULL) {
            v23 = (uint64_t)local_68;
            v24 = (uint64_t)v22 + 32;
            goto L_b9;
        }
    }
    v25 = (uint32_t)((sub_140343e50(a2->f0x68_16) << 1) + 15) & 0xfffffff0;
    __chkstk();
    v23 = (uint64_t)local_68 - v25;
    sub_145490550(v12, a2, 0, v23);
    v24 = v23;
L_b9:
    v26 = *(ptr_u *)a1;
    v27 = v26->f0x38_32;
    v28 = (void *)v26->f0x0_64;
    *(uint64_u *)(v23 - 8) = v24;
    *(uint32_u *)(v23 - 16) = ~v21 & as_u32(v20);
    sub_144f3b060(v9, v28, v27, v18, __unset(stack_28), __unset(stack_30));
    v1 = (struct s_14048e070_32 *)sub_144e2aa90(&local_60);
    return (uint64_t)v1;
}

int32_t sub_14048e250(struct s_140276630_0 *a1, struct s_14048e7d0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1;
    uint8_t local_38[40];

    v1 = sub_14048e2c0(a1, a2, a3, a4, a5, a6, local_38);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140276630(a1, 0x70977dd5, 0x70d27729, 0, local_38, 1);
    }
    return v1;
}

int32_t sub_14048e2c0(struct s_14048e950_0 *a1, struct s_14048e7d0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rsi;
    float v1, v2, v4, v5, v7, v8, v10, v29, v30, v31, v35;
    struct s_14048e2c0_32 *v3;
    void *v6;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v32,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61;
    uint32_t v19, v28, v33;
    uint32_t local_ec;
    uint8_t local_e8[32];

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = (struct s_14048e2c0_32 *)a7;
    v4 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
    *(uint64_u *)v3 = 0;
    *(uint64_u *)((void *)v3 + 8) = 0x3f80000000000000;
    v5 = v1 - v2;
    v6 = (void *)v3 + 16;
    *(uint128_t *)v6 = 0;
    if (as_f32((uint32_t)a4) > 0.0f) {
        v7 = v2 - v4;
        if (v7 > 0.0f) {
            if (v7 > v5) {
                v8 = f32_round_floor(v7 / v5);
                v9 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(-v8, v5, v7)));
                rsi = f32_to_i32_trunc(v8);
            } else {
                v9 = (uint128_t)as_u32(v7);
                rsi = 0;
            }
            if ((uint8_t)sub_14048e7d0(a1, a2, v1, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), v5)), 0, 32), v3) == 0) {
                return 0;
            }
            if ((uint32_t)rsi == 0) {
                v10 = as_f32((uint32_t)a4);
            } else {
                local_ec = a4;
                if ((uint8_t)sub_14048e7d0(a1, a2, v1, v5, local_e8) == 0) {
                    return 0;
                }
                v11 = *(uint128_t *)local_e8;
                v12 = *(uint128_t *)&local_e8[16];
                v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                v14 = v_shuffle32x4(v13, v11, 0, 5, 2, 7);
                v15 = v_shuffle32x4(v13, v11, 4, 1, 2, 7);
                v16 = *(uint128_t *)v3;
                v17 = *(uint128_t *)v6;
                for (;;) {
                    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                    v19 = (uint32_t)rsi - 1;
                    v20 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
                    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
                    v22 = v_fadd32x4(v21, v21);
                    v23 = (uint32_t)v16;
                    v24 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
                    v17 = v_fadd32x4(v_fmuladd32x4(v24, v22, v_fadd32x4(v17, v12)), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v18)));
                    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 0, 7, 6), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v11, v13, 1, 2), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v24, v11))));
                    if ((uint32_t)rsi != 1) {
                        rsi = v19;
                    } else {
                        break;
                    }
                }
                v10 = as_f32(local_ec);
                *(uint128_t *)v3 = v16;
                *(uint128_t *)v6 = v17;
                rsi = v19;
            }
        } else {
            v10 = as_f32((uint32_t)a4);
        }
        if ((uint8_t)sub_14048e7d0(a1, a2, a3, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3) - v2, v10)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v25 = *(uint128_t *)v3;
        v26 = *(uint128_t *)&local_e8[16];
        v27 = *(uint128_t *)local_e8;
        v28 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v28 = (rsi & 0xffffffffffffff00) | 1;
        if (!(0.0f > as_f32((uint32_t)a4))) {
            return v28;
        }
        v29 = v1 - v4;
        if (0.0f > v29) {
            v30 = as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v30 > v5) {
                v31 = f32_round_floor(v30 / v5);
                v32 = (uint128_t)as_u32(f32_min_x86(0.0f, f32_fma(v31, v5, v29)));
                v33 = f32_to_i32_trunc(v31);
            } else {
                v32 = (uint128_t)as_u32(v29);
                v33 = 0;
            }
            v34 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((uint8_t)sub_14048e7d0(a1, a2, v2, insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), v3) == 0) {
                return 0;
            }
            if (v33 == 0) {
                v35 = as_f32((uint32_t)a4);
            } else {
                local_ec = a4;
                if ((uint8_t)sub_14048e7d0(a1, a2, v2, v34, local_e8) == 0) {
                    return 0;
                }
                v36 = *(uint128_t *)local_e8;
                v37 = *(uint128_t *)&local_e8[16];
                v38 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = v_shuffle32x4(v38, v36, 0, 5, 2, 7);
                v40 = v_shuffle32x4(v38, v36, 4, 1, 2, 7);
                v41 = *(uint128_t *)v3;
                v42 = *(uint128_t *)v6;
                do {
                    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                    v44 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                    v46 = v_fadd32x4(v45, v45);
                    v47 = (uint32_t)v41;
                    v48 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                    v42 = v_fadd32x4(v_fmuladd32x4(v48, v46, v_fadd32x4(v42, v37)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
                    v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v36, v38, 1, 2), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v48, v36))));
                    v33 = v33 - 1;
                } while (v33 != 0);
                v35 = as_f32(local_ec);
                *(uint128_t *)v3 = v41;
                *(uint128_t *)v6 = v42;
            }
        } else {
            v35 = as_f32((uint32_t)a4);
        }
        if ((uint8_t)sub_14048e7d0(a1, a2, a3, insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3) - v1, v35)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v25 = *(uint128_t *)v3;
        v26 = *(uint128_t *)&local_e8[16];
        v27 = *(uint128_t *)local_e8;
    }
    v49 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v50 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
    v52 = v_fadd32x4(v51, v51);
    v53 = v3->f0x4_32;
    v54 = v3->f0xc_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v3->f0x8_32;
    v57 = v3->f0x0_32;
    v58 = v_fadd32x4(v_fmuladd32x4(v55, v52, v_fadd32x4(v26, *(uint128_u *)v6)), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
    v59 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_shuffle32x4(v59, v27, 0, 5, 2, 7);
    v61 = v_shuffle32x4(v59, v27, 4, 1, 2, 7);
    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle64x2(v27, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v27, v55))));
    *(uint128_t *)v6 = v58;
    return v28;
}

int8_t sub_14048e7d0(struct s_14048e950_0 *a1, struct s_14048e7d0_1 *a2, uint128_t a3, float a4, uint64_t a5)
{
    uint64_t rax;
    void *v1, *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f80000000000000;
    v2 = v1 + 16;
    *(uint128_t *)v2 = 0;
    if (a4 == 0.0f) {
        return 1;
    }
    if (!(a4 > 0.0f)) {
        v3 = f32_max_x86(as_f32((uint32_t)a3) - a2->f0x28_f32, a4);
    } else {
        v3 = f32_min_x86(as_f32((uint32_t)a3), a4);
    }
    if ((uint8_t)sub_14048e950(a1, a2, insert128(a3, as_u32(as_f32((uint32_t)a3) - v3), 0, 32), local_78) != 0) {
        rax = sub_14048e950(a1, a2, a3, local_58);
        if ((uint8_t)rax != 0) {
            v4 = *(uint128_t *)local_78;
            v5 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)&local_78[16]);
            v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
            v7 = *(uint128_t *)local_58;
            v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v9 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
            v10 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v8));
            v11 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = v_fadd32x4(v10, v10);
            v13 = *(uint32_u *)&local_78[8];
            v14 = *(uint32_u *)&local_78[12];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_shuffle32x4(v11, v7, 0, 5, 2, 7);
            v17 = *(uint32_u *)local_78;
            v18 = *(uint32_u *)&local_78[4];
            v19 = v_shuffle32x4(v11, v7, 4, 1, 2, 7);
            *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v7, v11, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v7, v15))))));
            *(uint128_t *)v2 = v_fadd32x4(v_fmuladd32x4(v15, v12, v5), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v8)));
            return 1;
        }
    }
    return 0;
}

int32_t sub_14048e950(struct s_14048e950_0 *a1, struct s_14048e950_1 *a2, uint128_t a3, void *a4)
{
    uint128_t xmm1;
    void *v1, *v20;
    uint32_t v2, v5, v8, v9, v15, v16, v19, v21;
    int32_t v3;
    uint16_t v4;
    float v6, v7, v11, v12;
    int64_t v10, v17;
    struct s_14048e950_32 *v13;
    uint8_t v14, v18, v22;
    uint8_t local_188[72];
    uint8_t local_140[20];
    uint8_t local_128[24];
    uint8_t local_e8[160];

    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    v1 = a4 + 16;
    *(uint128_t *)v1 = 0;
    if ((a2->f0x21_8 & 1) == 0) {
        sub_144f92480(local_188);
        *(uint64_u *)local_140 = 0;
        *(uint64_u *)&local_140[12] = 0;
        sub_14521d290(local_188, local_140, 24);
        sub_1403706f0(local_188, 0x7e58c0a0, 0, 2);
        sub_1403706f0(local_188, 0x103ca38a, 0, 0);
        sub_14521d3d0(local_128, local_188, local_e8, 160, 1);
        *(uint64_u *)&local_128[16] = a1->f0x10_64;
        sub_1452a43f0(local_128, a2, a3, __noarg);
        v2 = (uint32_t)sub_140276e60(local_128, 0x7e58c0a0, 0x103ca38a, 0, a4, 1);
        sub_144e3f350(local_128);
        sub_14521d280(local_188);
    } else {
        v3 = a2->f0x26_16;
        v4 = a2->f0x58_16;
        v5 = (uint64_t)v4 - 1;
        v6 = (float)(int32_t)((uint32_t)a2->f0x24_16 - 1) * as_f32((uint32_t)a3) / a2->f0x28_f32;
        v7 = (float)v3;
        v8 = f32_to_i64_trunc(v6 / v7);
        v9 = v8 < v5 ? v8 : v5;
        v10 = v3 * v9;
        v11 = v6 - (float)v10;
        v12 = as_f32((uint32_t)(~insert128(xmm1, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(xmm1, as_u32(f32_min_x86(v7, v11)), 0, 32)));
        if (v4 == 0) {
            v13 = NULL;
        } else {
            v13 = *(ptr_u *)(a2->f0x50_64 + ((uint64_t)v9 << 3));
        }
        v14 = v13->f0x1f_8;
        v15 = (uint32_t)v13->f0x16_16 - 2;
        v16 = f32_to_i64_trunc(v12);
        v17 = v16 < v15 ? v16 : v15;
        v18 = v14 > 15;
        v19 = (uint32_t)v14 >> 4;
        v20 = (void *)v13 + v13->f0x10_32;
        sub_14507c300(v13, v1, v17, v10, v19, v20);
        v21 = (uint32_t)v14 & 0xf;
        v22 = v21 != 0;
        sub_14507c300(v13, a4, v17, __noarg, v21, v20 + (uint64_t)v19 * 6);
        v2 = ((uint64_t)v21 & 0xffffffffffffff00) | (v22 | v18);
    }
    return v2;
}
