#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145de0960.h"

int32_t sub_141b96760(struct s_141b96760_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v16, v21, v23, v25, v26, v27, v28, v50, v65, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v78, v83, v95, v96, v101, v104, v105, v115, v116, v117, v122;
    struct s_140004b40_0 *v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v18, v29, v30, v33, v35, v36, v37, v38, v39, v42, v44,
        v45, v46, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66,
        v81, v82, v86, v87, v92, v94, v98, v100, v102, v103, v106, v107, v108, v109, v110, v120, v123,
        v124;
    void *v4, *v9, *v12, *v17, *v22, *v31, *v34, *v40, *v43, *v76, *v77, *v79, *v80, *v84, *v88, *v89,
        *v90, *v91, *v93, *v97, *v99, *v111, *v112, *v113, *v114, *v118, *v119, *v121;
    uint128_t v6, v10, v41, v85;
    uint8_t v19, v24, v32;
    struct s_141b96760_35 *v20;
    struct s_141b96760_37 *v49;
    uint8_t local_184[52];
    uint8_t local_150[40];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[97];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_90[24];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v2 = (void *)a1 + 8;
        sub_140004b40(v2);
        v3 = a1->f0x38_32;
        if (v3 == 0) {
            sub_144d9dab0(v2);
        } else {
            v4 = (void *)a1->f0x40_64;
            v5 = v3 - 1;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 12) != a2) goto continue_141b9683b;
                        v15 = (v8 << 4) | v14;
                        if (v15 == -1) {
                            sub_144d9dab0(v2);
                            goto L_b22;
                        }
                        v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12;
                        v17 = (void *)(v16 + 20);
                        sub_140644b10(local_128, 2);
                        sub_1454bfed0(local_184, *(uint32_u *)(v16 + 24));
                        v18 = *(uint32_u *)local_184;
                        if (v18 == 0) {
                            v19 = 0;
                        } else {
                            v20 = (struct s_141b96760_35 *)sub_144f61f30(v18);
                            if (v20 == NULL) {
                                v19 = 0;
                            } else if (v20->f0x344_8 == 7) {
                                v19 = 0;
                            } else {
                                v21 = sub_144f61f30(*(uint32_u *)local_184) + 836;
                                if (*(uint8_t *)v21 == 4) {
                                    v19 = 0;
                                } else {
                                    if (*(uint8_t *)v21 != 5) {
                                        if (*(uint8_t *)v21 == 6) {
                                            v19 = 0;
                                            sub_14131d9b0(v17);
                                            goto L_b20;
                                        }
                                        sub_140644b10(local_120, 2);
                                        v22 = (void *)sub_144f61f30(*(uint32_u *)local_184);
                                        *(v256_u *)local_118 = v256(0, 0, 0, 0);
                                        *(uint16_u *)&local_118[32] = 0;
                                        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                                        *(uint8_t *)&local_118[96] = 1;
                                        sub_140066080(v22, 0, local_118, 1, 0);
                                        v23 = sub_141540fd0(*(uint32_u *)v17);
                                        if (v23 == 0) {
                                            v24 = 0;
                                        } else {
                                            v25 = *(uint64_u *)&g_14abce178;
                                            *(uint64_u *)local_150 = v23;
                                            if (((v25 + 0x1fffff >= v23) & (v25 <= v23)) != 1) {
                                                v26 = v23;
                                            } else {
                                                v27 = *(uint64_u *)&g_14abce1e8;
                                                v28 = (uint64_t)local_150 - v27;
                                                if (((v28 > 0xffffff) | ((uint64_t)local_150 < v27)) != 0) {
                                                    v26 = v23;
                                                } else {
                                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
                                                    v26 = *(uint64_u *)local_150;
                                                }
                                            }
                                            *(uint64_u *)local_a8 = v26;
                                            *(uint64_u *)&local_a8[8] = a3;
                                            *(ptr_u *)local_90 = local_a8;
                                            *(uint64_u *)&local_90[16] = 0x100000002;
                                            *(ptr_u *)&local_90[8] = &local_b0;
                                            sub_140b7b6b0(local_90);
                                            v24 = local_b0 != 0;
                                        }
                                        if (*(uint8_t *)&local_118[96] == 1) {
                                            sub_140065fd0(local_118, __noarg);
                                        }
                                        sub_140644920(local_120);
                                        if (v23 != 0) {
                                            v29 = (uint32_t)v24 + 1;
                                            sub_140644920(local_128);
                                            sub_144d9dab0(v2);
                                            return v29;
                                        }
                                        sub_14131d9b0(v17);
                                        v29 = (uint32_t)v24 + 1;
                                        sub_140644920(local_128);
                                        sub_144d9dab0(v2);
                                        return v29;
                                    }
                                    v19 = 0;
                                }
                            }
                        }
                        sub_14131d9b0(v17);
                    L_b20:
                        v29 = (uint32_t)v19 + 1;
                        sub_140644920(local_128);
                        sub_144d9dab0(v2);
                        return v29;
                    continue_141b9683b:
                        v30 = (v13 - 1) & v13;
                        v13 = v30;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
            sub_144d9dab0(v2);
        }
    }
