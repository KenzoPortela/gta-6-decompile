#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_141de4400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451e4010.h"
#include "americas/src/sub_story/game/frontend/frontend_145431020.h"
#include "americas/src/sub_story/game/peds/peds_14557a5a0.h"
#include "americas/src/sub_story/game/audio/audio_1455bf800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1400fa100(struct s_1400fa100_0 *a1, uint64_t a2, struct s_1400fa100_2 *a3)
{
    uint64_t v1, v2, v11, v13, v14, v31, v34, v40, v41, v42, v60, v63, v64, v65, v67, v91, v93, v94, v98,
        v100, v104, v108, v109, v121;
    uint32_t v3, v5, v6, v9, v12, v15, v17, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35,
        v38, v43, v44, v46, v47, v50, v52, v53, v54, v55, v56, v57, v58, v59, v70, v72, v73, v74, v75,
        v76, v78, v79, v82, v84, v85, v86, v87, v88, v89, v90, v92, v102, v106, v107, v110, v112, v114,
        v122, v124, v126;
    struct s_1400fa100_34 *v4;
    bool v7, v36, v111, v116, v120, v123, v128, v132;
    struct s_1400fa100_35 *v8;
    void *v10, *v19, *v22, *v32, *v39, *v48, *v51, *v66, *v71, *v80, *v83, *v96, *v99, *v103, *v105;
    uint128_t v16, v20, v45, v49, v77, v81;
    struct s_1400fa100_36 *v37;
    uint16_t v61;
    struct class_1465f6d88 *v62;
    uint8_t v68;
    struct s_1400fa100_39 *v69;
    struct s_1400fa100_40 *v95;
    int64_t v97, v113, v115, v117, v118, v119, v125, v127, v129, v130, v131;
    struct s_1400fa100_41 *v101;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[17];
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    *(uint64_u *)&local_54[12] = a2;
    if (a3 == NULL) {
        return NULL;
    }
    local_a0 = 0;
    *(ptr_u *)&local_6c[4] = a1;
    if (a3->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14557a5a0(((struct s_1411f82c0_40 *)(local_90)), ((void *)(*(uint64_u *)(a3->f0x10_64 + (v1 << 3)))));
            v3 = *(uint32_u *)local_90;
            if (v3 == 0) {
                return NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_6c = v3;
                if (v4->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)local_6c = v3;
            }
            *(uint32_u *)local_54 = *(uint32_u *)*(uint64_u *)&local_54[12];
            sub_1455bf800(&local_94, local_54, local_6c);
            v2 = sub_144db9180(((struct s_140008d40_0 *)(&local_94)), 4, v2);
            v1 = v1 + 1;
        } while (v1 < a3->f0x18_16);
        a1 = ((struct s_1400fa100_0 *)(*(ptr_u *)&local_6c[4]));
        local_a0 = v2;
    }
    v5 = a1->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = atomic_cas32((uint64_t)&a1->f0x20_32, v5, v5 + 1);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((struct s_1400fa100_35 *)(*(ptr_u *)&local_6c[4]));
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                v10 = (void *)v8->f0x18_64;
            } else {
                v11 = local_a0;
                v12 = v9 - 1;
                v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                v10 = (void *)v8->f0x18_64;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v15 = (v14 >> 33) ^ v14;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & v12;
                    v19 = ((char *)(v10)) + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v22)) + (v24 << 4)) != v11) goto continue_1400fa377;
                            v25 = v24 | (v18 << 4);
                            if (v25 == -1) goto break_b46;
                            v26 = v9 << 4;
                            if (v25 == v26) {
                                v27 = v25;
                                goto L_b47;
                            }
                            v27 = v25;
                            for (;;) {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_1400fa3cd;
                                while (v26 != v27) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto L_b47;
                                    v28 = v27 + 1;
                                    v27 = v28;
                                }
                            L_1400fa40a:
                                v27 = v26;
                                goto L_b47;
                            continue_1400fa3cd:
                                v29 = v27 + 1;
                                if (v26 == v29) goto L_1400fa40a;
                                v27 = v29;
                            }
                        continue_1400fa377:
                            v30 = (v23 - 1) & v23;
                            v23 = v30;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b46:
            v27 = v9 << 4;
        L_b47:
            v31 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
            if (v31 != (uint64_t)(v9 & 0xfffffff) * 272) {
                v32 = *(ptr_u *)(((char *)(v10)) + (v31 + 16) + 8);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return v32;
            }
            *(ptr_u *)&local_54[4] = ((char *)((void *)v8)) + 16;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            v33 = v8->f0x20_32;
            for (;;) {
                v34 = v33;
                if ((v33 & 0x10000ff) == 0) {
                    v35 = atomic_cas32((uint64_t)&a1->f0x20_32, v33, v33 | 0x1000000);
                    v36 = v33 == v35;
                    if (v33 != v35) {
                        v33 = v36 ? v34 : (uint64_t)v35;
                        continue;
                    }
                    v37 = ((struct s_140026830_32 *)(*(ptr_u *)&local_6c[4]));
                    v38 = v37->f0x10_32;
                    v39 = (void *)v37->f0x18_64;
                    if (v38 != 0) {
                        v40 = local_a0;
                        v41 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd;
                        v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                        v43 = (v42 >> 33) ^ v42;
                        v44 = v38 - 1;
                        v45 = (uint8_t)v43 & 0x7f;
                        v46 = v43 >> 7;
                        for (;;) {
                            v47 = v46 & v44;
                            v48 = ((char *)(v39)) + (uint64_t)v47 * 272;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = ((char *)(v48)) + 16;
                                v52 = (uint16_t)v50;
                                do {
                                    v53 = ctz32(v52);
                                    if (*(uint64_u *)(((char *)(v51)) + (v53 << 4)) != v40) goto continue_1400fa5be;
                                    v54 = v53 | (v47 << 4);
                                    if (v54 == -1) goto break_b78;
                                    v55 = v38 << 4;
                                    if (v54 == v55) {
                                        v56 = v54;
                                        goto L_b84;
                                    }
                                    v56 = v54;
                                    for (;;) {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) goto continue_1400fa610;
                                        while (v55 != v56) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) goto L_b84;
                                            v57 = v56 + 1;
                                            v56 = v57;
                                        }
                                    L_1400fa64d:
                                        v56 = v55;
                                        goto L_b84;
                                    continue_1400fa610:
                                        v58 = v56 + 1;
                                        if (v55 == v58) goto L_1400fa64d;
                                        v56 = v58;
                                    }
                                continue_1400fa5be:
                                    v59 = (v52 - 1) & v52;
                                    v52 = v59;
                                } while (v52 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                        }
                    }
                break_b78:
                    v56 = v38 << 4;
                L_b84:
                    v60 = (uint64_t)(v56 >> 4) * 272 + (uint8_t)(v56 << 4);
                    if (v60 != (uint64_t)(v38 & 0xfffffff) * 272) {
                        v32 = *(ptr_u *)(((char *)(v39)) + (v60 + 16) + 8);
                    } else {
                        v61 = a3->f0x18_16;
                        v62 = (struct class_1465f6d88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
                        if (v62 != NULL) {
                            v62->vt = ((struct class_1465f6d88_vtbl *)((void *)&g_1465f6d88));
                            v62->f0x20_64 = 0;
                            v62->f0x28_32 = 0;
                            v62->f0x30_64 = 0;
                            *(uint128_u *)(((char *)((void *)v62)) + 8) = 0;
                            v62->f0x18_32 = 0;
                            if (v61 != 0) {
                                v63 = (uint32_t)v61 << 3;
                                v64 = sub_144d9c140(8, v63);
                                v65 = 0;
                                do {
                                    v66 = (void *)(v64 + v65);
                                    if (v66 != NULL) {
                                        sub_1451e4410(v66);
                                    }
                                    v65 = v65 + 8;
                                } while (v63 != v65);
                                v62->f0x1a_16 = v61;
                                v62->f0x10_64 = v64;
                            }
                        }
                        if (a3->f0x18_16 != 0) {
                            v67 = 0;
                            do {
                                sub_14557a5a0(((struct s_1411f82c0_40 *)(&local_94)), ((void *)(*(uint64_u *)(a3->f0x10_64 + (v67 << 3)))));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v68 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    local_70 = local_94;
                                    if (v68 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    local_70 = local_94;
                                }
                                local_5c = *(uint32_u *)*(uint64_u *)&local_54[12];
                                sub_1455bf800(&local_58, &local_5c, &local_70);
                                v69 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_6c[4]));
                                v70 = v69->f0x0_32;
                                v71 = (void *)v69->f0x8_64;
                                if (v70 != 0) {
                                    v72 = local_58;
                                    v73 = v70 - 1;
                                    v74 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                                    v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                                    v76 = (v75 >> 16) ^ v75;
                                    v77 = (uint8_t)v76 & 0x7f;
                                    v78 = v76 >> 7;
                                    for (;;) {
                                        v79 = v78 & v73;
                                        v80 = ((char *)(v71)) + (uint64_t)v79 * 272;
                                        v81 = *(uint128_t *)v80;
                                        v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v82 != 0) {
                                            v83 = ((char *)(v80)) + 16;
                                            v84 = (uint16_t)v82;
                                            do {
                                                v85 = ctz32(v84);
                                                if (*(uint32_u *)(((char *)(v83)) + (v85 << 4)) != v72) goto continue_1400fa82f;
                                                v86 = v85 | (v79 << 4);
                                                if (v86 == -1) goto break_b111;
                                                v87 = v70 << 4;
                                                if (v86 == v87) {
                                                    v88 = v86;
                                                    goto L_b112;
                                                }
                                                v88 = v86;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + (uint64_t)(v88 >> 4) * 272 + (v88 & 0xf)))) goto L_b112;
                                                    v89 = v88 + 1;
                                                    if (v87 == v89) {
                                                        v88 = v87;
                                                        goto L_b112;
                                                    }
                                                    v88 = v89;
                                                }
                                            continue_1400fa82f:
                                                v90 = (v84 - 1) & v84;
                                                v84 = v90;
                                            } while (v84 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) break;
                                        v78 = v79 + 1;
                                    }
                                }
                            break_b111:
                                v88 = v70 << 4;
                            L_b112:
                                v91 = (uint64_t)(v88 >> 4) * 272 + (uint8_t)(v88 << 4);
                                if (v91 == (uint64_t)(v70 & 0xfffffff) * 272) {
                                    sub_141de4400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_54[4])), ((struct s_1400155c0_1 *)(local_90)), &local_a0);
                                    if (*(uint8_t *)&local_90[16] == 1) {
                                        v92 = *(uint32_u *)&local_90[12];
                                        v93 = ((v92 & 0xf) << 4) + ((uint64_t)(v92 >> 4) * 272 + *(uint64_u *)local_90);
                                        *(uint64_u *)(v93 + 16) = local_a0;
                                        *(uint64_u *)(v93 + 24) = 0;
                                    }
                                    v32 = NULL;
                                    goto L_b128;
                                }
                                v94 = (uint64_t)v71 + (v91 + 16) + 8;
                                v95 = (struct s_1400fa100_40 *)sub_141adcbd0(((void *)(*(uint64_u *)v94)));
                                v96 = *(ptr_u *)v94;
                                if (v96 == NULL) {
                                    v97 = 0;
                                } else {
                                    v97 = (uint32_t)strlen(v96);
                                }
                                sub_1401bd1f0(((struct s_140008d40_0 *)(local_90)), v96, v97);
                                local_74 = (uint32_t)sub_144fc21d0(((void *)(*(uint64_u *)v94)), 0);
                                v98 = sub_145431020(&local_74);
                                v99 = *(ptr_u *)&g_148d479b8;
                                v100 = *(uint64_u *)&g_148d479c8 + ((v98 & *(uint64_u *)&g_148d479e0) << 4);
                                v101 = ((struct s_1400fa100_41 *)(*(ptr_u *)(v100 + 8)));
                                if (v101 == v99) goto continue_b123;
                                v102 = local_74;
                                v103 = *(ptr_u *)v100;
                                while (v102 != v101->f0x10_32) {
                                    if (v101 == v103) goto continue_b123;
                                    v101 = (struct s_1400fa100_41 *)v101->f0x8_64;
                                }
                                if (v101 != v99) {
                                    v95->f0x3c_32 = v101->f0x14_16;
                                }
                            continue_b123:
                                v104 = v62->f0x18_16;
                                v105 = (void *)v62->f0x10_64;
                                v62->f0x18_16 = v104 + 1;
                                *(ptr_u *)(((char *)(v105)) + (v104 << 3)) = v95;
                                ((struct class_1465f6d88 *)(v62))->sub_1451e4400();
                                sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
                                v67 = v67 + 1;
                            } while (v67 < a3->f0x18_16);
                        }
                        sub_141de4400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_54[4])), ((struct s_1400155c0_1 *)(local_90)), &local_a0);
                        v106 = *(uint32_u *)&local_90[12];
                        v107 = v106 & 0xf;
                        v108 = v106 >> 4;
                        if (*(uint8_t *)&local_90[16] == 0) {
                            v32 = *(ptr_u *)((v107 << 4) + (v108 * 272 + *(uint64_u *)local_90) + 24);
                        } else {
                            v109 = (v107 << 4) + (v108 * 272 + *(uint64_u *)local_90);
                            *(uint64_u *)(v109 + 16) = local_a0;
                            *(ptr_u *)(v109 + 24) = v62;
                            v32 = (void *)v62;
                            v62 = NULL;
                        }
                    L_b128:
                        if (v62 != NULL) {
                            v62->vt->vf0_deleting_dtor(v62, 1);
                        }
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                    return v32;
                }
                v110 = atomic_cas32((uint64_t)&a1->f0x20_32, v33, v33 + 0x10000);
                v111 = v33 == v110;
                if (v33 != v110) {
                    v33 = v111 ? v34 : (uint64_t)v110;
                    continue;
                }
                v112 = ((uint32_t)v8->f0x30_64 >> 7) & 0xffffff;
                v113 = v8->f0x30_64;
                v114 = v112;
                while (v114 != 0) {
                    if (v113 < 4294967296) {
                        pause();
                        v113 = v8->f0x30_64;
                    } else {
                        v115 = atomic_cas64((uint64_t)&v8->f0x30_64, (uint64_t)v113, (uint64_t)(v113 + -4294967296));
                        v116 = v113 == v115;
                        v117 = v116 ? v113 : v115;
                        if (v113 == v117) goto L_b64;
                        v113 = v117;
                    }
                    v114 = v114 - 1;
                }
                v118 = v8->f0x30_64;
                do {
                    *(uint64_u *)local_90 = v118;
                    for (; v118 <= 4294967295; v118 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v8)) + 48, 1, local_90) != 0) goto L_b64;
                    }
                    v119 = atomic_cas64((uint64_t)&v8->f0x30_64, (uint64_t)v118, (uint64_t)(v118 + -4294967296));
                    v120 = v118 == v119;
                    v118 = v120 ? v118 : v119;
                } while (*(uint64_u *)local_90 != (uint64_t)v118);
            L_b64:
                v33 = v34;
            }
        } else {
            v121 = v5;
            v122 = atomic_cas32((uint64_t)&a1->f0x20_32, v5, v5 + 256);
            v123 = v5 == v122;
            if (v5 != v122) {
                v5 = v123 ? v121 : (uint64_t)v122;
                continue;
            }
            v124 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
            v125 = a1->f0x28_64;
            v126 = v124;
            while (v126 != 0) {
                if (v125 < 4294967296) {
                    pause();
                    v125 = a1->f0x28_64;
                } else {
                    v127 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v125, (uint64_t)(v125 + -4294967296));
                    v128 = v125 == v127;
                    v129 = v128 ? v125 : v127;
                    if (v125 == v129) goto L_b26;
                    v125 = v129;
                }
                v126 = v126 - 1;
            }
            v130 = a1->f0x28_64;
            do {
                *(uint64_u *)local_90 = v130;
                for (; v130 <= 4294967295; v130 = *(uint64_u *)local_90) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, local_90) != 0) goto L_b26;
                }
                v131 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v130, (uint64_t)(v130 + -4294967296));
                v132 = v130 == v131;
                v130 = v132 ? v130 : v131;
            } while (*(uint64_u *)local_90 != (uint64_t)v130);
        L_b26:
            v5 = v121;
        }
    }
}
