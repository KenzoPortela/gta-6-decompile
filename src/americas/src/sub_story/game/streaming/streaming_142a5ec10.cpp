#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_1456c7de0.h"
#include "americas/src/sub_story/game/audio/audio_145943db0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa24d0.h"

void sub_142a5ec10(struct s_142a5ec10_0 *a1)
{
    struct s_140b1fe60_0 *v1;
    struct s_142a5ec10_34 *v2;
    uint16_t v3, v66;
    uint64_t v4, v26, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51, v57, v61, v65, v69,
        v70, v71, v90, v101, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v122, v126,
        v130, v131;
    struct s_142a5ec10_35 *v5;
    uint32_t v6, v9, v10, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v33, v34, v35, v38, v55, v56, v60, v73, v74, v76, v77, v78, v79, v80, v83, v85, v86, v87, v88,
        v89, v91, v92, v93, v94, v95, v97, v98, v99, v100, v104, v120, v121, v125;
    uint8_t v7;
    uint128_t v8, v18, v59, v82, v124;
    void *v11, *v17, *v20, *v32, *v37, *v48, *v50, *v52, *v53, *v54, *v58, *v62, *v63, *v64, *v67, *v68,
        *v72, *v75, *v81, *v84, *v96, *v102, *v114, *v115, *v117, *v118, *v119, *v123, *v127, *v128, *v129;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[30];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88;

    v1 = ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1920));
    if ((uint8_t)sub_14530d6f0(v1) != 0) {
        return;
    }
    sub_145aa24d0(a1, ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1888)), ((uint64_t)("_text")), v1);
    v2 = ((struct s_142a5ec10_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32)));
    local_f0 = (uint64_t)v2;
    v3 = v2->f0xa8_16;
    *(uint64_u *)&local_b8[16] = v3;
    if (v3 == 0) {
        return;
    }
    local_f8 = (uint64_t)v1;
    v4 = 0;
    do {
        v5 = (struct s_142a5ec10_35 *)local_f0;
        *(uint64_u *)&local_b8[24] = v4;
        v6 = *(uint32_u *)(v5->f0xa0_64 + v4 * 12);
        local_88 = 0;
        sub_1456c7de0(&local_88, ((void *)("%u")), v6);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b8))->ctor();
        *(ptr_u *)local_b8 = (void *)&g_14658ff50;
        sub_140b1fe60(v1, ((struct s_14052fd40_0 *)(local_b8)), ((uint64_t)(&local_88)), 2);
        local_10c = v6;
        v7 = (uint8_t)v6 & 0x7f;
        local_104 = v6 >> 7;
        local_108 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        v8 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = a1->f0x790_32;
            v11 = (void *)a1->f0x798_64;
            if (v10 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v10 - 1;
                v15 = local_104;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = ((char *)(v11)) + (uint64_t)v16 * 400;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v8));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 24) != v9) goto continue_142a5edb6;
                            v23 = v10 << 4;
                            v24 = v22 | (v16 << 4);
                            if (v24 == v23) goto break_b40;
                            v25 = v23 - 1;
                            v26 = v24;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v26 >> 4) * 400 + ((uint32_t)v26 & 0xf)))) goto break_b40;
                                if (v25 == (uint32_t)v26) goto break_b40;
                                v26 = (uint32_t)(v26 + 1);
                            }
                        continue_142a5edb6:
                            v27 = (v21 - 1) & v21;
                            v21 = v27;
                        } while (v21 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v28 != 0) break;
                    v15 = v16 + 1;
                }
                v29 = a1->f0x794_32;
                if (v29 != v10 * 1392 / 100) {
                    v30 = ctz32(v28);
                    v31 = (v16 << 4) | v30;
                    *(uint8_t *)(((char *)(v17)) + v30) = local_108;
                    a1->f0x794_32 = a1->f0x794_32 + 1;
                    v32 = (void *)a1->f0x798_64;
                    v33 = a1->f0x790_32 << 4;
                    if (v31 == v33) {
                        v34 = v31;
                    } else {
                        v34 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                            v35 = v34 + 1;
                            if (v33 == v35) {
                                v34 = v33;
                                break;
                            }
                            v34 = v35;
                        }
                    }
                    v36 = (uint64_t)v32 + (uint64_t)(v34 >> 4) * 400 + (uint64_t)(v34 & 0xf) * 24;
                    v37 = (void *)(v36 + 24);
                    *(uint32_u *)(v36 + 16) = v9;
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v37))->ctor_2(*(uint64_u *)&local_b8[8]);
                    *(ptr_u *)v37 = (void *)&g_14658ff50;
                    break;
                }
                v12 = v29;
                v13 = v10;
            }
            v38 = v12 << 1;
            local_100 = (uint64_t)v11;
            v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
            v40 = (v39 >> 1) | v39;
            v41 = (v40 >> 2) | v40;
            v42 = (v41 >> 4) | v41;
            v43 = (v42 >> 8) | v42;
            v44 = ((v43 >> 16) | v43) + 1;
            v45 = (v44 >> 4) * 400;
            sub_144fc9930(local_d8, 0);
            v46 = sub_144d9c140(16, v45);
            sub_144fd9d80(*(uint64_u *)local_d8);
            a1->f0x798_64 = v46;
            a1->f0x790_32 = (uint32_t)(v44 >> 4);
            v47 = 0;
            do {
                *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
                v47 = v47 + 400;
            } while (v45 != v47);
            if (v13 != 0) {
                v48 = (void *)local_100;
                v49 = (uint64_t)v13 * 400 + (uint64_t)v48;
                do {
                    v50 = ((char *)(v48)) + 16;
                    v51 = 0;
                    do {
                        v52 = ((char *)(v48)) + v51;
                        if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b22;
                        v53 = (void *)a1->f0x798_64;
                        v54 = ((char *)(v50)) + v51 * 24;
                        v55 = *(uint32_u *)v54;
                        v56 = a1->f0x790_32 - 1;
                        v57 = (v55 >> 7) & v56;
                        for (;;) {
                            v58 = ((char *)(v53)) + v57 * 400;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                            if (v60 != 0) break;
                            v57 = ((uint32_t)v57 + 1) & v56;
                        }
                        v61 = ctz32(v60);
                        *(uint8_t *)(((char *)(v58)) + v61) = (uint8_t)v55 & 0x7f;
                        v62 = ((char *)(v58)) + v61 * 24;
                        v63 = ((char *)(v62)) + 24;
                        v64 = ((char *)(v54)) + 8;
                        *(uint32_u *)(((char *)(v62)) + 16) = *(uint32_u *)v54;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v63))->ctor_4(((struct class_1461ac380 *)(v64)));
                        *(ptr_u *)v63 = (void *)&g_14658ff50;
                        *(uint8_t *)v52 = 128;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v64))->dtor();
                    continue_b22:
                        v51 = v51 + 1;
                    } while (v51 != 16);
                    v48 = ((char *)(v48)) + 400;
                } while ((uint64_t)v48 != v49);
            }
            sub_144fc9930(local_d8, 0);
            v65 = local_100;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            sub_144fd9d80(*(uint64_u *)local_d8);
            v9 = local_10c;
        }
    break_b40:
        v66 = *(uint16_u *)(local_f0 + 168);
        if (v66 == 0) {
            v67 = NULL;
        } else {
            v68 = *(ptr_u *)(local_f0 + 160);
            v69 = v66;
            v70 = (uint64_t)v68;
            do {
                v71 = v69 >> 1;
                v72 = (void *)(v70 + ((v71 + (v69 & 0xfffffffffffffffe)) << 2));
                v73 = *(uint32_u *)v72;
                v69 = v73 >= v9 ? v71 : ~v71 + v69;
                v70 = v73 < v9 ? (uint64_t)v72 + 12 : v70;
            } while ((int64_t)v69 > 0);
            if (v70 == (uint64_t)v68 + (uint64_t)v66 * 12) {
                v67 = NULL;
            } else if (*(uint32_u *)v70 != v9) {
                v67 = NULL;
            } else {
                v67 = (void *)(v70 + 4);
            }
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_98))->ctor_2(*(uint64_u *)&local_b8[8]);
        *(ptr_u *)local_98 = (void *)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_d8))->ctor_2(*(uint64_u *)&local_98[8]);
        *(ptr_u *)local_d8 = (void *)&g_14658ff50;
        *(ptr_u *)&local_d8[16] = v67;
        *(uint32_u *)&local_d8[24] = 0;
        *(uint16_u *)&local_d8[28] = 0;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_98))->dtor();
        for (;;) {
            v74 = a1->f0x7a0_32;
            v75 = (void *)a1->f0x7a8_64;
            if (v74 == 0) {
                v76 = 0;
                v77 = 0;
            } else {
                v78 = local_10c;
                v79 = v74 - 1;
                v80 = local_104 & v79;
                for (;;) {
                    v81 = ((char *)(v75)) + (uint64_t)v80 * 656;
                    v82 = *(uint128_t *)v81;
                    v83 = movemask8x16(v_eq8x16(v82, v8));
                    if (v83 != 0) {
                        v84 = ((char *)(v81)) + 16;
                        v85 = (uint16_t)v83;
                        do {
                            v86 = ctz32(v85);
                            if (*(uint32_u *)(((char *)(v84)) + (uint64_t)v86 * 40) != v78) goto continue_142a5f1ac;
                            v1 = (struct s_140b1fe60_0 *)local_f8;
                            v87 = v74 << 4;
                            v88 = v86 | (v80 << 4);
                            if (v88 == v87) goto break_b85;
                            v89 = v87 - 1;
                            v90 = v88;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)((uint32_t)v90 >> 4) * 656 + ((uint32_t)v90 & 0xf)))) goto break_b85;
                                if (v89 == (uint32_t)v90) goto break_b85;
                                v90 = (uint32_t)(v90 + 1);
                            }
                        continue_142a5f1ac:
                            v91 = (v85 - 1) & v85;
                            v85 = v91;
                        } while (v85 != 0);
                    }
                    v92 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                    if (v92 != 0) break;
                    v80 = (v80 + 1) & v79;
                }
                v93 = a1->f0x7a4_32;
                if (v93 != v74 * 1392 / 100) {
                    v94 = ctz32(v92);
                    v95 = (v80 << 4) | v94;
                    *(uint8_t *)(((char *)(v81)) + v94) = local_108;
                    a1->f0x7a4_32 = a1->f0x7a4_32 + 1;
                    v96 = (void *)a1->f0x7a8_64;
                    v97 = a1->f0x7a0_32 << 4;
                    if (v95 != v97) {
                        v1 = (struct s_140b1fe60_0 *)local_f8;
                        v98 = local_10c;
                        v99 = v95;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v96)) + (uint64_t)(v99 >> 4) * 656 + (v99 & 0xf)))) break;
                            v100 = v99 + 1;
                            if (v97 == v100) {
                                v99 = v97;
                                break;
                            }
                            v99 = v100;
                        }
                    } else {
                        v99 = v95;
                        v98 = local_10c;
                        v1 = (struct s_140b1fe60_0 *)local_f8;
                    }
                    v101 = (uint64_t)v96 + (uint64_t)(v99 >> 4) * 656 + (uint64_t)(v99 & 0xf) * 40;
                    v102 = (void *)(v101 + 24);
                    *(uint32_u *)(v101 + 16) = v98;
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v102))->ctor_2(*(uint64_u *)&local_d8[8]);
                    *(ptr_u *)v102 = (void *)&g_14658ff50;
                    v103 = *(uint64_u *)&local_d8[22];
                    *(uint64_u *)(v101 + 40) = *(uint64_u *)&local_d8[16];
                    *(uint64_u *)(v101 + 46) = v103;
                    break;
                }
                v76 = v93;
                v77 = v74;
            }
            v104 = v76 << 1;
            *(ptr_u *)&local_e8[8] = v75;
            v105 = mulhi_u64((uint64_t)(v104 < 17 ? 16 : v104) * 100 + 86, 0x2f149902f149903) - 1;
            v106 = (v105 >> 1) | v105;
            v107 = (v106 >> 2) | v106;
            v108 = (v107 >> 4) | v107;
            v109 = (v108 >> 8) | v108;
            v110 = ((v109 >> 16) | v109) + 1;
            v111 = (v110 >> 4) * 656;
            sub_144fc9930(local_e8, 0);
            v112 = sub_144d9c140(16, v111);
            sub_144fd9d80(*(uint64_u *)local_e8);
            a1->f0x7a8_64 = v112;
            a1->f0x7a0_32 = (uint32_t)(v110 >> 4);
            v113 = 0;
            do {
                *(uint64_u *)(v112 + v113) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v112 + v113))) + 8) = 0x8080808080808080;
                v113 = v113 + 656;
            } while (v111 != v113);
            if (v77 != 0) {
                v114 = *(ptr_u *)&local_e8[8];
                local_100 = (uint64_t)v77 * 656 + (uint64_t)v114;
                do {
                    v115 = ((char *)(v114)) + 16;
                    v116 = 0;
                    do {
                        v117 = ((char *)(v114)) + v116;
                        if (sub_overflow_s8(0, *(uint8_t *)v117)) goto continue_b65;
                        v118 = (void *)a1->f0x7a8_64;
                        v119 = ((char *)(v115)) + v116 * 40;
                        v120 = *(uint32_u *)v119;
                        v121 = a1->f0x7a0_32 - 1;
                        v122 = (v120 >> 7) & v121;
                        for (;;) {
                            v123 = ((char *)(v118)) + v122 * 656;
                            v124 = *(uint128_t *)v123;
                            v125 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                            if (v125 != 0) break;
                            v122 = ((uint32_t)v122 + 1) & v121;
                        }
                        v126 = ctz32(v125);
                        v127 = ((char *)(v119)) + 8;
                        *(uint8_t *)(((char *)(v123)) + v126) = (uint8_t)v120 & 0x7f;
                        v128 = ((char *)(v123)) + v126 * 40;
                        v129 = ((char *)(v128)) + 24;
                        *(uint32_u *)(((char *)(v128)) + 16) = *(uint32_u *)v119;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v129))->ctor_4(((struct class_1461ac380 *)(v127)));
                        *(ptr_u *)v129 = (void *)&g_14658ff50;
                        v130 = *(uint64_u *)(((char *)(v119)) + 30);
                        *(uint64_u *)(((char *)(v128)) + 40) = *(uint64_u *)(((char *)(v119)) + 24);
                        *(uint64_u *)(((char *)(v128)) + 46) = v130;
                        *(uint8_t *)v117 = 128;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v127))->dtor();
                    continue_b65:
                        v116 = v116 + 1;
                    } while (v116 != 16);
                    v114 = ((char *)(v114)) + 656;
                } while ((uint64_t)v114 != local_100);
            }
            sub_144fc9930(local_e8, 0);
            v131 = *(uint64_u *)&local_e8[8];
            if (v131 != 0) {
                sub_144d9c130(v131);
            }
            sub_144fd9d80(*(uint64_u *)local_e8);
        }
    break_b85:
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_d8))->dtor();
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b8))->dtor();
        v4 = *(uint64_u *)&local_b8[24] + 1;
    } while (v4 != *(uint64_u *)&local_b8[16]);
    return;
}
