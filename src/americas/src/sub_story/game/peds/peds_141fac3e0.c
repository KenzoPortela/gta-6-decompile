#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fac3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0340.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/streaming/streaming_14109f2b0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"
#include "americas/src/sub_story/game/animation/animation_1454f8030.h"

void sub_141fac3e0(struct class_1462f94e0 *a1, struct s_141fac3e0_1 *a2)
{
    uint64_t rbp;
    uint128_t v1, v2, v6, v11, v17, v18, v36, v37, v38, v39, v40, v41, v42, v43, v45, v49, v50, v63, v64,
        v65, v67, v68, v69, v70;
    float v3, v4, v5, v7, v8, v14, v20, v23, v24, v25, v34, v44, v47, v52, v54, v55, v56, v66, v71;
    uint64_t v9, v13, v21, v26, v27, v32, v33, v35, v53, v57, v58, v62;
    void *v10, *v28;
    uint32_t v12, v31, v46;
    uint8_t v15, v22, v29;
    struct s_1400f70b0_0 *v16;
    int32_t v19, v51;
    struct s_141fac3e0_34 *v30;
    struct s_1400f70b0_0 *v48;
    struct s_141fac3e0_32 *v59;
    struct s_141fac3e0_33 *v60;
    bool v61;
    uint8_t local_a18[64];
    uint128_t local_9d8;
    uint8_t local_9c8[32];
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[2048];

    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(a2,   &v1);
    if (a1->f0x301_8 != 0) {
        v2 = 0x3fc00000;
    } else {
        v2 = 0x3f800000;
    }
    if ((uint8_t)sub_1406f0340(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    v3 = as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
    v4 = v3 * 6.0f;
    v5 = v3 * 8.0f;
    v6 = insert128(v2, as_u32(v5), 0, 32);
    v7 = v4 * v4;
    v8 = v5 * v5;
    v9 = sub_140fab880(a2);
    v10 = (void *)a2 + 112;
    v11 = *(uint128_t *)v10;
    v12 = a2->f0x9c_32;
    *(uint64_u *)&local_9c8[24] = v9;
    local_918 = v11;
    if ((uint8_t)sub_144f68bd0(&local_918, v12, 57) == 0) {
        v13 = sub_1427ff5c0();
        v14 = v3 * 16.0f;
        rbp = (uint32_t)v13;
        v15 = (v14 > v5) & (uint8_t)v13;
        *(uint8_t *)&local_a18[63] = v15;
        if (v15 != 0) {
            v6 = insert128(v2, as_u32(v14), 0, 32);
        }
        v16 = *(ptr_u *)&g_14ab72e08;
        *(uint64_u *)&local_9c8[16] = *(uint64_u *)&g_14ab769a0;
        v17 = *(uint128_t *)(a1->f0x108_64 + 112);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_8f8 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v19 = (uint32_t)sub_144f8d270(v16, &local_8f8, v6, local_8e8, 128, 0);
        if (v19 >= 1) {
            v20 = v3 * 12.0f;
            v21 = (uint64_t)(uint32_t)v19 << 4;
            v22 = *(uint8_t *)&local_a18[63] ^ 1;
            v23 = v20 * v20;
            v24 = 1.0f / (v8 - v7);
            v25 = 1.0f / f32_fma(v14, v14, -v23);
            v26 = 0;
            do {
                v27 = (uint64_t)local_a18 + v26;
                v28 = (void *)(*(uint64_u *)(*(uint64_u *)(v27 + 304) - 32) & 0xfffffffffffffff0);
                if (v28 == NULL) goto continue_b53;
                if ((uint8_t)v13 == 0) {
                    v29 = 0;
                } else if (*(uint64_u *)&local_9c8[16] == 0) {
                    v29 = (uint8_t)sub_1453472f0(v28);
                } else {
                    v30 = (struct s_141fac3e0_34 *)sub_144fe0500(*(uint32_u *)(v28 + 156));
                    if (v30 == NULL) {
                        v29 = 0;
                    } else {
                        v31 = v30->f0x20_32;
                        v32 = sub_140083360(v31);
                        if (v32 == *(uint64_u *)&local_9c8[16]) {
                            v33 = sub_1408e7d50(v31);
                            if (v33 == 0) {
                                v29 = 0;
                            } else {
                                v29 = (uint32_t)sub_1454f8030(v33, v28) != -1;
                            }
                        } else {
                            v29 = 0;
                        }
                    }
                }
                if ((v29 | v22) == 0) {
                    if (*(float_u *)(v27 + 312) > v8) goto continue_b53;
                }
                v34 = as_f32((uint32_t)sub_1428053d0(*(uint64_u *)(v28 + 40)));
                if (v34 == 0.0f) goto continue_b53;
                v35 = sub_140fab880(v28);
                if (v35 != 0 && v35 != *(uint64_u *)&local_9c8[24] && *(uint8_t *)(v35 + 48) == 2 && (uint8_t)(*(uint8_t *)(v35 + 250) - 7) > 1) goto continue_b53;
                if ((v29 & *(uint8_t *)&local_a18[63]) != 1) {
                    local_938 = *(uint128_t *)(v28 + 112);
                    sub_144dc3790(&local_938, local_9c8);
                    local_948 = *(uint128_t *)v10;
                    sub_144dc3790(&local_948, &local_9d8);
                    v36 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = insert128(0x3f800000, as_u32(v24 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) - v7)), 0, 32);
                } else {
                    local_958 = *(uint128_t *)(v28 + 112);
                    sub_144dc3790(&local_958, local_9c8);
                    local_968 = *(uint128_t *)v10;
                    sub_144dc3790(&local_968, &local_9d8);
                    v40 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v39 = insert128(0x3f800000, as_u32(v25 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) - v23)), 0, 32);
                }
                v43 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v39))), 0, 32));
                v44 = as_f32((uint32_t)v43) * v34;
                v45 = insert128(v43, as_u32(v44), 0, 32);
                if (v44 != 0.0f) {
                    sub_1432a9910(v28, v45);
                }
            continue_b53:
                v26 = v26 + 16;
            } while (v21 != v26);
        }
    }
    v46 = a2->f0x9c_32;
    local_928 = *(uint128_t *)v10;
    if ((uint8_t)sub_144f68bd0(&local_928, v46, 18) != 0) {
        return;
    }
    if ((uint8_t)sub_14109f300(a2->f0x9c_32) == 0) {
        return;
    }
    v47 = as_f32((uint32_t)v1) * 16.0f;
    v48 = *(ptr_u *)&g_14a9ec940;
    v49 = *(uint128_t *)(a1->f0x108_64 + 112);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_908 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
    v51 = (uint32_t)sub_144f8d270(v48, &local_908, insert128(v1, as_u32(f32_max_x86(v47, v5)), 0, 32), local_8e8, 128, 0);
    if (v51 < 1) {
        return;
    }
    v52 = as_f32((uint32_t)v1) * 12.0f;
    v53 = (uint64_t)(uint32_t)v51 << 4;
    v54 = 1.0f / (v8 - v7);
    v55 = v52 * v52;
    v56 = 1.0f / f32_fma(v47, v47, -v55);
    v57 = 0;
    do {
        v58 = (uint64_t)local_a18 + v57;
        v59 = (struct s_141fac3e0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v58 + 304) - 1780));
        if (v59 == NULL) goto continue_b27;
        v60 = (struct s_141fac3e0_33 *)sub_144eb3780(v59->f0x9c_32);
        if (v60 == NULL) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (v60->f0x19_8 & 1);
        }
        v61 = !(v47 > v5);
        if (!v61 && (uint8_t)rbp == 0) {
            if (*(float_u *)(v58 + 312) > v8) goto continue_b27;
        }
        if ((uint8_t)sub_142805450(a1, v59) == 0) goto continue_b27;
        if (!v61) {
            v62 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp ^ 1);
            if ((uint8_t)rbp == 1) {
                local_978 = *(uint128_t *)((void *)v59 + 112);
                sub_144dc3790(&local_978, local_9c8);
                local_988 = *(uint128_t *)v10;
                sub_144dc3790(&local_988, &local_9d8);
                v63 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v56 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) - v55);
                goto L_b23;
            }
            rbp = v62;
        }
        local_998 = *(uint128_t *)((void *)v59 + 112);
        sub_144dc3790(&local_998, local_9c8);
        local_9a8 = *(uint128_t *)v10;
        sub_144dc3790(&local_9a8, &local_9d8);
        v67 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v66 = v54 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) - v7);
        v62 = rbp;
    L_b23:
        if (0.0f > v66) {
            v70 = 0x3f800000;
        } else {
            v71 = 1.0f - f32_min_x86(1.0f, v66);
            v70 = insert128(0x3f800000, as_u32(v71), 0, 32);
            if (v71 == 0.0f) {
                rbp = v62;
                goto continue_b27;
            }
        }
        sub_1432aa840(v59, v70);
        rbp = v62;
    continue_b27:
        v57 = v57 + 16;
    } while (v53 != v57);
    return;
}