L_b22:
    v31 = (void *)a1 + 8;
    *(uint64_u *)&local_184[4] = a3;
    *(ptr_u *)&local_184[12] = v31;
    sub_140004b40(v31);
    *(ptr_u *)&local_184[20] = a1;
    *(uint32_u *)&local_184[40] = a2;
    v32 = (uint8_t)a2 & 0x7f;
    *(uint32_u *)&local_184[36] = a2 >> 7;
    *(uint32_u *)&local_184[32] = (v1 & 0xffffffffffffff00) | v32;
    for (;;) {
        v33 = a1->f0x28_32;
        v34 = (void *)a1->f0x30_64;
        if (v33 == 0) {
            v35 = 0;
            v36 = 0;
        } else {
            v37 = v33 - 1;
            v38 = *(uint32_u *)&local_184[36];
            for (;;) {
                v39 = v38 & v37;
                v40 = v34 + (uint64_t)v39 * 528;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    v43 = v40 + 16;
                    v44 = (uint16_t)v42;
                    do {
                        v45 = ctz32(v44);
                        if (*(uint32_u *)(v43 + (v45 << 5)) != (uint32_t)v1) goto continue_141b969bb;
                        v46 = v33 << 4;
                        v47 = v45 | (v39 << 4);
                        if (v47 == v46) {
                            v48 = v46;
                            v49 = *(ptr_u *)&local_184[4];
                            v2 = *(ptr_u *)&local_184[12];
                            v50 = v48 >> 4;
                            v51 = v48 & 0xf;
                            goto break_b69;
                        }
                        v2 = *(ptr_u *)&local_184[12];
                        v49 = *(ptr_u *)&local_184[4];
                        v52 = v47;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v52 >> 4) * 528 + (v52 & 0xf)))) goto continue_141b96e13;
                            v53 = v52;
                            v50 = v53 >> 4;
                            v51 = v53 & 0xf;
                            goto break_b69;
                        continue_141b96e13:
                            v54 = v52 + 1;
                            v52 = v54;
                        } while (v46 != v52);
                        v55 = v46;
                        v50 = v55 >> 4;
                        v51 = v55 & 0xf;
                        goto break_b69;
                    continue_141b969bb:
                        v56 = (v44 - 1) & v44;
                        v44 = v56;
                    } while (v44 != 0);
                }
                v57 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v57 != 0) break;
                v38 = v39 + 1;
            }
            v58 = a1->f0x2c_32;
            if (v58 != v33 * 1392 / 100) {
                v59 = ctz32(v57);
                *(uint8_t *)(v40 + v59) = *(uint32_u *)&local_184[32];
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v34 = (void *)a1->f0x30_64;
                v60 = (v39 << 4) | v59;
                v61 = a1->f0x28_32 << 4;
                if (v60 != v61) {
                    v2 = *(ptr_u *)&local_184[12];
                    v49 = *(ptr_u *)&local_184[4];
                    v62 = v60;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v62 >> 4) * 528 + (v62 & 0xf)))) break;
                        v63 = v62 + 1;
                        if (v61 == v63) {
                            v62 = v61;
                            break;
                        }
                        v62 = v63;
                    }
                } else {
                    v62 = v60;
                    v49 = *(ptr_u *)&local_184[4];
                    v2 = *(ptr_u *)&local_184[12];
                }
                v64 = v62 & 0xf;
                v50 = v62 >> 4;
                v65 = (v64 << 5) + (v50 * 528 + (uint64_t)v34);
                *(uint32_u *)(v65 + 16) = v1;
                *(uint128_u *)(v65 + 24) = 0;
                *(uint64_u *)(v65 + 40) = 0;
                v51 = v64;
                break;
            }
            v35 = v58;
            v36 = v33;
        }
        v66 = v35 << 1;
        *(ptr_u *)&local_184[44] = v34;
        v67 = mulhi_u64((uint64_t)(v66 < 17 ? 16 : v66) * 100 + 86, 0x2f149902f149903) - 1;
        v68 = (v67 >> 1) | v67;
        v69 = (v68 >> 2) | v68;
        v70 = (v69 >> 4) | v69;
        v71 = (v70 >> 8) | v70;
        v72 = ((v71 >> 16) | v71) + 1;
        v73 = (v72 >> 4) * 528;
        sub_144fc9930(local_118, 0);
        v74 = sub_144d9c140(16, v73);
        sub_144fd9d80(*(uint64_u *)local_118);
        a1->f0x30_64 = v74;
        a1->f0x28_32 = (uint32_t)(v72 >> 4);
        v75 = 0;
        do {
            *(uint64_u *)(v74 + v75) = 0x8080808080808080;
            *(uint64_u *)((void *)(v74 + v75) + 8) = 0x8080808080808080;
            v75 = v75 + 528;
        } while (v73 != v75);
        if (v36 != 0) {
            v76 = *(ptr_u *)&local_184[44];
            *(ptr_u *)&local_150[8] = v76 + (uint64_t)v36 * 528;
            do {
                v77 = v76 + 16;
                *(ptr_u *)&local_150[32] = v76;
                *(ptr_u *)&local_150[24] = v77;
                v78 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v76 + v78))) goto continue_b55;
                    v79 = (void *)a1->f0x30_64;
                    v80 = v77 + (v78 << 5);
                    v81 = *(uint32_u *)v80;
                    v82 = a1->f0x28_32 - 1;
                    v83 = (v81 >> 7) & v82;
                    for (;;) {
                        v84 = v79 + v83 * 528;
                        v85 = *(uint128_t *)v84;
                        v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                        if (v86 != 0) break;
                        v83 = ((uint32_t)v83 + 1) & v82;
                    }
                    v87 = ctz32(v86);
                    v88 = v80 + 12;
                    *(uint8_t *)(v84 + v87) = (uint8_t)v81 & 0x7f;
                    v89 = v84 + (v87 << 5);
                    *(uint32_u *)(v89 + 16) = *(uint32_u *)v80;
                    v90 = v89 + 24;
                    *(uint128_u *)v90 = 0;
                    v91 = v89 + 40;
                    *(uint64_u *)v91 = 0;
                    v92 = *(uint32_u *)v88;
                    v93 = v80 + 8;
                    v94 = *(uint32_u *)v93;
                    if (((v94 != 0) | (v92 == 0)) == 0) {
                        *(ptr_u *)&local_150[16] = v88;
                        sub_144fc9930(local_118, 0);
                        sub_144fd9d80(*(uint64_u *)local_118);
                        *(uint64_u *)v91 = 0;
                        *(uint32_u *)v90 = 0;
                        v95 = ((uint64_t)v92 << 3) + ((uint64_t)v92 << 4);
                        sub_144fc9930(local_118, 0);
                        v96 = sub_144d9c140(8, v95);
                        sub_144fd9d80(*(uint64_u *)local_118);
                        *(uint64_u *)v91 = v96;
                        if (v96 == 0) {
                            __trap("bp");
                        }
                        v97 = *(ptr_u *)&local_150[16];
                        *(uint32_u *)v90 = v92;
                        if (*(uint32_u *)v97 == 0) {
                            v98 = 0;
                            a1 = *(ptr_u *)&local_184[20];
                        } else {
                            v99 = v89 + 36;
                            a1 = *(ptr_u *)&local_184[20];
                            v100 = *(uint32_u *)v99;
                            v101 = 0;
                            do {
                                v102 = *(uint32_u *)(v80 + 16);
                                v103 = *(uint32_u *)v93;
                                v104 = *(uint64_u *)(v80 + 24) + (uint64_t)(v102 - ((uint32_t)(v101 + v102) < v103 ? 0 : v103) + (uint32_t)v101) * 24;
                                v105 = *(uint64_u *)v91 + (uint64_t)v100 * 24;
                                *(uint64_u *)(v105 + 16) = *(uint64_u *)(v104 + 16);
                                *(uint128_u *)v105 = *(uint128_u *)v104;
                                v106 = *(uint32_u *)v99;
                                v107 = *(uint32_u *)v90;
                                v108 = (uint32_t)v101 + 1;
                                v109 = v106 + (uint64_t)-(v106 + 1 < v107 ? 0 : v107) + 1;
                                *(uint32_u *)v99 = v109;
                                v110 = *(uint32_u *)v88;
                                v100 = v109;
                                v101 = v108;
                            } while (v108 < v110);
                            v98 = v110;
                        }
                        v111 = v89 + 28;
                        *(uint32_u *)v111 = *(uint32_u *)v111 + v98;
                        v88 = v97;
                    } else {
                        *(uint32_u *)v90 = v94;
                        *(uint32_u *)v93 = 0;
                        *(uint32_u *)(v89 + 28) = v92;
                        *(uint32_u *)v88 = 0;
                        v112 = v80 + 16;
                        *(uint64_u *)(v89 + 32) = *(uint64_u *)v112;
                        *(uint64_u *)v112 = 0;
                        sub_144fc9930(local_118, 0);
                        sub_144fd9d80(*(uint64_u *)local_118);
                        *(uint64_u *)v91 = 0;
                        a1 = *(ptr_u *)&local_184[20];
                        v113 = v80 + 24;
                        *(uint64_u *)v91 = *(uint64_u *)v113;
                        *(uint64_u *)v113 = 0;
                        v97 = v93;
                    }
                    *(uint32_u *)v97 = 0;
                    v76 = *(ptr_u *)&local_150[32];
                    *(uint8_t *)(v76 + v78) = 128;
                    if (*(uint32_u *)v88 != 0) {
                        *(uint32_u *)v88 = 0;
                    }
                    *(uint64_u *)(v80 + 16) = 0;
                    v114 = v80 + 24;
                    v115 = *(uint64_u *)v114;
                    sub_144fc9930(local_118, 0);
                    if (v115 != 0) {
                        sub_144d9c130(v115);
                    }
                    sub_144fd9d80(*(uint64_u *)local_118);
                    *(uint64_u *)v114 = 0;
                    *(uint32_u *)v93 = 0;
                    sub_144fc9930(local_118, 0);
                    sub_144fd9d80(*(uint64_u *)local_118);
                    v77 = *(ptr_u *)&local_150[24];
                    *(uint64_u *)v114 = 0;
                continue_b55:
                    v78 = v78 + 1;
                } while (v78 != 16);
                v76 = v76 + 528;
            } while ((uint64_t)v76 != *(uint64_u *)&local_150[8]);
        }
        sub_144fc9930(local_118, 0);
        v116 = *(uint64_u *)&local_184[44];
        if (v116 != 0) {
            sub_144d9c130(v116);
        }
        sub_144fd9d80(*(uint64_u *)local_118);
        v1 = *(uint32_u *)&local_184[40];
    }
break_b69:
    v117 = (v51 << 5) + (v50 * 528 + (uint64_t)v34);
    v118 = (void *)(v117 + 24);
    v119 = (void *)(v117 + 28);
    v120 = *(uint32_u *)v119;
    if (v120 == *(uint32_u *)v118) {
        sub_145de0960(v118, (v120 > 1 ? v120 >> 1 : 1) + v120);
    }
    v121 = (void *)(v117 + 36);
    v122 = *(uint64_u *)(v117 + 40) + (uint64_t)*(uint32_u *)v121 * 24;
    *(uint64_u *)(v122 + 16) = v49->f0x10_64;
    *(uint128_u *)v122 = *(uint128_u *)v49;
    v123 = *(uint32_u *)v121;
    v124 = *(uint32_u *)v118;
    *(uint32_u *)v121 = v123 + (uint64_t)-(v123 + 1 >= v124 ? v124 : 0) + 1;
    *(uint32_u *)v119 = *(uint32_u *)v119 + 1;
    v29 = 1;
    sub_144d9dab0(v2);
    return v29;
}
