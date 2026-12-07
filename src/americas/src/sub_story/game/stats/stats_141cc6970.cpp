#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc6970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1416b48a0.h"
#include "americas/src/sub_story/game/audio/audio_14181d390.h"
#include "americas/src/sub_story/game/audio/audio_14181d4f0.h"
#include "americas/src/sub_story/game/script/script_14196e0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/camera/camera_14305c790.h"
#include "americas/src/sub_story/game/camera/camera_14305c7e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145a141e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14210.h"

void sub_141cc6970(struct s_141cc6970_0 *a1)
{
    struct s_141cc6970_32 *v1, *v20;
    struct s_141cc6970_33 *v2;
    uint32_t v3, v8, v11, v14, v15, v19, v23, v31, v36, v41, v46, v49, v50, v53;
    struct s_141316ce0_0 *v4;
    uint64_t v5, v10, v12, v21, v25, v27, v28, v30, v32, v35, v37, v38, v44, v45, v47, v82;
    int32_t v6, v7, v83, v84;
    uint8_t v9, v39, v42, v54, v57, v59, v61;
    struct s_141cc6970_34 *v13;
    void *v16, *v17, *v34, *v51, *v52;
    struct s_141cc6970_35 *v18;
    struct s_141cc6970_36 *v22;
    uint16_t v24, v29, v33, v40, v56;
    struct s_140066b50_0 *v26;
    bool v43, v55, v58, v60, v62;
    struct s_141cc6970_37 *v48;
    uint128_t v63, v64, v66, v67, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    float v65, v68, v69, v70;
    uint8_t local_248[116];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint64_t local_148;

    a1->f0x288_32 = 0x7fffffff;
    a1->f0x290_64 = 32;
    v1 = (struct s_141cc6970_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141cc6970_33 *)sub_1404e2c40(a1->f0x4_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0xc_32;
    *(uint32_u *)&local_248[52] = v3;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct class_1463c0030 *)(*(ptr_u *)&g_148efed98));
    local_148 = 32;
    v5 = ((struct class_1463c0030 *)(v4))->sub_141316ce0(((struct s_1405a6a00_1 *)(&local_148)), v1);
    *(uint32_u *)&local_248[108] = 3;
    if ((int16_t)a1->f0x0_16 < 0) {
        v6 = *(uint32_u *)&local_248[52];
        *(uint32_u *)&local_248[52] = v6 > 0 ? 1 : v6;
    }
    v7 = *(uint32_u *)&local_248[52];
    *(uint64_u *)&local_248[88] = (uint32_t)v7;
    if (v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = 0;
        v9 = 0;
        v8 = 0;
        do {
            v11 = *(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 16);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto continue_b16;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) goto continue_b16;
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b16;
            v15 = v13->f0x30_32;
            if ((v14 & v15) != v15) goto continue_b16;
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) goto continue_b16;
            v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
            v18 = (struct s_141cc6970_35 *)sub_1450da490(*(uint32_u *)(((char *)(v17)) + 156));
            if (v18 == NULL) goto continue_b16;
            if ((v9 & 1) == 0) {
                v9 = (uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v17)), 36) != 0 ? 1 : (uint32_t)v9;
            }
            v19 = v18->f0x8f8_32;
            if (v19 != 0) {
                *(uint32_u *)(local_248 + ((uint64_t)v8 << 2) + 116) = v19;
                v8 = v8 + 1;
            }
        continue_b16:
            v10 = v10 + 1;
        } while (*(uint64_u *)&local_248[88] != v10);
    }
    *(uint32_u *)&local_248[76] = v8;
    *(uint32_u *)&local_248[112] = v8;
    if ((uint8_t)sub_145a141e0(v2) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 2;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_188)));
    *(uint8_t *)&local_248[35] = (uint8_t)sub_145a14210(((struct s_140afd4b0_33 *)(a1)), ((struct s_1401013c0_1 *)(local_188)));
    if ((v9 & 1) != 0) {
        *(uint32_u *)&local_248[72] = 0;
    } else if ((~a1->f0x0_32 & 0x1800) == 0) {
        v20 = (struct s_141cc6970_32 *)a1->f0x60_64;
        *(uint32_u *)&local_248[72] = ((uint64_t)v20 & 0xffffffffffffff00) | ((v20->f0x2c_8 & 2) >> 1);
    } else {
        *(uint32_u *)&local_248[72] = 0;
    }
    if ((int32_t)v5 < 1) {
        return;
    }
    *(uint32_u *)&local_248[48] = 0;
    *(uint32_u *)&local_248[40] = 0;
    *(uint32_u *)&local_248[64] = 0;
    *(uint32_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[68] = 0;
    *(uint32_u *)&local_248[56] = 0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint32_u *)&local_248[36] = 0;
    *(uint32_u *)&local_248[44] = 0;
    *(uint64_u *)&local_248[96] = (uint32_t)v5;
    v21 = 0;
    do {
        v22 = ((struct s_141cc6970_36 *)(*(ptr_u *)(local_248 + (v21 << 3) + 264)));
        if (v22 == NULL) goto continue_b55;
        v23 = v22->f0x158_32;
        if (*(uint8_t *)&local_248[72] != (uint8_t)((v23 >> 9) & 1)) goto continue_b55;
        if ((uint8_t)((int8_t)v23 < 0) == (((int16_t)a1->f0x0_16 < 0) | (a1->f0xc_32 < 2))) goto continue_b55;
        v24 = v22->f0x40_16;
        if (v24 != 0) {
            if (v2->f0x30_8 != 3) goto continue_b55;
            v25 = sub_144e6ea40(v2->f0x9c_32);
            if (v25 == 0) {
                v26 = NULL;
            } else {
                v26 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v25)));
            }
            v27 = v22->f0x38_64;
            v28 = 0;
            v29 = v24;
            for (;;) {
                v30 = v28 << 3;
                v31 = *(uint32_u *)(v27 + v30);
                if (v31 == 0) goto continue_b78;
                v32 = sub_14196e0e0(v31, v2->f0x9c_32, v26);
                v27 = v22->f0x38_64;
                if (*(uint8_t *)(v27 + v30 + 4) != (uint8_t)v32) goto continue_b55;
                v29 = v22->f0x40_16;
            continue_b78:
                v28 = v28 + 1;
                if (v28 >= v29) break;
            }
        }
        v33 = v22->f0x88_16;
        if (v33 != 0) {
            if (*(uint32_u *)&local_248[76] == 0) goto continue_b55;
            v34 = (void *)v22->f0x80_64;
            v35 = 0;
            do {
                v36 = *(uint32_u *)(local_248 + (v35 << 2) + 116);
                v37 = 0;
                do {
                    if (v36 == *(uint32_u *)(((char *)(v34)) + (v37 << 2))) {
                        v38 = *(uint64_u *)&local_248[80];
                        *(uint64_u *)&local_248[80] = (v38 & 0xffffffffffffff00) | 1;
                        v39 = (uint8_t)v38 ^ 1;
                        goto L_b30;
                    }
                    v37 = v37 + 1;
                } while (v33 != v37);
                v35 = v35 + 1;
            } while (v35 != *(uint32_u *)&local_248[76]);
            goto continue_b55;
        }
        if ((*(uint8_t *)&local_248[80] & 1) != 0) goto continue_b55;
        v39 = 0;
    L_b30:
        v40 = a1->f0x0_16;
        v41 = v22->f0x158_32;
        if (((uint8_t)v41 & 1) == 0) {
            if (((uint8_t)v40 & 2) != 0) goto continue_b55;
            if (((uint8_t)v40 & 4) != 0) {
                if ((*(uint8_t *)&local_248[56] & 1) != 0) goto continue_b55;
            }
        } else if (((uint8_t)v40 & 4) != 0 && (v22->f0x15c_8 & 8) == 0 && ((((uint8_t)v41 & 0x10) == 0) & (uint8_t)(((uint32_t)v40 & 0x40) >> 6)) == 0 && ((((uint8_t)v41 & 0x20) == 0) & ((int8_t)v40 < 0)) == 0) {
            v42 = *(uint32_u *)&local_248[56];
            v43 = (v42 & 1) == 0;
            *(uint32_u *)&local_248[56] = v43 ? 1 : (uint32_t)v42;
            v39 = v43 ? 1 : (uint32_t)v39;
        }
        if ((uint8_t)((v41 & 8) >> 3) != (uint8_t)(((uint32_t)v40 & 0x20) >> 5)) goto continue_b55;
        if (((uint8_t)v40 & 8) != 0) {
            if (((uint8_t)v41 & 3) == 0) goto continue_b55;
            if (((uint8_t)v41 & 2) != 0) {
                v39 = (*(uint8_t *)&local_248[40] & 1) != 0 ? (uint32_t)v39 : 1;
                *(uint32_u *)&local_248[40] = 1;
            } else {
                if ((*(uint8_t *)&local_248[40] & 1) != 0) {
                    *(uint32_u *)&local_248[40] = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
                    goto continue_b55;
                }
                *(uint32_u *)&local_248[40] = 0;
            }
        }
        if (!((v40 >> 8) & 1) || (int16_t)v41 > -1) {
            if (*(int32_u *)&local_248[52] < 1) {
                v44 = v41;
            } else {
                v45 = 0;
                for (;;) {
                    v46 = *(uint32_u *)(((char *)((void *)a1)) + (v45 << 2) + 16);
                    v47 = (uint64_t)v46 & 0x1ffff;
                    if (v47 == 0x1ffff) goto continue_b43;
                    v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
                    if (v48 == NULL) goto continue_b43;
                    v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                    if (((v49 >> 17) & 0x3ff) != v46 >> 22) goto continue_b43;
                    v50 = v48->f0x30_32;
                    if ((v49 & v50) != v50) goto continue_b43;
                    v51 = (void *)v48->f0x0_64;
                    if (v51 != NULL) {
                        v52 = ((char *)(v51)) + (uint32_t)v47 * v48->f0x8_32;
                        sub_141316e40(local_1c8, v2->f0x9c_32, ((struct s_1400016d0_33 *)(v52)));
                        if ((uint8_t)sub_141cc72e0(v22, v2, v52, *(uint32_u *)local_1c8) == 0) goto continue_b55;
                    }
                continue_b43:
                    v45 = v45 + 1;
                    if (*(uint64_u *)&local_248[88] == v45) {
                        v44 = v22->f0x158_32;
                        break;
                    }
                }
            }
            if ((v44 >> 13) & 1) {
                v53 = a1->f0x0_32;
                if (!((v53 >> 10) & 1)) goto continue_b55;
                v54 = *(uint32_u *)&local_248[68];
                v55 = (v54 & 1) == 0;
                *(uint32_u *)&local_248[68] = v55 ? 1 : (uint32_t)v54;
                v56 = v53;
                v39 = v55 ? 1 : (uint32_t)v39;
            } else {
                if ((*(uint8_t *)&local_248[68] & 1) != 0) goto continue_b55;
                v56 = a1->f0x0_16;
            }
            if (((uint8_t)v56 & 0x10) != 0) {
                if (((uint8_t)v44 & 4) != 0) {
                    v57 = *(uint32_u *)&local_248[48];
                    v58 = (v57 & 1) == 0;
                    *(uint32_u *)&local_248[48] = v58 ? 1 : (uint32_t)v57;
                    v39 = v58 ? 1 : (uint32_t)v39;
                } else if ((*(uint8_t *)&local_248[48] & 1) != 0) goto continue_b55;
            }
            if ((v56 >> 9) & 1) {
                if ((v44 >> 8) & 1) {
                    v39 = (*(uint8_t *)&local_248[36] & 1) != 0 ? (uint32_t)v39 : 1;
                    *(uint32_u *)&local_248[36] = 1;
                } else {
                    if ((*(uint8_t *)&local_248[36] & 1) != 0) {
                        *(uint32_u *)&local_248[36] = (v44 & 0xffffffffffffff00) | 1;
                        goto continue_b55;
                    }
                    *(uint32_u *)&local_248[36] = 0;
                }
            } else if ((v44 >> 8) & 1) {
                if ((*(uint8_t *)&local_248[44] & 1) != 0) {
                    *(uint32_u *)&local_248[44] = (v44 & 0xffffffffffffff00) | 1;
                    goto continue_b55;
                }
                *(uint32_u *)&local_248[44] = 0;
            } else {
                v39 = (*(uint8_t *)&local_248[44] & 1) == 0 ? 1 : (uint32_t)v39;
                *(uint32_u *)&local_248[44] = 1;
            }
            if (((uint8_t)v44 & 0x10) == 0) {
                if ((*(uint8_t *)&local_248[64] & 1) != 0) goto continue_b55;
            } else if (((uint8_t)v56 & 0x40) != 0) {
                v59 = *(uint32_u *)&local_248[64];
                v60 = (v59 & 1) == 0;
                *(uint32_u *)&local_248[64] = v60 ? 1 : (uint32_t)v59;
                v39 = v60 ? 1 : (uint32_t)v39;
            } else if ((*(uint8_t *)&local_248[48] & (uint8_t)(((uint32_t)v44 & 4) >> 2)) == 0) goto continue_b55;
            if (((uint8_t)v44 & 0x20) != 0) {
                if ((int8_t)v56 > -1) goto continue_b55;
                v61 = *(uint32_u *)&local_248[60];
                v62 = (v61 & 1) == 0;
                *(uint32_u *)&local_248[60] = v62 ? 1 : (uint32_t)v61;
                v39 = v62 ? 1 : (uint32_t)v39;
            } else if ((*(uint8_t *)&local_248[60] & 1) != 0) goto continue_b55;
            if (*(uint8_t *)&local_248[35] != 0 && (v22->f0x15d_8 & 8) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_188)), local_1c8);
                local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_1a8, &local_198);
                v63 = *(uint128_t *)local_1c8;
                v64 = local_198;
                v65 = v22->f0xe8_f32;
                v66 = v_fsub32x4(v64, v63);
                v67 = v_fmul32x4(v66, v66);
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                if (v65 * v65 > v68) goto continue_b55;
                v69 = v22->f0xec_f32;
                v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v69), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), (uint128_t)as_u32(v69)));
                if (v68 > v70 * v70) goto continue_b55;
                v71 = v_fsub32x4(v63, v64);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = rsqrtps(v74);
                v76 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
                v77 = v_shuffle32x4(v76, v76, 2, 3, 4, 5);
                if (!(as_f32((uint32_t)v77) > -1.0f)) {
                    v78 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v77))) {
                    v78 = 0x3fc90fdb;
                } else {
                    v78 = asinf(v77);
                }
                if (as_f32((uint32_t)v78) > v22->f0xf4_f32 * 0.017453292f) goto continue_b55;
                if (v22->f0xf0_f32 * 0.017453292f > as_f32((uint32_t)v78)) goto continue_b55;
                if ((uint8_t)sub_14305ad00(v2, ((struct s_1401013c0_1 *)(local_188)), &local_1b8, 0.0) != 0) {
                    v79 = v_shuffle32x4(v_fmul32x4(local_1b8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    if (as_f32((uint32_t)(insert128(v81, as_u32(as_f32((uint32_t)v81) - v22->f0x100_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 90.0f > v22->f0x104_f32) goto continue_b55;
                }
            }
            if ((v39 & 1) == 0) {
                v82 = a1->f0x294_32;
            } else {
                a1->f0x290_32 = 32;
                v82 = 0;
            }
            a1->f0x294_32 = v82 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v82 << 3) + 664) = v22;
            v83 = v22->f0x24_8;
            v84 = a1->f0x288_32;
            a1->f0x288_32 = v84 < v83 ? v84 : v83;
        }
    continue_b55:
        v21 = v21 + 1;
    } while (v21 != *(uint64_u *)&local_248[96]);
    return;
}

