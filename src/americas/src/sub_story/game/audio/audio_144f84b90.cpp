#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eac20.h"
#include "americas/src/sub_story/game/camera/camera_143394000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_144f84b90(void *a1, struct s_144f84b90_1 *a2)
{
    struct s_144f84b90_32 *v1;
    void *v2;
    uint8_t v3;
    uint8_t local_20[13];

    if ((*(uint8_t *)(((char *)(a1)) + 597) & 0x10) == 0) {
        v1 = (struct s_144f84b90_32 *)sub_14515d910(a2->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_20 = a2;
            v2 = ((char *)(a1)) + 592;
            v3 = (*(uint8_t *)v2 >> 1) & 1;
            *(uint8_t *)&local_20[12] = v3;
            *(uint32_u *)&local_20[8] = v1->f0x94_32;
            ((void (*)(FD_ANYARGS))sub_144f84bf0)(local_20, v3);
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
        }
    }
    return;
}

void sub_144f84bf0(void *a1)
{
    struct s_144f84bf0_32 *v1;
    uint32_t v2, v6, v14, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v55, v57, v61, v64, v65, v66, v68, v70, v71, v74, v75, v76, v77, v83,
        v85, v87, v89;
    struct s_144f84bf0_33 *v3;
    struct s_144f84bf0_34 *v4;
    uint8_t v5, v15;
    uint64_t v7, v10, v12, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v58, v62,
        v79, v80, v81, v82, v86, v90, v91;
    int64_t v8;
    struct s_144f84bf0_35 *v9;
    struct s_144f84bf0_36 *v11;
    struct s_144f84bf0_37 *v13;
    void *v18, *v22, *v51, *v53, *v56, *v59, *v67, *v72, *v78, *v88, *v92, *v93, *v94, *v95, *v96, *v97,
        *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107;
    uint128_t v23, v60, v69, v73;
    struct s_144e682e0_0 *v63;
    struct s_144f84bf0_39 *v84;
    uint8_t local_2a8[48];
    uint8_t local_274[20];
    uint8_t local_25c[26];
    uint8_t local_230[17];
    uint8_t local_218[24];
    uint8_t local_1f8[160];
    uint8_t local_d8[40];
    uint8_t local_a0[40];

    v1 = ((struct s_1401ee7c0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f84bf0_33 *)sub_14515d910(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f84bf0_34 *)sub_144da0df0(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x28_8 & 6) == 0;
    }
    v6 = v3->f0x58_32;
    v7 = sub_144f854a0(v1->f0x30_8, v2);
    if (v5 == 0 && (v6 & 2) == 0) {
        if ((~(uint8_t)v7 & (v1->f0xfa_8 != 1)) != 0) {
            return;
        }
    }
    *(ptr_u *)&local_274[12] = v1;
    *(ptr_u *)&local_274[4] = a1;
    *(ptr_u *)&local_218[16] = local_1f8;
    *(uint64_u *)local_218 = 2;
    *(uint64_u *)local_1f8 = 0x8080808080808080;
    *(uint64_u *)&local_1f8[8] = 0x8080808080808080;
    *(uint64_u *)&local_1f8[144] = 0x8080808080808080;
    *(uint64_u *)&local_1f8[152] = 0x8080808080808080;
    if ((int32_t)v3->f0x94_32 >= 1) {
        *(ptr_u *)&local_2a8[40] = v3;
        v8 = 0;
        do {
            v9 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(v3->f0x98_64 + (v8 << 3))));
            v10 = sub_144f85470(((struct s_1400016d0_33 *)(v9->f0x1160_64)), (uint16_t)v9->f0x11a0_32);
            v11 = ((struct class_1462e6510 *)(*(ptr_u *)&local_274[12]));
            v12 = *(uint64_u *)(v11->f0x0_64 + 176);
            if (v12 != (uint64_t)class_1462e6510__vf22) {
                v13 = (struct s_144f84bf0_37 *)((fn_t)v12)(v11, class_1462e6510__vf22);
            } else {
                v13 = (struct s_144f84bf0_37 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf22)((struct class_1462e6510 *)v11, 48);
            }
            v14 = *(uint32_u *)(v13->f0x28_64 + (int64_t)(int32_t)v10 * 80 + 28);
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = *(uint32_u *)local_218;
                v18 = *(ptr_u *)&local_218[16];
                if (v17 == 0) {
                    v19 = 0;
                } else {
                    v20 = v17 - 1;
                    v21 = v20 & v16;
                    for (;;) {
                        v22 = ((char *)(v18)) + (uint64_t)v21 * 144;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v14) goto continue_144f84db0;
                                v27 = v17 << 4;
                                v28 = v26 | (v21 << 4);
                                if (v28 == v27) {
                                    v29 = v27;
                                    v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                                    goto break_b38;
                                }
                                v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                                v30 = v28;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                        v29 = v30;
                                        goto break_b38;
                                    }
                                    v31 = v30 + 1;
                                    v30 = v31;
                                } while (v27 != v30);
                                v29 = v27;
                                goto break_b38;
                            continue_144f84db0:
                                v32 = (v25 - 1) & v25;
                                v25 = v32;
                            } while (v25 != 0);
                        }
                        v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v33 != 0) break;
                        v21 = (v21 + 1) & v20;
                    }
                    v34 = *(uint32_u *)&local_218[4];
                    if (v34 != v17 * 1392 / 100) {
                        v35 = ctz32(v33);
                        *(uint8_t *)(((char *)(v22)) + v35) = v15;
                        *(uint32_u *)&local_218[4] = *(uint32_u *)&local_218[4] + 1;
                        v36 = (v21 << 4) | v35;
                        v18 = *(ptr_u *)&local_218[16];
                        v37 = *(uint32_u *)local_218 << 4;
                        if (v36 != v37) {
                            v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                            v29 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                v38 = v29 + 1;
                                if (v37 == v38) {
                                    v29 = v37;
                                    break;
                                }
                                v29 = v38;
                            }
                        } else {
                            v29 = v36;
                            v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                        }
                        *(uint32_u *)(((char *)(v18)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v14;
                        break;
                    }
                    v19 = v34;
                }
                v39 = v19 << 1;
                v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
                v41 = (v40 >> 1) | v40;
                v42 = (v41 >> 2) | v41;
                v43 = (v42 >> 4) | v42;
                v44 = (v43 >> 8) | v43;
                v45 = (v44 >> 16) | v44;
                v46 = v45 + 1;
                if (v45 < 47) {
                    v47 = (uint64_t)local_1f8;
                } else {
                    v47 = sub_144d9c140(16, (v46 & 0xfffffffffffffff0) * 9);
                }
                *(uint64_u *)&local_218[16] = v47;
                *(uint32_u *)local_218 = (uint32_t)(v46 >> 4);
                v48 = (v46 & 0xfffffffffffffff0) * 9;
                v49 = (uint64_t)v17 * 144 + (uint64_t)v18;
                v50 = 0;
                do {
                    *(uint64_u *)(v47 + v50) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v47 + v50))) + 8) = 0x8080808080808080;
                    v50 = v50 + 144;
                } while (v48 != v50);
                if (v17 != 0) {
                    v51 = v18;
                    do {
                        v52 = 0;
                        do {
                            v53 = ((char *)(v51)) + v52;
                            if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b30;
                            v54 = (uint64_t)v51 + (v52 << 3) + 16;
                            v55 = *(uint32_u *)v54;
                            v56 = *(ptr_u *)&local_218[16];
                            v57 = *(uint32_u *)local_218 - 1;
                            v58 = (v55 >> 7) & v57;
                            for (;;) {
                                v59 = ((char *)(v56)) + v58 * 144;
                                v60 = *(uint128_t *)v59;
                                v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                if (v61 != 0) break;
                                v58 = ((uint32_t)v58 + 1) & v57;
                            }
                            v62 = ctz32(v61);
                            *(uint8_t *)(((char *)(v59)) + v62) = (uint8_t)v55 & 0x7f;
                            *(uint64_u *)(((char *)(v59)) + (v62 << 3) + 16) = *(uint64_u *)v54;
                            *(uint8_t *)v53 = 128;
                        continue_b30:
                            v52 = v52 + 1;
                        } while (v52 != 16);
                        v51 = ((char *)(v51)) + 144;
                    } while ((uint64_t)v51 != v49);
                }
                if (((v18 == NULL) | ((void *)local_1f8 == v18)) == 0) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
            }
        break_b38:
            *(uint32_u *)(((char *)(v18)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) = v8;
            v8 = v8 + 1;
        } while (v8 < (int32_t)v3->f0x94_32);
    }
    *(uint128_t *)&local_25c[4] = 0;
    *(uint64_u *)&local_25c[18] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor();
    for (;;) {
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_274[12] + 156), ((struct s_144e68240_1 *)(local_a0))) == 0) break;
        sub_1432eac20(((void *)(*(uint64_u *)&local_a0[32])), local_25c);
        v63 = ((struct class_1463e2310 *)(*(ptr_u *)&local_a0[24]));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_62();
        v64 = *(uint32_u *)local_25c;
        for (;;) {
        break_b101:
            if ((uint8_t)sub_144e682e0(v63, ((struct s_144e68240_1 *)(local_d8))) == 0) break;
            v65 = *(uint32_u *)sub_1432ea490(((void *)(*(uint64_u *)&local_d8[32])));
            *(uint32_u *)local_274 = v65;
            if (v65 == 0) continue;
            v66 = *(uint32_u *)local_218;
            if (v66 == 0) continue;
            v67 = *(ptr_u *)&local_218[16];
            v68 = v66 - 1;
            v69 = (uint8_t)v65 & 0x7f;
            v70 = v65 >> 7;
            for (;;) {
                v71 = v70 & v68;
                v72 = ((char *)(v67)) + (uint64_t)v71 * 144;
                v73 = *(uint128_t *)v72;
                v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v74 != 0) {
                    v75 = (uint16_t)v74;
                    do {
                        v76 = ctz32(v75);
                        if (*(uint32_u *)(((char *)(v72)) + ((uint64_t)v76 << 3) + 16) != v65) goto continue_144f853c1;
                        if ((v76 | (v71 << 4)) == -1) goto break_b101;
                        sub_143394000(((struct s_1400056a0_0 *)(local_218)), ((struct s_1400155c0_1 *)(local_230)), local_274);
                        v77 = *(uint32_u *)&local_230[12];
                        v78 = *(ptr_u *)local_230;
                        v79 = v77 & 0xf;
                        v80 = v77 >> 4;
                        if (*(uint8_t *)&local_230[16] == 1) {
                            *(uint32_u *)(((char *)(v78)) + v80 * 144 + (v79 << 3) + 16) = v65;
                        }
                        v81 = *(uint32_u *)(((char *)(v78)) + v80 * 144 + (v79 << 3) + 20);
                        v82 = (uint64_t)local_2a8 + v81 + 80;
                        if (*(uint8_t *)v82 != 0) goto break_b101;
                        sub_1400f3720(((struct s_1400f3720_0 *)(*(uint64_u *)(v3->f0x98_64 + (v81 << 3)))), ((struct s_14006e3c0_1 *)(*(uint64_u *)&local_274[4])), v64);
                        *(uint8_t *)v82 = 1;
                        goto break_b101;
                    continue_144f853c1:
                        v83 = (v75 - 1) & v75;
                        v75 = v83;
                    } while (v75 != 0);
                }
                if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
                v70 = v71 + 1;
            }
        }
    }
    v84 = ((struct s_14006e3c0_1 *)(*(ptr_u *)&local_274[4]));
    v85 = v84->f0x8_32;
    if (v85 != 0) {
        v86 = 0;
        v87 = v85;
        do {
            if (*(uint8_t *)(local_2a8 + v86 + 80) == 0) {
                sub_1400f3720(((struct s_1400f3720_0 *)(*(uint64_u *)(v3->f0x98_64 + (v86 << 3)))), v84, 0);
                v87 = v84->f0x8_32;
            }
            v86 = v86 + 1;
        } while (v86 < v87);
    }
    v88 = *(ptr_u *)&local_218[16];
    v89 = *(uint32_u *)local_218;
    if (v89 != 0) {
        v90 = ((uint64_t)v89 << 4) + ((uint64_t)v89 << 7);
        v91 = 0;
        do {
            v92 = ((char *)(v88)) + v91;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v92)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v92)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v92)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v92)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v92)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v92)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v92)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v92)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v92)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v92)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v92)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v92)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v92)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v92)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v92)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v91 = v91 + 144;
        } while (v90 != v91);
        v88 = *(ptr_u *)&local_218[16];
    }
    *(uint32_u *)&local_218[4] = 0;
    if (((v88 == NULL) | ((void *)local_1f8 == v88)) == 0) {
        sub_144d9c130(((uint64_t)(v88)));
    }
    return;
}

int32_t sub_144f85470(struct s_144f85470_0 *a1, int16_t a2)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1));
}

int32_t sub_144f854a0(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3, v7;
    uint32_t v4;
    uint64_t v5;
    struct s_144f854a0_32 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 1);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = 2;
    for (;;) {
        v6 = (struct s_144f854a0_32 *)sub_144eb7050(v1, v4);
        if (v6 == NULL) break;
        if ((v6->f0xd_8 & 0x20) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v7 = v4 + 1;
        if ((((uint32_t)v5 > 1) & (v7 < v3)) == 1) {
            v4 = v7;
            v5 = (uint32_t)(v5 - 1);
        } else {
            break;
        }
    }
    return 0;
}
