#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f6500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"

int8_t sub_1454f6500(struct s_1454f6500_0 *a1, uint64_t a2, int32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v28,
        v29, v30, v31, v33, v35, v36, v37, v39, v42, v44, v45, v48, v50, v51, v52, v57, v58, v60;
    void *v7, *v11, *v26, *v34, *v40, *v46, *v49, *v54;
    uint128_t v8, v12, v23, v27, v43, v47;
    struct s_1454f6500_33 *v17;
    struct s_1454f6500_35 *v32;
    uint64_t v38, v53, v55, v59;
    struct s_1454f6500_36 *v41;
    struct s_140047dc0_0 *v56;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;

    local_50 = a2;
    if (a3 < 1) {
        return 0;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c3ebd8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1454f65a9;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v17 = NULL;
                    goto break_b11;
                }
                v17 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                goto break_b11;
            continue_1454f65a9:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v17 = NULL;
            break;
        }
        v9 = v10 + 1;
    }
break_b11:
    v19 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (uint8_t)v22 & 0x7f;
    v24 = v22 >> 7;
    for (;;) {
        v25 = v24 & v2;
        v26 = v7 + (uint64_t)v25 * 144;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v19) goto continue_1454f666f;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) {
                    return 0;
                }
                if (v17 == NULL) {
                    return 0;
                }
                v32 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20) << 3));
                if (v32 == NULL) {
                    return 0;
                }
                v33 = v17->f0x8_32;
                v34 = (void *)v17->f0x10_64;
                v35 = v33 << 4;
                if (v35 == 0) {
                    v36 = 0;
                } else {
                    v36 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 592 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = (uint64_t)(v36 >> 4) * 592 + (v36 & 0xf) * 36;
                if (v38 == (uint64_t)(v33 & 0xfffffff) * 592) {
                    return 0;
                }
                v39 = v32->f0x18_32;
                v40 = (void *)v32->f0x20_64;
                local_58 = (uint32_t)a3;
                local_5c = v39 - 1;
                v41 = v34 + (v38 + 16);
                do {
                    if (v39 != 0) {
                        v42 = v41->f0x4_32;
                        v43 = (uint8_t)v42 & 0x7f;
                        v44 = v42 >> 7;
                        for (;;) {
                            v45 = v44 & local_5c;
                            v46 = v40 + (uint64_t)v45 * 1296;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v48 != 0) {
                                v49 = v46 + 16;
                                v50 = (uint16_t)v48;
                                do {
                                    v51 = ctz32(v50);
                                    if (*(uint32_u *)(v49 + v51 * 80) != v42) goto continue_1454f67be;
                                    v52 = (v45 << 4) | v51;
                                    v53 = v52 != -1 ? (v51 & 0xf) * 80 + ((uint64_t)(v52 >> 4) * 1296 + (uint64_t)v40) + 16 : 0;
                                    if (v52 == -1) goto break_b33;
                                    v54 = (void *)(v53 + 16);
                                    if (*(uint32_u *)v54 == 0) goto break_b33;
                                    v55 = 0;
                                    do {
                                        v56 = *(ptr_u *)(local_50 + (v55 << 3));
                                        if (v56 == NULL) goto continue_b45;
                                        sub_14002cac0(v56, &local_48, *(uint32_u *)v54);
                                        if (local_48 != 0) {
                                            return 1;
                                        }
                                    continue_b45:
                                        v55 = v55 + 1;
                                    } while (local_58 != v55);
                                    goto break_b33;
                                continue_1454f67be:
                                    v57 = (v50 - 1) & v50;
                                    v50 = v57;
                                } while (v50 != 0);
                            }
                            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                            v44 = v45 + 1;
                        }
                    }
                break_b33:
                    if (v36 == v35) {
                        v58 = v35;
                        goto continue_b38;
                    }
                    v58 = v36 + 1;
                    for (;;) {
                        if (v58 >= v35) {
                            if (v58 == v35) {
                                v58 = v35;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v58 >> 4) * 592 + (v58 & 0xf)))) break;
                        v58 = v58 + 1;
                    }
                continue_b38:
                    v59 = (uint64_t)(v58 >> 4) * 592 + (uint64_t)v34 + (uint64_t)(v58 & 0xf) * 36;
                    v41 = (struct s_1454f6500_36 *)(v59 + 16);
                    v36 = v58;
                } while (v59 != (uint64_t)(v17->f0x8_32 & 0xfffffff) * 592 + v17->f0x10_64);
                return 0;
            continue_1454f666f:
                v60 = (v29 - 1) & v29;
                v29 = v60;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
        v24 = v25 + 1;
    }
    return 0;
}
