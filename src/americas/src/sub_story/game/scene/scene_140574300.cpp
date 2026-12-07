#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/audio/audio_145306e40.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int32_t class_14653e240::vf50(struct s_14002cd70_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v11;
    uint8_t v2, v13;
    uint64_t v3;
    struct s_140574300_32 *v5;
    struct s_144fb8950_0 *v7;
    uint128_t v8, v9, v10;
    struct s_140574300_34 *v12;
    uint128_t local_38;

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf50(a2) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x1a_8 & 0x20) != 0) {
        return v1;
    }
    v2 = a2->f0x155_8;
    v3 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140574300_32 *)sub_144dd1230(v4);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x10_8 & 1) == 0), 0)) {
        if (v2 == 13) {
            v6 = v4;
            goto L_b18;
        }
    } else {
        v7 = (struct s_144fb8950_0 *)sub_144fab120(v4);
        if (v7 != NULL) {
            if ((uint8_t)sub_144fb8930(v7) != 0) {
                if ((uint8_t)sub_144e23920(v4) != 0) {
                    sub_144e40a00(this, &local_38);
                    v8 = local_38;
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.01f) {
                        return 0;
                    }
                }
            }
        }
        if (v2 == 13) {
            v11 = *(uint32_u *)v3;
            if ((*(uint8_t *)(((char *)(sub_1450f21c0(v11))) + 21) & 0x20) != 0) {
                v6 = v11;
                goto L_b18;
            }
            if ((uint8_t)sub_142e77990(v11) != 0) {
                v6 = v11;
                goto L_b18;
            }
            if ((uint8_t)sub_144dd11b0(v11) != 0) {
                v6 = v11;
                goto L_b18;
            }
            return 0;
        }
    }
    if ((uint8_t)sub_140574570(this) == 0) {
        if ((uint8_t)sub_144efcdd0(*(uint32_u *)v3) == 0) {
            return v1;
        }
    }
    return 0;
L_b18:
    v12 = (struct s_140574300_34 *)sub_1450f21c0(v6);
    if (v12 == NULL) {
        return v1;
    }
    v13 = v12->f0x56d_8;
    if ((v13 & 8) != 0) {
        return 0;
    }
    if ((v13 & 1) == 0) {
        return v1;
    }
    return 0;
}

int32_t class_146545240::vf50(struct s_14002cd70_0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v5, v10;
    struct s_140574440_32 *v4;
    struct s_140574440_33 *v6;
    uint8_t v7, v8;
    uint64_t v9;
    struct s_140574440_34 *v11;
    struct s_140574440_35 *v12;
    float v13;
    bool v14, v15;
    uint128_t local_48;
    uint8_t local_38[12];

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf50(a2) == 0) {
        return 0;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140574440_32 *)sub_144da0df0(v3);
    if (v4 == NULL || (v4->f0x28_32 & 6) == 4) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_145306e40(((struct class_1462e6510 *)(v1))) != 0) {
            return 0;
        }
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_140574440_33 *)sub_140786e50(v5);
    if (v6 != NULL) {
        v7 = (~v6->f0x48_8 & 3) == 0;
    } else {
        v7 = 0;
    }
    v8 = (this->f0x220_32 >> 13) & 1;
    v9 = sub_14510e7b0(v5);
    v10 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v9 != 0 && (v7 | v8) != 0), 0)) {
        return v10;
    }
    v11 = (struct s_140574440_34 *)sub_144e98ba0(v5);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return v10;
    }
    if ((uint8_t)sub_144dd0a60(v5) != 0 && (v11->f0x30_8 & 0x20) == 0) {
        return v10;
    }
    v12 = (struct s_140574440_35 *)sub_144dd1230(v5);
    if (v12 == NULL) {
        return v10;
    }
    v13 = v12->f0x44_f32;
    if ((v12->f0x10_8 & 1) != 0) {
        v14 = f32_unordered(v13, 1.0f);
        if (f32_lessgreater(v13, 1.0f) || v14) {
            return 0;
        }
    }
    v15 = f32_unordered(v13, 1.0f);
    if (f32_lessgreater(v13, 1.0f) || v15) {
        return v10;
    }
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    if (!(*(float_u *)&local_38[8] > -8.0f)) {
        return v10;
    }
    return 0;
}

