#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_14205c4b0(struct s_14205c4b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v23, v26, v28, v29, v30, v31, v32,
        v33, v36, v37, v40, v41, v42, v43, v46, v49, v50, v51, v52, v53, v54, v57, v58, v61, v62, v63,
        v64, v67, v73;
    struct s_14205c4b0_32 *v2;
    void *v9, *v13, *v19, *v34, *v38, *v55, *v59, *v65, *v69, *v70, *v71, *v72;
    uint128_t v10, v14, v24, v35, v39, v48, v56, v60, v66, v68;
    struct s_14205c4b0_34 *v20;
    float v21, v25;
    struct s_14205c4b0_42 *v22;
    struct s_14205c4b0_35 *v27;
    struct s_14205c4b0_37 *v44;
    uint8_t v45;
    struct s_14205c4b0_38 *v47;
    uint64_t local_60;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205c4b0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14205c561;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_14205c4b0_34 *)sub_144eb3750(v1);
                if (v20 != NULL) {
                    if ((uint8_t)sub_144e238f0(v20->f0x9c_32) == 0) {
                        v21 = 1.0f;
                    } else if ((uint8_t)sub_144e24560(a1->f0x20_64, a1->f0xfa_8) == 0) {
                        v21 = 1.0f;
                    } else {
                        v22 = (struct s_14205c4b0_42 *)sub_1450718b0(v20, 1);
                        if (v22 == NULL) {
                            v21 = 1.0f;
                        } else {
                            sub_14501bda0(v22->f0x308_64, v22->f0x2a45_8, &local_60, v22->f0x2cbc_16, v22->f0x2cbe_8);
                            v23 = *(uint32_u *)&g_14a9b3f50;
                            v24 = sub_14501bc80(sub_14501bc50(local_60), v23);
                            v25 = as_f32((uint32_t)v24) + 1.0f;
                            v21 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v25), 0.5f, 0.5f)), 0, 32)));
                        }
                    }
                } else {
                    v21 = 1.0f;
                }
                v26 = a1->f0x9c_32;
                v27 = (struct s_14205c4b0_35 *)sub_144db7a10(v26);
                if (v27 != NULL) {
                    v28 = v2->f0x30_32;
                    if (v28 != 0) {
                        v29 = v28 - 1;
                        v30 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                        v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                        v33 = (v32 >> 16) ^ v32;
                        v34 = (void *)v2->f0x38_64;
                        v35 = (uint8_t)v33 & 0x7f;
                        v36 = v33 >> 7;
                        for (;;) {
                            v37 = v36 & v29;
                            v38 = v34 + (uint64_t)v37 * 144;
                            v39 = *(uint128_t *)v38;
                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v40 != 0) {
                                v41 = (uint16_t)v40;
                                do {
                                    v42 = ctz32(v41);
                                    if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) != v30) goto continue_14205c66c;
                                    v43 = (v37 << 4) | v42;
                                    if (v43 == -1) goto break_b23;
                                    v44 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v34 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20) << 3));
                                    if (v44 == NULL || v44->f0x37_8 != 1) goto break_b23;
                                    if (v27->f0x558_8 != 0 || !(0.3f > v27->f0x450_f32)) goto break_b23;
                                    v45 = *(uint8_t *)(sub_144f80af0(v26) + 1640);
                                    v21 = v21 + *(float_u *)((void *)v44 + ((v45 & 4) == 0 ? ((uint64_t)((uint32_t)(uint8_t)~v45 & 1) << 2) + 60 : 64));
                                    goto break_b23;
                                continue_14205c66c:
                                    v46 = (v41 - 1) & v41;
                                    v41 = v46;
                                } while (v41 != 0);
                            }
                            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                            v36 = v37 + 1;
                        }
                    }
                }
            break_b23:
                v47 = (struct s_14205c4b0_38 *)sub_144e25990(v26);
                v48 = *(uint128_t *)(v19 + 128);
                if ((uint8_t)sub_144e24560(a1->f0x20_64, a1->f0xfa_8) != 0) {
                    v49 = v2->f0x30_32;
                    if (v49 != 0) {
                        v50 = v49 - 1;
                        v51 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
                        v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                        v54 = (v53 >> 16) ^ v53;
                        v55 = (void *)v2->f0x38_64;
                        v56 = (uint8_t)v54 & 0x7f;
                        v57 = v54 >> 7;
                        for (;;) {
                            v58 = v57 & v50;
                            v59 = v55 + (uint64_t)v58 * 144;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v61 != 0) {
                                v62 = (uint16_t)v61;
                                do {
                                    v63 = ctz32(v62);
                                    if (*(uint32_u *)(v59 + ((uint64_t)v63 << 3) + 16) != v51) goto continue_14205c76f;
                                    v64 = (v58 << 4) | v63;
                                    if (v64 == -1) goto break_b35;
                                    v65 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v55 + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20) << 3));
                                    if (v65 == NULL) goto break_b35;
                                    v66 = *(uint32_u *)(sub_144f80af0(v26) + 1728);
                                    v48 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)(v65 + 416), v48);
                                    goto break_b35;
                                continue_14205c76f:
                                    v67 = (v62 - 1) & v62;
                                    v62 = v67;
                                } while (v62 != 0);
                            }
                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                            v57 = v58 + 1;
                        }
                    }
                }
            break_b35:
                v68 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
                v69 = *(ptr_u *)(v47->f0x18_64 + 8);
                v70 = v69 + 128;
                *(uint128_t *)v70 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(v19 + 96)), *(uint128_u *)v70, 0, 1, 2, 7);
                v71 = v69 + 176;
                *(uint128_t *)v71 = v_shuffle32x4(v_fmul32x4(v48, v68), *(uint128_u *)v71, 0, 1, 2, 7);
                v72 = v69 + 192;
                *(uint128_t *)v72 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(v19 + 144)), *(uint128_u *)v72, 0, 1, 2, 7);
                return;
            continue_14205c561:
                v73 = (v16 - 1) & v16;
                v16 = v73;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