int32_t sub_141cc72e0(struct s_141cc72e0_0 *a1, struct s_141cc72e0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint32_t v1, v4, v7, v12, v14;
    int32_t v2, v11;
    uint64_t v3, v13;
    uint16_t v5;
    struct s_141cc72e0_33 *v6;
    struct s_141cc72e0_34 *v8;
    struct s_141cc72e0_35 *v9;
    struct s_141cc72e0_36 *v10;
    uint8_t local_198[56];
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_140[258];

    v1 = a1->f0x158_32;
    if (!((v1 >> 30) & 1)) {
        *(uint64_u *)local_140 = 16;
        sub_14305c790(((struct s_140094bc0_1 *)(local_140)), ((struct s_140073030_34 *)(a1)));
        v2 = *(uint32_u *)&local_140[4];
        if (v2 < 1) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(local_198 + (v3 << 2) + 96);
            if (((v4 == a4) & (v4 != 0)) == 1) {
                rbp = a4;
                break;
            }
            v3 = v3 + 1;
            if ((uint64_t)v2 == v3) {
                return 0;
            }
        }
    }
    if ((v1 >> 10) & 1) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        if (((uint8_t)v1 & 2) != 0) {
            return 0;
        }
    } else {
        v5 = v1 & 2;
        if ((uint8_t)(v5 >> 1) == (uint8_t)(sub_144e58980(a2->f0x9c_32) == 0)) {
            return 0;
        }
        v6 = (struct s_141cc72e0_33 *)a1->f0x30_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14181d4f0(a2, ((struct s_140341340_1 *)(v6->f0x0_64)), ((struct s_140341340_1 *)(v6->f0x8_64))) == 0) {
                return 0;
            }
        }
        if ((a1->f0x15d_8 & 1) != 0) {
            v7 = a2->f0x9c_32;
            v8 = (struct s_141cc72e0_34 *)sub_1450da490(v7);
            if (v8 == NULL || (v8->f0x14_32 & 0x18) != 8) {
                v9 = (struct s_141cc72e0_35 *)sub_144da6540(v7);
                if (v9 != NULL) {
                    v10 = (struct s_141cc72e0_36 *)v9->f0x10b0_64;
                    if (v10 != NULL && v10->f0x15f0_8 != 0) {
                        return 0;
                    }
                }
            }
            local_158 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            if ((uint8_t)sub_144f68bd0(&local_158, v7, 5) != 0) {
                return 0;
            }
            rbp = v7;
        }
    }
    if (a1->f0x28_64 != 0) {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, a2);
        sub_144ed0120(local_140, 1, a3);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a1->f0x28_64)), ((struct s_1400704c0_1 *)(local_140))) == 0) {
            return 0;
        }
        rbp = 0;
    }
    *(uint64_u *)local_140 = 16;
    sub_14305c7e0(((struct s_140094bc0_1 *)(local_140)), ((struct s_14038fb80_32 *)(a1)));
    v11 = *(uint32_u *)&local_140[4];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_15c = 0;
    }
    v12 = (rbp & 0xffffffffffffff00) | 1;
    if (v11 < 1) {
        return v12;
    }
    v13 = 0;
    do {
        v14 = *(uint32_u *)(local_198 + (v13 << 2) + 96);
        if (v14 == 0) goto continue_b32;
        local_160 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_141c0c3a0(a2, v14, 1, ((uint64_t)(&local_15c)), 0, 0, ((uint64_t)(&local_160))) == 0) {
            return 0;
        }
    continue_b32:
        v13 = v13 + 1;
    } while ((uint32_t)v11 != v13);
    return v12;
}
