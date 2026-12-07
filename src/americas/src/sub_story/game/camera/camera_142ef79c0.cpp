#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ef79c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7990.h"
#include "americas/src/sub_story/game/camera/camera_142ef8240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463ae300::vf16(uint64_t a2, struct s_14001a900_38 *a3)
{
    struct s_1409c98b0_0 *v1;
    int32_t v2;
    uint64_t v3, v7, v30, v33, v36, v38, v44, v48, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v68,
        v70, v80, v81, v91, v94, v95, v96, v97, v102, v103;
    void *v4, *v9, *v25, *v39, *v65, *v69, *v77, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119;
    uint32_t v5, v6, v14, v15, v16, v17, v19, v21, v22, v23, v24, v27, v28, v29, v31, v32, v34, v35, v37,
        v41, v42, v43, v45, v46, v47, v49, v50, v51, v54, v55, v66, v71, v72, v73, v74, v75, v76, v79,
        v82, v84, v85, v86, v87, v88, v89, v90, v92, v93, v98, v99, v101;
    struct s_142ef79c0_32 *v8;
    uint128_t v10, v11, v20, v26, v40, v52, v53, v78;
    struct s_142ef79c0_33 *v12;
    float v13;
    uint8_t v18, v83;
    bool v100;
    uint8_t local_2138[80];
    uint8_t local_20e8[16];
    uint128_t local_20d8;
    uint8_t local_20c8[32];
    uint64_t local_20a0;
    uint8_t local_2098[8192];

    __chkstk();
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    *(v256_u *)local_20c8 = *(v256_u *)(((char *)((void *)a3)) + 144);
    v2 = (uint32_t)sub_1409c98b0(v1, local_20c8, local_2098, 1024);
    if (v2 < 1) {
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = 0;
    } else {
        *(uint32_u *)&local_2138[60] = 0;
        *(uint64_u *)&local_2138[40] = 0;
        v7 = 0;
        v4 = NULL;
        do {
            v8 = (struct s_142ef79c0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2138 + (v7 << 3) + 160) - 1780));
            if (v8 == NULL || (uint8_t)(v8->f0xfa_8 - 9) < 3) goto continue_b24;
            local_20d8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_20d8, local_20e8);
            v9 = (void *)a3->f0x18_64;
            if (v9 == NULL) goto continue_b24;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, local_20e8)   != 0) {
                sub_144fe3470(local_20c8, v8, 1);
                v10 = *(uint128_t *)local_20c8;
                v11 = v_fmul32x4(v10, v10);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= 0.0625f)) {
                    v12 = (struct s_142ef79c0_33 *)sub_144eb35a0(v8->f0x30_8, v8->f0x9c_32);
                    if (v12 != NULL) {
                        if (v12->f0xec_16 == 0xffff) goto continue_b24;
                        v13 = v12->f0x17c_f32;
                        if (!(3.4028235e38f > v13)) goto continue_b24;
                        if ((v12->f0x19b_8 & 8) == 0 || v12->f0x15c_32 != 2 || v13 > 100.0f) goto continue_b24;
                        v14 = v12->f0xec_32;
                        v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                        v17 = (v16 >> 16) ^ v16;
                        *(uint32_u *)&local_2138[52] = v17;
                        v18 = (uint8_t)v17 & 0x7f;
                        v19 = *(uint32_u *)&local_2138[40];
                        *(uint32_u *)&local_2138[76] = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
                        v20 = v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        if (v19 == 0) {
                            *(uint32_u *)&local_2138[56] = (uint16_t)v14;
                        } else {
                            v21 = v14 & 0xffff;
                            *(uint32_u *)&local_2138[56] = v21;
                            if (v21 != 0xffff) {
                                v22 = *(uint64_u *)&local_2138[40] - 1;
                                v23 = *(uint32_u *)&local_2138[52] >> 7;
                                for (;;) {
                                    v24 = v23 & v22;
                                    v25 = ((char *)(v4)) + (uint64_t)v24 * 144;
                                    v26 = *(uint128_t *)v25;
                                    v27 = movemask8x16(v_eq8x16(v20, v26));
                                    if (v27 != 0) {
                                        v28 = (uint16_t)v27;
                                        do {
                                            v29 = ctz32(v28);
                                            v30 = (uint64_t)v25 + ((uint64_t)v29 << 3) + 16;
                                            if (*(uint16_u *)v30 == 0xffff || *(uint32_u *)v30 != v14) goto continue_142ef7c26;
                                            if (((v24 << 4) | v29) != -1) goto continue_b24;
                                            goto break_b27;
                                        continue_142ef7c26:
                                            v31 = (v28 - 1) & v28;
                                            v28 = v31;
                                        } while (v28 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                                    v23 = v24 + 1;
                                }
                            }
                        }
                    break_b27:
                        *(uint32_u *)&local_2138[48] = v14;
                        v32 = (int16_t)v12->f0x112_16;
                        *(uint32_u *)&local_2138[52] = *(uint32_u *)&local_2138[52] >> 7;
                        v33 = *(uint64_u *)&local_2138[40];
                        *(ptr_u *)&local_2138[64] = a3;
                        *(uint32_u *)&local_2138[72] = v32;
                        for (;;) {
                            if ((uint32_t)v33 == 0) {
                                v34 = 0;
                            } else {
                                v35 = v33 - 1;
                                v36 = *(uint32_u *)&local_2138[52] & v35;
                                if (*(uint32_u *)&local_2138[56] != 0xffff) {
                                    *(uint64_u *)&local_2138[40] = v33;
                                    a3 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_2138[64]));
                                    v37 = *(uint32_u *)&local_2138[48];
                                    for (;;) {
                                        v38 = (uint32_t)v36;
                                        v39 = ((char *)(v4)) + v38 * 144;
                                        v40 = *(uint128_t *)v39;
                                        v41 = movemask8x16(v_eq8x16(v20, v40));
                                        if (v41 != 0) {
                                            v42 = (uint16_t)v41;
                                            do {
                                                v43 = ctz32(v42);
                                                v44 = (uint64_t)v39 + ((uint64_t)v43 << 3) + 16;
                                                if (*(uint16_u *)v44 == 0xffff || *(uint32_u *)v44 != v37) goto continue_142ef7d2e;
                                                v45 = (uint32_t)*(uint64_u *)&local_2138[40] << 4;
                                                v46 = ((uint32_t)v36 << 4) | v43;
                                                if (v46 == v45) goto continue_b24;
                                                v47 = v45 - 1;
                                                v48 = v46;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v48 >> 4) * 144 + ((uint32_t)v48 & 0xf)))) goto continue_b24;
                                                    if (v47 == (uint32_t)v48) goto continue_b24;
                                                    v48 = (uint32_t)(v48 + 1);
                                                }
                                            continue_142ef7d2e:
                                                v49 = (v42 - 1) & v42;
                                                v42 = v49;
                                            } while (v42 != 0);
                                        }
                                        v50 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                        if (v50 != 0) break;
                                        v36 = ((uint32_t)v36 + 1) & v35;
                                    }
                                    v33 = *(uint64_u *)&local_2138[40];
                                    v51 = v50;
                                } else {
                                    v52 = *(uint128_t *)(((char *)(v4)) + v36 * 144);
                                    v51 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v38 = v36;
                                    while (v51 == 0) {
                                        v36 = ((uint32_t)v36 + 1) & v35;
                                        v53 = *(uint128_t *)(((char *)(v4)) + v36 * 144);
                                        v51 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                        v38 = v36;
                                    }
                                }
                                v54 = *(uint32_u *)&local_2138[60];
                                if (v54 != (uint32_t)v33 * 1392 / 100) break;
                                v34 = v54;
                            }
                            v55 = v34 << 1;
                            *(ptr_u *)&local_2138[40] = v4;
                            v56 = mulhi_u64((uint64_t)(v55 < 17 ? 16 : v55) * 100 + 86, 0x2f149902f149903) - 1;
                            v57 = (v56 >> 1) | v56;
                            v58 = (v57 >> 2) | v57;
                            v59 = (v58 >> 4) | v58;
                            v60 = (v59 >> 8) | v59;
                            v61 = ((v60 >> 16) | v60) + 1;
                            v62 = (v61 & 0xfffffffffffffff0) * 9;
                            v63 = v61 >> 4;
                            v4 = (void *)sub_144d9c140(16, v62);
                            v64 = 0;
                            do {
                                *(uint64_u *)(((char *)(v4)) + v64) = 0x8080808080808080;
                                *(uint64_u *)(((char *)(v4)) + v64 + 8) = 0x8080808080808080;
                                v64 = v64 + 144;
                            } while (v62 != v64);
                            if ((uint32_t)v33 != 0) {
                                v65 = *(ptr_u *)&local_2138[40];
                                v66 = v63 - 1;
                                v67 = (uint64_t)(uint32_t)v33 * 144 + (uint64_t)v65;
                                do {
                                    v68 = 0;
                                    do {
                                        v69 = ((char *)(v65)) + v68;
                                        if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b54;
                                        v70 = (uint64_t)v65 + (v68 << 3) + 16;
                                        v71 = *(uint32_u *)v70;
                                        v72 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
                                        v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
                                        v74 = (v73 >> 16) ^ v73;
                                        v75 = v74 >> 7;
                                        for (;;) {
                                            v76 = v75 & v66;
                                            v77 = ((char *)(v4)) + (uint64_t)v76 * 144;
                                            v78 = *(uint128_t *)v77;
                                            v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                                            if (v79 != 0) break;
                                            v75 = v76 + 1;
                                        }
                                        v80 = ctz32(v79);
                                        *(uint8_t *)(((char *)(v77)) + v80) = (uint8_t)v74 & 0x7f;
                                        *(uint64_u *)(((char *)(v77)) + (v80 << 3) + 16) = *(uint64_u *)v70;
                                        *(uint8_t *)v69 = 128;
                                    continue_b54:
                                        v68 = v68 + 1;
                                    } while (v68 != 16);
                                    v65 = ((char *)(v65)) + 144;
                                } while ((uint64_t)v65 != v67);
                            }
                            v81 = *(uint64_u *)&local_2138[40];
                            v33 = (uint32_t)(v61 >> 4);
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                        }
                        v82 = ctz32(v51);
                        v83 = *(uint32_u *)&local_2138[76];
                        *(uint64_u *)&local_2138[40] = v33;
                        v84 = ((uint32_t)v36 << 4) | v82;
                        *(uint8_t *)(((char *)(v4)) + v38 * 144 + v82) = v83;
                        v85 = (uint32_t)v33 << 4;
                        if (v84 != v85) {
                            a3 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_2138[64]));
                            v86 = *(uint32_u *)&local_2138[48];
                            v87 = v84;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v87 >> 4) * 144 + (v87 & 0xf)))) {
                                    v88 = v87;
                                    goto L_b72;
                                }
                                v89 = v87 + 1;
                                v87 = v89;
                            } while (v85 != v87);
                            v88 = v85;
                        } else {
                            v88 = v85;
                            v86 = *(uint32_u *)&local_2138[48];
                            a3 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_2138[64]));
                        }
                    L_b72:
                        *(uint32_u *)&local_2138[60] = *(uint32_u *)&local_2138[60] + 1;
                        v90 = *(uint32_u *)&local_2138[72];
                        v91 = (uint64_t)(v88 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v88 & 0xf) << 3);
                        *(uint32_u *)(v91 + 16) = v86;
                        *(uint32_u *)(v91 + 20) = v90;
                    }
                }
            }
        continue_b24:
            v7 = v7 + 1;
        } while (v7 != (uint32_t)v2);
        v3 = *(uint64_u *)&local_2138[40];
        v92 = (uint32_t)v3 << 4;
        if (v92 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) {
                    v6 = v92;
                    break;
                }
                v93 = v5 + 1;
                if (v92 == v93) {
                    v5 = v92;
                    v6 = v92;
                    break;
                }
                v5 = v93;
            }
        }
    }
    *(uint64_u *)&local_2138[40] = v3;
    v94 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v94 != (uint64_t)((uint32_t)v3 << 4) * 9) {
        v95 = (uint64_t)((uint32_t)*(uint64_u *)&local_2138[40] & 0xfffffff) * 144 + 16;
        v96 = v94 + 16;
        do {
            v97 = *(uint64_u *)(((char *)(v4)) + v96);
            *(ptr_u *)local_20c8 = &local_20a0;
            *(ptr_u *)&local_20c8[8] = (void *)sub_142ef8240;
            *(ptr_u *)&local_20c8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20c8[24] = (void *)sub_140004380;
            local_20a0 = v97;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20c8)));
            v98 = v6;
            if (v5 == v6) goto continue_b89;
            v99 = v5 + 1;
            for (;;) {
                v100 = v99 == v6;
                if (v99 >= v6) {
                    if (v100) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v99 >> 4) * 144 + (v99 & 0xf)))) {
                    v98 = v99;
                    goto continue_b89;
                }
                v99 = v99 + 1;
            }
        continue_b89:
            v96 = (uint64_t)(v98 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 16;
            v5 = v98;
        } while (v96 != v95);
    }
    v101 = *(uint64_u *)&local_2138[40];
    if (v101 != 0) {
        v102 = ((uint64_t)v101 << 4) + ((uint64_t)v101 << 7);
        v103 = 0;
        do {
            v104 = ((char *)(v4)) + v103;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v104)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v104)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v104)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v104)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = ((char *)(v104)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = ((char *)(v104)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = ((char *)(v104)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v104)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v104)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v104)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v104)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v104)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v104)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v104)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v104)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v103 = v103 + 144;
        } while (v102 != v103);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}
