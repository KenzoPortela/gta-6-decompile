#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133040.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463cdb30::vf8(uint64_t a2, struct s_143133040_2 *a3)
{
    struct class_1463cdb30 *self = this;
    uint64_t r13;
    uint8_t v1, v2, v3, v41, v81, v142;
    uint128_t v4, v6, v17, v35, v36, v37, v38, v49, v50, v55, v63, v89, v121, v140;
    uint64_t v5, v7, v23, v29, v30, v31, v44, v71, v82, v97, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v113, v119, v123, v133, v137;
    float v8, v33, v34, v43, v77, v141;
    struct s_143133040_32 *v9;
    uint32_t v10, v11, v13, v14, v15, v18, v20, v21, v22, v24, v26, v27, v28, v39, v40, v42, v45, v47,
        v48, v51, v52, v53, v56, v58, v59, v60, v61, v64, v66, v67, v68, v69, v74, v75, v76, v84, v85,
        v86, v87, v90, v92, v93, v94, v95, v96, v98, v99, v100, v101, v117, v118, v122, v127, v128, v130,
        v131, v132, v136, v138, v144, v145;
    void *v12, *v16, *v19, *v25, *v32, *v46, *v54, *v57, *v62, *v65, *v88, *v91, *v111, *v112, *v114,
        *v115, *v116, *v120, *v124, *v129;
    bool v70, v83, v139, v143;
    v256_t v72, v73, v78, v79, v80, v125, v126, v134, v135;
    struct s_143133040_33 *v146;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[190];

    if (self->f0xa8_16 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        local_1c8 = 0;
        local_1e8 = (uint64_t)self;
        local_1d8 = (uint32_t)a2 >> 7;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = 0;
        v3 = 0;
        v6 = 0x7f7fffff;
        v7 = 0;
        v8 = 1.1754944e-38f;
        do {
            v9 = ((struct s_14019a870_32 *)(*(ptr_u *)(self->f0xa0_64 + (v5 << 3))));
            if (v9 != NULL) {
                v10 = v9->f0x58_32;
                if (v10 != 0) {
                    v11 = local_1d8;
                    v12 = (void *)v9->f0x60_64;
                    v13 = v10 - 1;
                    local_1e0 = v5;
                    v14 = v11;
                    for (;;) {
                        v15 = v14 & v13;
                        v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = ((char *)(v16)) + 16;
                            v20 = (uint16_t)v18;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != (uint32_t)a2) goto continue_14313317c;
                                v22 = (v15 << 4) | v21;
                                if (v22 == -1) {
                                    self = (struct class_1463cdb30 *)local_1e8;
                                    v5 = local_1e0;
                                    goto continue_b21;
                                }
                                v23 = *(uint64_u *)(((char *)(v12)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24);
                                if (v23 == 0) {
                                    self = (struct class_1463cdb30 *)local_1e8;
                                    v5 = local_1e0;
                                    goto continue_b21;
                                }
                                if (*(uint32_u *)(v23 + 100) != 0) {
                                    v24 = *(uint32_u *)(v23 + 96);
                                    v25 = *(ptr_u *)(v23 + 104);
                                    local_1d0 = v23;
                                    v26 = v24 << 4;
                                    if (v26 == 0) {
                                        v27 = 0;
                                    } else {
                                        v27 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) break;
                                            v28 = v27 + 1;
                                            if (v26 == v28) {
                                                v27 = v26;
                                                break;
                                            }
                                            v27 = v28;
                                        }
                                    }
                                    local_1fc = v27;
                                    v29 = (uint64_t)(v24 & 0xfffffff) * 1808;
                                    v30 = (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf) * 112;
                                    if (v30 == v29) {
                                        v23 = local_1d0;
                                        v3 = 1;
                                    } else {
                                        *(uint128_t *)&local_1a8[96] = v6;
                                        local_1c0 = v7;
                                        local_1ec = a2;
                                        local_1d4 = v26;
                                        local_1b0 = (uint64_t)v25;
                                        local_1b8 = v29 + 16;
                                        v31 = v30 + 16;
                                        do {
                                            v32 = ((char *)(v25)) + v31;
                                            v33 = *(float_u *)(((char *)(v32)) + 24);
                                            v34 = *(float_u *)(((char *)(v32)) + 28);
                                            v35 = *(uint128_u *)(((char *)(v32)) + 32);
                                            v36 = *(uint128_u *)(((char *)(v32)) + 48);
                                            v37 = *(uint128_u *)(((char *)(v32)) + 64);
                                            v38 = *(uint128_u *)(((char *)(v32)) + 80);
                                            v39 = *(uint32_u *)v32;
                                            v40 = *(uint32_u *)(((char *)(v32)) + 96);
                                            r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v32)) + 100);
                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v32)) + 101);
                                            ((struct class_14671b038 *)((struct class_14671b038 *)local_1a8))->ctor();
                                            v41 = 1;
                                            local_1f0 = v39;
                                            *(uint64_u *)&local_1a8[8] = 0xff7fffff7f7fffff;
                                            v42 = a3->f0x60_32;
                                            if (v42 == 0) {
                                                v43 = 3.4028235e38f;
                                                v44 = v40;
                                                v45 = v39;
                                            } else {
                                                v46 = (void *)a3->f0x68_64;
                                                local_1f4 = v40;
                                                v47 = v42 - 1;
                                                v7 = (uint32_t)v7;
                                                v48 = v39 >> 7;
                                                local_1f8 = v47;
                                                v49 = (uint8_t)v39 & 0x7f;
                                                v50 = v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                v51 = v48;
                                                v52 = v47;
                                                for (;;) {
                                                    v53 = v51 & v52;
                                                    v54 = ((char *)(v46)) + (uint64_t)v53 * 1808;
                                                    v55 = *(uint128_t *)v54;
                                                    v56 = movemask8x16(v_eq8x16(v55, v50));
                                                    if (v56 != 0) {
                                                        v57 = ((char *)(v54)) + 16;
                                                        v58 = (uint16_t)v56;
                                                        do {
                                                            v59 = ctz32(v58);
                                                            if (*(uint32_u *)(((char *)(v57)) + (uint64_t)v59 * 112) != local_1f0) goto continue_14313337d;
                                                            r13 = (uint32_t)r13;
                                                            v44 = local_1f4;
                                                            v60 = local_1f0;
                                                            if ((v59 | (v53 << 4)) == -1) {
                                                                v43 = 3.4028235e38f;
                                                                v45 = v60;
                                                                goto L_b45;
                                                            }
                                                            for (;;) {
                                                                v61 = v48 & local_1f8;
                                                                v62 = ((char *)(v46)) + (uint64_t)v61 * 1808;
                                                                v63 = *(uint128_t *)v62;
                                                                v64 = movemask8x16(v_eq8x16(v63, v50));
                                                                if (v64 != 0) {
                                                                    v65 = ((char *)(v62)) + 16;
                                                                    v66 = (uint16_t)v64;
                                                                    do {
                                                                        v67 = ctz32(v66);
                                                                        if (*(uint32_u *)(((char *)(v65)) + (uint64_t)v67 * 112) == v60) {
                                                                            v68 = v67 | (v61 << 4);
                                                                            goto break_b44;
                                                                        }
                                                                        v69 = (v66 - 1) & v66;
                                                                        v66 = v69;
                                                                    } while (v66 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) {
                                                                    v68 = 0xffffffff;
                                                                    break;
                                                                }
                                                                v48 = v61 + 1;
                                                            }
                                                        break_b44:
                                                            v70 = v68 == -1;
                                                            v71 = v70 ? 0 : (v70 ? 0 : (uint64_t)(v68 & 0xf) * 112 + ((uint64_t)v46 + (uint64_t)(v68 >> 4) * 1808) + 16) + 16;
                                                            v72 = *(v256_u *)(v71 + 8);
                                                            v73 = *(v256_u *)(v71 + 40);
                                                            *(v256_u *)&local_1a8[54] = *(v256_u *)(v71 + 54);
                                                            *(v256_u *)&local_1a8[40] = v73;
                                                            *(v256_u *)&local_1a8[8] = v72;
                                                            v43 = *(float_u *)&local_1a8[8];
                                                            v41 = 0;
                                                            v45 = v60;
                                                            goto L_b45;
                                                        continue_14313337d:
                                                            v74 = (v58 - 1) & v58;
                                                            v58 = v74;
                                                        } while (v58 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                                                    v51 = v53 + 1;
                                                    v52 = local_1f8;
                                                }
                                                v43 = 3.4028235e38f;
                                                r13 = (uint32_t)r13;
                                                v44 = local_1f4;
                                                v45 = local_1f0;
                                            }
                                        L_b45:
                                            if (!(v33 >= 0.0f)) {
                                                v75 = local_1fc;
                                            } else {
                                                v75 = local_1fc;
                                                if (v43 > v33) {
                                                    *(float_u *)&local_1a8[8] = v33;
                                                    *(uint128_t *)&local_1a8[16] = v35;
                                                    *(uint128_t *)&local_1a8[48] = v37;
                                                    v76 = ((uint8_t)r13 & 1) != 0 ? 133 : (uint32_t)v44;
                                                    *(uint32_u *)&local_1a8[80] = v76;
                                                    *(uint8_t *)&local_1a8[85] = v7;
                                                    v43 = v33;
                                                    v44 = v76;
                                                }
                                            }
                                            v77 = *(float_u *)&local_1a8[12];
                                            if (v34 > v77) {
                                                *(float_u *)&local_1a8[12] = v34;
                                                *(uint128_t *)&local_1a8[64] = v38;
                                                *(uint128_t *)&local_1a8[32] = v36;
                                                v77 = v34;
                                            }
                                            a2 = local_1ec;
                                            if (((v41 ^ 1) | !(v43 >= 0.0f)) == 0 && v77 >= 0.0f) {
                                                v78 = *(v256_u *)&local_1a8[54];
                                                v79 = *(v256_u *)&local_1a8[40];
                                                v80 = *(v256_u *)&local_1a8[8];
                                                v81 = (uint8_t)v45 & 0x7f;
                                                local_1f4 = v45 >> 7;
                                                local_1f8 = ((uint64_t)v45 & 0xffffffffffffff00) | v81;
                                                *(v256_u *)&local_1a8[158] = v78;
                                                *(v256_u *)&local_1a8[144] = v79;
                                                *(v256_u *)&local_1a8[112] = v80;
                                                v82 = v42;
                                                for (;;) {
                                                    v44 = a3->f0x68_64;
                                                    v83 = (uint32_t)v82 == 0;
                                                    if (v83) {
                                                        v84 = 0;
                                                    } else {
                                                        v85 = v82 - 1;
                                                        v86 = local_1f4;
                                                        for (;;) {
                                                            v87 = v86 & v85;
                                                            v88 = (void *)(v44 + (uint64_t)v87 * 1808);
                                                            v89 = *(uint128_t *)v88;
                                                            v90 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v89));
                                                            if (v90 != 0) {
                                                                v91 = ((char *)(v88)) + 16;
                                                                v92 = (uint16_t)v90;
                                                                do {
                                                                    v93 = ctz32(v92);
                                                                    if (*(uint32_u *)(((char *)(v91)) + (uint64_t)v93 * 112) != v45) goto continue_1431335da;
                                                                    v75 = local_1fc;
                                                                    v94 = (uint32_t)v82 << 4;
                                                                    v95 = v93 | (v87 << 4);
                                                                    if (v95 == v94) {
                                                                        a2 = local_1ec;
                                                                        goto L_b90;
                                                                    }
                                                                    v96 = v94 - 1;
                                                                    v97 = v95;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v97 & 0xf) + ((uint64_t)((uint32_t)v97 >> 4) * 1808 + v44)))) {
                                                                            a2 = local_1ec;
                                                                            goto L_b90;
                                                                        }
                                                                        if (v96 != (uint32_t)v97) {
                                                                            v97 = (uint32_t)(v97 + 1);
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    a2 = local_1ec;
                                                                    goto L_b90;
                                                                continue_1431335da:
                                                                    v98 = (v92 - 1) & v92;
                                                                    v92 = v98;
                                                                } while (v92 != 0);
                                                            }
                                                            v99 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                                            if (v99 != 0) break;
                                                            v86 = v87 + 1;
                                                        }
                                                        v100 = a3->f0x64_32;
                                                        if (v100 != (uint32_t)v82 * 1392 / 100) break;
                                                        v84 = v100;
                                                    }
                                                    v101 = v84 << 1;
                                                    v102 = mulhi_u64((uint64_t)(v101 < 17 ? 16 : v101) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v103 = (v102 >> 1) | v102;
                                                    v104 = (v103 >> 2) | v103;
                                                    v105 = (v104 >> 4) | v104;
                                                    v106 = (v105 >> 8) | v105;
                                                    v107 = ((v106 >> 16) | v106) + 1;
                                                    r13 = v107 >> 4;
                                                    v7 = r13 * 1808;
                                                    v108 = sub_144d9c140(16, v7);
                                                    a3->f0x68_64 = v108;
                                                    a3->f0x60_32 = (uint32_t)(v107 >> 4);
                                                    v109 = 0;
                                                    do {
                                                        *(uint64_u *)(v108 + v109) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v108 + v109))) + 8) = 0x8080808080808080;
                                                        v109 = v109 + 1808;
                                                    } while (v7 != v109);
                                                    if (!v83) {
                                                        v110 = (uint64_t)(uint32_t)v82 * 1808 + v44;
                                                        v111 = (void *)v44;
                                                        do {
                                                            v112 = ((char *)(v111)) + 16;
                                                            v113 = 0;
                                                            do {
                                                                v114 = ((char *)(v111)) + v113;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v114)) goto continue_b75;
                                                                v115 = (void *)a3->f0x68_64;
                                                                v116 = ((char *)(v112)) + v113 * 112;
                                                                v117 = *(uint32_u *)v116;
                                                                v118 = a3->f0x60_32 - 1;
                                                                v119 = (v117 >> 7) & v118;
                                                                for (;;) {
                                                                    r13 = v119 * 1808;
                                                                    v120 = ((char *)(v115)) + r13;
                                                                    v121 = *(uint128_t *)v120;
                                                                    v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                                                                    if (v122 != 0) break;
                                                                    v119 = ((uint32_t)v119 + 1) & v118;
                                                                }
                                                                v123 = ctz32(v122);
                                                                *(uint8_t *)(((char *)(v120)) + v123) = (uint8_t)v117 & 0x7f;
                                                                v124 = ((char *)(v120)) + v123 * 112;
                                                                *(uint32_u *)(((char *)(v124)) + 16) = *(uint32_u *)v116;
                                                                *(ptr_u *)(((char *)(v124)) + 32) = (void *)&g_14671b038;
                                                                v125 = *(v256_u *)(((char *)(v116)) + 24);
                                                                v126 = *(v256_u *)(((char *)(v116)) + 70);
                                                                *(v256_u *)(((char *)(v124)) + 72) = *(v256_u *)(((char *)(v116)) + 56);
                                                                *(v256_u *)(((char *)(v124)) + 40) = v125;
                                                                *(v256_u *)(((char *)(v124)) + 86) = v126;
                                                                *(uint8_t *)v114 = 128;
                                                                v7 = v122;
                                                            continue_b75:
                                                                v113 = v113 + 1;
                                                            } while (v113 != 16);
                                                            v111 = ((char *)(v111)) + 1808;
                                                        } while ((uint64_t)v111 != v110);
                                                    }
                                                    if (v44 != 0) {
                                                        sub_144d9c130(v44);
                                                    }
                                                    v82 = a3->f0x60_32;
                                                    v45 = local_1f0;
                                                }
                                                v127 = ctz32(v99);
                                                v128 = (v87 << 4) | v127;
                                                *(uint8_t *)(((char *)(v88)) + v127) = local_1f8;
                                                a3->f0x64_32 = a3->f0x64_32 + 1;
                                                v129 = (void *)a3->f0x68_64;
                                                v130 = a3->f0x60_32 << 4;
                                                if (v128 == v130) {
                                                    v131 = v128;
                                                } else {
                                                    v131 = v128;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v129)) + (uint64_t)(v131 >> 4) * 1808 + (v131 & 0xf)))) break;
                                                        v132 = v131 + 1;
                                                        if (v130 == v132) {
                                                            v131 = v130;
                                                            break;
                                                        }
                                                        v131 = v132;
                                                    }
                                                }
                                                v75 = local_1fc;
                                                v133 = (uint64_t)(v131 & 0xf) * 112 + ((uint64_t)v129 + (uint64_t)(v131 >> 4) * 1808);
                                                *(uint32_u *)(v133 + 16) = v45;
                                                *(ptr_u *)(v133 + 32) = (void *)&g_14671b038;
                                                v134 = *(v256_u *)&local_1a8[112];
                                                v135 = *(v256_u *)&local_1a8[158];
                                                *(v256_u *)(v133 + 72) = *(v256_u *)&local_1a8[144];
                                                *(v256_u *)(v133 + 40) = v134;
                                                *(v256_u *)(v133 + 86) = v135;
                                                a2 = local_1ec;
                                            }
                                        L_b90:
                                            v136 = local_1d4;
                                            v25 = (void *)local_1b0;
                                            v137 = local_1b8;
                                            if (v75 == v136) {
                                                v138 = v136;
                                                goto continue_b98;
                                            }
                                            v138 = v75 + 1;
                                            for (;;) {
                                                v139 = v138 == v136;
                                                if (v138 >= v136) {
                                                    if (v139) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v138 >> 4) * 1808 + (v138 & 0xf)))) goto continue_b98;
                                                v138 = v138 + 1;
                                            }
                                            v138 = v136;
                                        continue_b98:
                                            local_1fc = v138;
                                            v31 = (uint64_t)(v138 >> 4) * 1808 + (v138 & 0xf) * 112 + 16;
                                        } while (v31 != v137);
                                        v23 = local_1d0;
                                        v6 = *(uint128_t *)&local_1a8[96];
                                        v7 = local_1c0;
                                        v3 = 1;
                                    }
                                }
                                v140 = *(uint32_u *)(v23 + 8);
                                v141 = *(float_u *)(v23 + 12);
                                v142 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v140, v6) | (uint32_t)v_fcmp_ugt32x4(0, v140)) & 1;
                                v143 = v142 == 0;
                                if (v142 == 0) {
                                    v6 = v140;
                                }
                                self = (struct class_1463cdb30 *)local_1e8;
                                v5 = local_1e0;
                                v7 = v143 ? v23 : v7;
                                if (!(v141 > v8)) goto continue_b21;
                                local_1c8 = v23;
                                v8 = v141;
                                goto continue_b21;
                            continue_14313317c:
                                v144 = (v20 - 1) & v20;
                                v20 = v144;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                    self = (struct class_1463cdb30 *)local_1e8;
                    v5 = local_1e0;
                }
            }
        continue_b21:
            v5 = v5 + 1;
        } while (v5 < self->f0xa8_16);
        v2 = v7 != 0;
        if (v7 != 0) {
            *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)(v7 + 16);
            *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)(v7 + 48);
            a3->f0x8_32 = *(uint32_u *)(v7 + 8);
            if (*(uint8_t *)(v7 + 84) != 0) {
                v145 = 133;
            } else {
                v145 = *(uint32_u *)(v7 + 80);
            }
            a3->f0x50_32 = v145;
            a3->f0x55_8 = *(uint8_t *)(v7 + 85);
        }
        v146 = (struct s_143133040_33 *)local_1c8;
        if (v146 == NULL) {
            v1 = 0;
        } else {
            *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(((char *)((void *)v146)) + 32);
            *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)(((char *)((void *)v146)) + 64);
            a3->f0xc_32 = v146->f0xc_32;
            v1 = 1;
        }
    }
    return ((v1 & v2) | v3) & 1;
}