int32_t sub_140574570(struct class_14653e240 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v7, v11, v67, v72;
    struct s_140574570_32 *v2;
    uint128_t v4, v5, v6, v8, v9, v10, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v76, v77, v78, v79, v80, v81;
    void *v12, *v16, *v58, *v66, *v69, *v70, *v75;
    uint64_t v13, v14, v15, v17, v25, v73;
    struct s_140574570_34 *v18;
    struct s_140574570_36 *v19;
    uint8_t v20, v60;
    uint16_t v24, v64, v68, v71;
    struct s_140574570_37 *v56;
    struct s_140574570_38 *v57;
    int16_t v59, v62;
    struct s_140574570_39 *v61;
    struct s_140574570_40 *v63;
    struct s_140574570_41 *v65;
    struct s_140574570_44 *v74;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140574570_32 *)sub_144dd1230(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x235_8 & 0x10) != 0 || (a1->f0x223_8 & 0x10) != 0 || (a1->f0x22c_8 & 0x10) != 0) {
        return v3;
    }
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return v3;
    }
    sub_145404590(v1, local_c8);
    v4 = *(uint128_t *)local_c8;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0025f) {
        return v3;
    }
    v7 = a1->f0x234_32;
    if (__builtin_expect(!!((((uint8_t)v7 & 0x20) == 0 && (*(uint8_t *)(a1->f0x860_64 + 26) & 0x60) != 32) || (v7 >> 11) & 1), 1)) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_140574d50(a1->f0xa08_32) != 0), 0)) {
        if (*(uint32_u *)(sub_1408c1540(a1->f0xa28_64) + 40) == 1) {
            return v3;
        }
    }
    if (__builtin_expect(!!((v7 >> 17) & 1), 0)) {
        if (sub_144ecd460(a1->f0x8_64) != 0) {
            if (*(uint8_t *)(sub_144ecd460(a1->f0x8_64) + 48) == 4) {
                sub_144e40a00(a1, local_c8);
                v8 = *(uint128_t *)local_c8;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) {
                    return v3;
                }
            }
        }
    }
    v11 = a1->f0x14c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x150_64;
        v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        v14 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v12)) + v14 + 8) == 2), 1)) {
                return v3;
            }
            v14 = v14 + 12;
            if (v13 == v14) break;
        }
    }
    if ((a1->f0xb79_8 & 8) != 0) {
        v15 = a1->f0x688_64;
        v16 = (void *)sub_1450021b0(v15);
        if (v16 != NULL) {
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v17 + 8) == (uint16_t)(v15 >> 16)) {
                v18 = ((struct s_140574570_34 *)(*(ptr_u *)v17));
                if (v18 != NULL) {
                    v19 = ((struct s_140574570_36 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                    if (__builtin_expect(!!(v19 == NULL), 0)) {
                        v20 = (uint32_t)v15 == 0;
                        v21 = 0x3f800000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0x3f80000000000000;
                    } else {
                        v20 = 1;
                        if ((((uint16_t)(v15 >> 32) == 0xfffe) | (v19->f0x10_8 != 6)) != 0) {
                            v21 = 0x3f800000;
                            v22 = u128(0x3f800000, 0x0);
                            v23 = 0x3f80000000000000;
                        } else {
                            v24 = (uint16_t)sub_1403dc2f0(v18, (uint16_t)(uint32_t)(v15 >> 32));
                            if (v24 == 0xffff || v24 >= v19->f0x9a_16) {
                                v20 = 0;
                                v21 = 0x3f800000;
                                v22 = u128(0x3f800000, 0x0);
                                v23 = 0x3f80000000000000;
                            } else {
                                v25 = v19->f0x78_64 + ((uint32_t)v24 << 6);
                                v21 = *(uint128_t *)v25;
                                v22 = *(uint128_t *)(v25 + 32);
                                v23 = *(uint128_t *)(v25 + 16);
                            }
                        }
                    }
                    if (v20 == 0) {
                        v26 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                        goto L_b33;
                    }
                    v27 = *(uint128_t *)(((char *)((void *)v18)) + 80);
                    v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 96), 4, 5, 6, 3);
                    v29 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 112), 4, 5, 6, 3);
                    v30 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                    v35 = rcpps(v34);
                    v36 = v_select32x4(v_fcmp_oeq32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
                    v37 = v_fmul32x4(v21, v36);
                    v38 = v_fmul32x4(v36, v22);
                    v39 = v_fmul32x4(v36, v23);
                    v40 = (uint32_t)v37;
                    v41 = (uint32_t)v38;
                    v42 = (uint32_t)v39;
                    v43 = v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v27)));
                    v44 = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                    v45 = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                    goto L_b64;
                }
            }
            if (__builtin_expect(!!((uint32_t)v15 != 0), 0)) {
                v26 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                goto L_b33;
            }
            v43 = 0x3f800000;
            v44 = 0x3f80000000000000;
            v45 = u128(0x3f800000, 0x0);
        L_b64:
            v46 = a1->f0x670_32;
            v47 = a1->f0x674_32;
            v48 = a1->f0x678_32;
            v26 = v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v43)));
        L_b33:
            v49 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96)), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), u128(0x3f4000003f400000, 0x3f4000003f400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v3;
            }
            VCALL(v16, 71)(v16, local_c8);
            local_a8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v52 = *(uint128_t *)&local_c8[16];
            v51 = *(uint128_t *)local_c8;
            v53 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v51, v52), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v51), local_98) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v3;
            }
            if ((uint8_t)sub_140574d80(a1) != 0) {
                return v3;
            }
            v56 = ((struct s_140574570_37 *)(*(ptr_u *)&g_14a95dee0));
            v57 = ((struct s_140574570_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x688_16 << 4))));
            if (v57->f0x132_16 != 0xffff || v57->f0x134_16 != 0xffff || v57->f0x136_16 != 0xffff) {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
                v58 = (void *)v56->f0x20bb0_64;
                v59 = v57->f0x132_16;
                v60 = 0;
                for (;;) {
                    if (v59 == -1) break;
                    v61 = ((struct s_140574570_39 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)(uint32_t)v59 << 4))));
                    if (v61->f0x16_8 == 0) {
                        v60 = v60 | ((v61->f0x14_8 & 0x1f) == 4);
                    }
                    v59 = v61->f0x28_16;
                }
                v62 = v57->f0x134_16;
                for (;;) {
                    if (v62 == -1) break;
                    v63 = ((struct s_140574570_40 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)(uint32_t)v62 << 4))));
                    if (v63->f0x16_8 != 0) goto continue_b47;
                    if (__builtin_expect(!!(v63->f0x18_32 != v63->f0x20_32), 0)) {
                        v60 = v60 | ((v63->f0x14_8 & 0x1f) == 4);
                    }
                continue_b47:
                    v62 = v63->f0x2a_16;
                }
                v64 = v57->f0x136_16;
                if (v64 != 0xffff) {
                    v65 = (struct s_140574570_41 *)sub_145033d30();
                    v66 = (void *)v65->f0x8_64;
                    v67 = v65->f0x14_32;
                    v68 = v64;
                    do {
                        v69 = ((char *)(v66)) + v68 * v67;
                        v70 = *(ptr_u *)(((char *)(v69)) + 48);
                        if (*(uint8_t *)(((char *)(v70)) + 22) == 0) {
                            v60 = v60 | ((*(uint8_t *)(((char *)(v70)) + 20) & 0x1f) == 4);
                        }
                        v71 = *(uint16_u *)(((char *)(v69)) + 72);
                        v68 = v71;
                    } while (v68 != 0xffff);
                }
                sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10)));
                if ((v60 & 1) != 0) {
                    return v3;
                }
            }
        }
    } else {
        v16 = NULL;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x928_64 + 12) == 4), 0)) {
        if ((uint8_t)sub_1452069d0(a1->f0x8_64) == 0) {
            v72 = a1->f0x728_32;
            v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
            if (*(uint16_u *)(v73 + 8) == (uint16_t)(v72 >> 16)) {
                v74 = ((struct s_140574570_44 *)(*(ptr_u *)v73));
                if (v74 != NULL) {
                    if ((v74->f0x154_8 & 1) == 0) {
                        v75 = NULL;
                    } else {
                        v75 = (void *)v74->f0x48_64;
                    }
                    if (((v75 == v16) | (v75 == NULL)) == 0 && *(uint8_t *)(((char *)(v75)) + 48) == 4 && (*(uint8_t *)(((char *)(v75)) + 54) & 6) == 0) {
                        if ((*(uint8_t *)(((char *)(v75)) + 49) & 0x41) == 0) {
                            return v3;
                        }
                    }
                }
            }
        }
    }
    v76 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1568), *(uint128_u *)(((char *)((void *)a1)) + 2096));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v3;
    }
    v79 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1584), *(uint128_u *)(((char *)((void *)a1)) + 2112));
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v3;
    }
    if (__builtin_expect(!!((a1->f0x238_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140574d50(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    return *(uint64_u *)v1 != 0;
}

int8_t sub_140574d80(struct s_140574d80_0 *a1)
{
    uint32_t v1;
    struct s_140574d80_33 *v2;
    float v3;
    uint64_t v4;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = *(uint32_u *)(((char *)(sub_1450021b0(a1->f0x688_64))) + 156);
    v2 = (struct s_140574d80_33 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v2->f0x14_32 == 0) {
        v3 = -100000000.0f;
    } else {
        v3 = v2->f0x18_f32;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_38 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_38, local_28);
    if (v3 > *(float_u *)&local_28[8]) {
        return 1;
    }
    return 0;
}
