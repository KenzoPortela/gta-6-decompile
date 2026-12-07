#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141117b00.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfb8c0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"

void sub_141117b00(struct s_141117b00_0 *a1, struct s_141117b00_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v15, *v17, *v20, *v21, *v22, *v25, *v27, *v34, *v35, *v40, *v41, *v56, *v58,
        *v62, *v64, *v66, *v76, *v78, *v81, *v91, *v93, *v96, *v107, *v110, *v117, *v121, *v126, *v130,
        *v133;
    uint64_t v2, v3, v7, v10, v11, v16, v18, v26, v42, v43, v45, v54, v55, v57, v60, v61, v63, v65, v69,
        v80, v84, v95, v100, v118, v123, v128;
    uint16_t v4, v9, v14, v24, v33, v97, v112, v113, v114;
    uint8_t v8, v13, v59;
    uint32_t v12, v19, v32, v53, v73, v88, v104, v108, v116, v122, v127, v131, v134, v135;
    int32_t v23, v52, v115, v119, v120, v124, v125, v129;
    v256_t v28, v31;
    uint128_t v29, v30, v38, v39, v50, v51, v67, v68, v70, v71, v72, v75, v77, v79, v82, v83, v85, v86,
        v87, v90, v92, v94, v98, v99, v101, v102, v103, v106, v109, v111;
    float v36, v37, v49;
    double v44, v46, v47, v48;
    int64_t v74, v89, v105, v132;
    uint8_t local_91;
    uint16_t local_90;
    uint16_t local_8e;
    uint32_t local_8c;

    v1 = (void *)a5;
    v2 = VCALL(a1, 11)(a1);
    v3 = (uint32_t)v2;
    if ((int32_t)v2 <= *(uint16_u *)&g_14877de60) {
        if ((uint32_t)v2 == 0) {
            return;
        }
    } else {
        v4 = *(uint16_u *)&g_14877de58;
        v5 = *(ptr_u *)&g_14877de50;
        v6 = (void *)sub_144d9c140(1, v3);
        if (v4 != 0) {
            if (v4 == 16) {
                *(uint128_u *)v6 = *(uint128_u *)v5;
                goto L_b88;
            }
            if (v4 == 32) {
                *(v256_u *)v6 = *(v256_u *)v5;
                goto L_b88;
            }
            memcpy(v6, v5, v4);
        }
        if (v5 != NULL) {
        L_b88:
            sub_144d9c130(v5);
        }
        *(uint16_u *)&g_14877de60 = v2;
        *(ptr_u *)&g_14877de50 = v6;
        *(uint16_u *)&g_14877de58 = v2;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((uint16_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, (uint32_t)v7);
        v10 = sub_144dd75e0(v9);
        v11 = *(uint64_u *)&g_14877de50 + v7;
        *(uint8_t *)v11 = v10;
        if ((uint32_t)v10 != 15 && (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & *(uint32_u *)&g_149188518) != 0) {
            v12 = (uint32_t)v10 + 16;
            *(uint8_t *)v11 = v12;
            v10 = v12;
        }
        v7 = v7 + 1;
        v13 = v8 | ((uint8_t)v10 != 15);
        v8 = v13;
    } while (v3 != v7);
    if ((v13 & 1) == 0) {
        return;
    }
    v14 = *(uint16_u *)&g_1497df888;
    v15 = *(ptr_u *)&g_1497df880;
    if (v14 != *(uint16_u *)&g_1497df88a) {
        v16 = v14;
        v17 = v15;
    } else {
        v18 = (uint64_t)v14 << 3;
        v17 = (void *)sub_144d9c140(4, (v18 + 64) * 3);
        memcpy(v17, v15, v18 + ((uint64_t)v14 << 4));
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        *(uint16_u *)&g_1497df88a = v14 + 8;
        *(ptr_u *)&g_1497df880 = v17;
        v16 = *(uint16_u *)&g_1497df888;
    }
    v19 = *(uint32_u *)&g_14877dea0;
    *(uint16_u *)&g_1497df888 = v16 + 1;
    v20 = v17 + (uint64_t)(uint16_t)v16 * 24;
    *(uint32_u *)v20 = v19;
    v21 = v20 + 8;
    *(uint32_u *)v21 = *(uint32_u *)&g_14877deb0;
    v22 = v20 + 16;
    *(uint32_u *)v22 = *(uint32_u *)&g_14877dec0;
    v23 = a1->f0xd0_32;
    if (v23 <= *(uint16_u *)&g_14877de78) {
        if (v23 <= 0) goto L_b38;
    } else {
        v24 = *(uint16_u *)&g_14877de70;
        v25 = *(ptr_u *)&g_14877de68;
        v26 = (uint64_t)(uint32_t)v23 + 1024;
        v27 = (void *)sub_144d9c140(2, ((uint64_t)(uint32_t)v23 << 1) + 2048);
        if (v24 != 0) {
            if (v24 != 16) {
                if (v24 != 32) {
                    memcpy(v27, v25, (uint32_t)v24 << 1);
                    goto L_b19;
                }
                v28 = *(v256_u *)v25;
                *(v256_u *)(v27 + 32) = *(v256_u *)(v25 + 32);
                v29 = trunc128_256(v28);
                v30 = extract128_256(v28, 128);
            } else {
                v31 = *(v256_u *)v25;
                v29 = trunc128_256(v31);
                v30 = extract128_256(v31, 128);
            }
            *(v256_u *)v27 = concat256_128(v30, v29);
            goto L_b30;
        }
    L_b19:
        if (v25 != NULL) {
        L_b30:
            sub_144d9c130(v25);
        }
        v32 = *(uint16_u *)&g_14877de90;
        *(uint16_u *)&g_14877de78 = v26;
        *(ptr_u *)&g_14877de68 = v27;
        *(uint16_u *)&g_14877de70 = v26;
        if ((uint32_t)v26 > v32) {
            v33 = *(uint16_u *)&g_14877de88;
            v34 = *(ptr_u *)&g_14877de80;
            v35 = (void *)sub_144d9c140(1, v26);
            if (v33 != 0) {
                if (v33 == 16) {
                    *(uint128_u *)v35 = *(uint128_u *)v34;
                    goto L_b95;
                }
                if (v33 == 32) {
                    *(v256_u *)v35 = *(v256_u *)v34;
                    goto L_b95;
                }
                memcpy(v35, v34, v33);
            }
            if (v34 != NULL) {
            L_b95:
                sub_144d9c130(v34);
            }
            *(uint16_u *)&g_14877de90 = v26;
            *(ptr_u *)&g_14877de80 = v35;
        }
        *(uint16_u *)&g_14877de88 = v26;
    }
    v36 = as_f32((uint32_t)*(uint128_t *)a2);
    v37 = as_f32((uint32_t)*(uint128_t *)((void *)a2 + 16));
    v38 = a2->f0x4_32;
    v39 = a2->f0x14_32;
    v40 = *(ptr_u *)&g_14877de68;
    v41 = *(ptr_u *)&g_14877de80;
    v42 = 1;
    v43 = 0;
    do {
        v44 = (double)a1->f0x94_f32;
        v45 = a1->f0xb0_64 + (v42 << 1);
        v46 = f64_fma((double)(int32_t)*(int16_u *)(v45 - 2), (double)a1->f0x90_f32, (double)a1->f0xa0_f32);
        v47 = (double)a1->f0xa4_f32;
        v48 = (double)(int32_t)*(int16_u *)v45;
        *(uint16_u *)(v40 + (v43 << 1)) = 0xffff;
        v49 = (float)v46;
        v50 = (uint128_t)as_u32((float)f64_fma(v48, v44, v47));
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        *(uint8_t *)(v41 + v43) = ((v49 > v37) << 1) | (v36 > v49) | (((v_fcmp_uge32x4(v51, v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) | (((v_fcmp_uge32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 3);
        v43 = v43 + 1;
        v42 = v42 + 3;
    } while ((uint32_t)v23 != v43);
L_b38:
    v52 = a1->f0xd4_32;
    if (v52 < 1) {
        v53 = 0;
    } else {
        v54 = 0;
        v55 = 8;
        v53 = 0;
        do {
            v56 = (void *)a1->f0x88_64;
            v57 = VCALL(a1, 29)(a1, (uint32_t)v54);
            v58 = v56 + v55;
            if ((*(uint8_t *)(v58 - 5) & 7) != 0) goto continue_b78;
            v59 = *(uint8_t *)(*(uint64_u *)&g_14877de50 + (uint32_t)v57);
            if (v59 == 15) goto continue_b78;
            v60 = *(uint16_u *)(v58 - 4);
            v61 = *(uint16_u *)(v58 - 2);
            v62 = *(ptr_u *)&g_14877de80;
            v63 = *(uint16_u *)v58;
            local_91 = v59;
            if ((*(uint8_t *)(v62 + v63) & (*(uint8_t *)(v62 + v61) & *(uint8_t *)(v62 + v60))) == 0) {
                v64 = *(ptr_u *)&g_14877de68;
                v65 = v60 << 1;
                v66 = v64 + v65;
                if (*(uint16_u *)v66 == 0xffff) {
                    v67 = *(uint128_u *)&a1->f0x90_32;
                    v68 = *(uint128_u *)&a1->f0xa0_32;
                    v69 = a1->f0xb0_64 + v60 * 6;
                    v70 = insert128((uint128_t)*(uint32_u *)v69, *(uint16_u *)(v69 + 4), 32, 16);
                    v71 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v70, v70, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v67, v67, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v68, v68, 0, 1, 2, 0))));
                    v72 = v_fsub32x4(v71, *(uint128_u *)a3);
                    *(uint16_u *)v66 = v53;
                    v73 = *(uint32_u *)&g_14877dea0;
                    if (v73 != *(uint32_u *)&g_14877dea4) {
                        v74 = v73;
                    } else {
                        sub_145bfbb60(v73 + 1024, v73);
                        v74 = *(uint32_u *)&g_14877dea0;
                        v64 = *(ptr_u *)&g_14877de68;
                    }
                    __unknown("unlifted vcvtps2ph",   v72,   &v75);
                    v76 = *(ptr_u *)&g_14877de98;
                    v53 = v53 + 1;
                    *(uint32_u *)&g_14877dea0 = v74 + 1;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v72, v72, 1, 1, 3, 3),   &v77);
                    v78 = v76 + (uint64_t)(uint32_t)v74 * 6;
                    *(uint16_u *)v78 = v75;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v72, v72, 1, 2),   &v79);
                    *(uint16_u *)(v78 + 2) = v77;
                    *(uint16_u *)(v78 + 4) = v79;
                    *(uint128_t *)a4 = v_fmin_x86_32x4(v71, *(uint128_u *)a4);
                    *(uint128_t *)v1 = v_fmax_x86_32x4(v71, *(uint128_u *)v1);
                }
                v80 = v61 << 1;
                v81 = v64 + v80;
                if (*(uint16_u *)v81 == 0xffff) {
                    v82 = *(uint128_u *)&a1->f0x90_32;
                    v83 = *(uint128_u *)&a1->f0xa0_32;
                    v84 = a1->f0xb0_64 + v61 * 6;
                    v85 = insert128((uint128_t)*(uint32_u *)v84, *(uint16_u *)(v84 + 4), 32, 16);
                    v86 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v85, v85, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v82, v82, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v83, v83, 0, 1, 2, 0))));
                    v87 = v_fsub32x4(v86, *(uint128_u *)a3);
                    *(uint16_u *)v81 = v53;
                    v88 = *(uint32_u *)&g_14877dea0;
                    if (v88 != *(uint32_u *)&g_14877dea4) {
                        v89 = v88;
                    } else {
                        sub_145bfbb60(v88 + 1024, v88);
                        v89 = *(uint32_u *)&g_14877dea0;
                        v64 = *(ptr_u *)&g_14877de68;
                    }
                    __unknown("unlifted vcvtps2ph",   v87,   &v90);
                    v91 = *(ptr_u *)&g_14877de98;
                    v53 = v53 + 1;
                    *(uint32_u *)&g_14877dea0 = v89 + 1;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v87, v87, 1, 1, 3, 3),   &v92);
                    v93 = v91 + (uint64_t)(uint32_t)v89 * 6;
                    *(uint16_u *)v93 = v90;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v87, v87, 1, 2),   &v94);
                    *(uint16_u *)(v93 + 2) = v92;
                    *(uint16_u *)(v93 + 4) = v94;
                    *(uint128_t *)a4 = v_fmin_x86_32x4(v86, *(uint128_u *)a4);
                    *(uint128_t *)v1 = v_fmax_x86_32x4(v86, *(uint128_u *)v1);
                }
                v95 = v63 << 1;
                v96 = v64 + v95;
                v97 = *(uint16_u *)v96;
                if (v97 == 0xffff) {
                    v98 = *(uint128_u *)&a1->f0x90_32;
                    v99 = *(uint128_u *)&a1->f0xa0_32;
                    v100 = a1->f0xb0_64 + v63 * 6;
                    v101 = insert128((uint128_t)*(uint32_u *)v100, *(uint16_u *)(v100 + 4), 32, 16);
                    v102 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v101, v101, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v98, v98, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v99, v99, 0, 1, 2, 0))));
                    v103 = v_fsub32x4(v102, *(uint128_u *)a3);
                    *(uint16_u *)v96 = v53;
                    v104 = *(uint32_u *)&g_14877dea0;
                    if (v104 != *(uint32_u *)&g_14877dea4) {
                        v105 = v104;
                    } else {
                        sub_145bfbb60(v104 + 1024, v104);
                        v105 = *(uint32_u *)&g_14877dea0;
                        v64 = *(ptr_u *)&g_14877de68;
                    }
                    __unknown("unlifted vcvtps2ph",   v103,   &v106);
                    v107 = *(ptr_u *)&g_14877de98;
                    v108 = v53 + 1;
                    *(uint32_u *)&g_14877dea0 = v105 + 1;
                    local_8c = v108;
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v103, v103, 1, 1, 3, 3),   &v109);
                    v110 = v107 + (uint64_t)(uint32_t)v105 * 6;
                    *(uint16_u *)v110 = v106;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v103, v103, 1, 2),   &v111);
                    *(uint16_u *)(v110 + 2) = v109;
                    *(uint16_u *)(v110 + 4) = v111;
                    *(uint128_t *)a4 = v_fmin_x86_32x4(v102, *(uint128_u *)a4);
                    *(uint128_t *)v1 = v_fmax_x86_32x4(v102, *(uint128_u *)v1);
                    v112 = *(uint16_u *)(v64 + v95);
                } else {
                    local_8c = v53;
                    v112 = v97;
                    v108 = v53;
                }
                v113 = *(uint16_u *)(v64 + v65);
                v114 = *(uint16_u *)(v64 + v80);
                v115 = *(uint32_u *)&g_14877deb0;
                v116 = *(uint32_u *)&g_14877deb4;
                v117 = *(ptr_u *)&g_14877dea8;
                local_8e = v112;
                local_90 = v114;
                if ((uint32_t)v115 != v116) {
                    v118 = (uint32_t)v115;
                    v119 = v116;
                } else {
                    v120 = v115 + 3072;
                    if (v115 == -3072) {
                        v121 = NULL;
                    } else {
                        v121 = (void *)sub_144d9c140(2, (int64_t)v120 << 1);
                    }
                    memcpy(v121, v117, (int64_t)v115 << 1);
                    if (v117 != NULL) {
                        sub_144d9c130(v117);
                    }
                    *(uint32_u *)&g_14877deb4 = v120;
                    *(ptr_u *)&g_14877dea8 = v121;
                    v118 = *(uint32_u *)&g_14877deb0;
                    v117 = v121;
                    v119 = v120;
                }
                v122 = v118 + 1;
                *(uint32_u *)&g_14877deb0 = v122;
                *(uint16_u *)(v117 + ((uint64_t)(uint32_t)v118 << 1)) = v113;
                if (v122 != (uint32_t)v119) {
                    v123 = v122;
                    v124 = v119;
                } else {
                    v125 = v119 + 3072;
                    if (v119 == -3072) {
                        v126 = NULL;
                    } else {
                        v126 = (void *)sub_144d9c140(2, (int64_t)v125 << 1);
                    }
                    memcpy(v126, v117, (int64_t)v119 << 1);
                    sub_144d9c130(v117);
                    *(uint32_u *)&g_14877deb4 = v125;
                    *(ptr_u *)&g_14877dea8 = v126;
                    v123 = *(uint32_u *)&g_14877deb0;
                    v117 = v126;
                    v124 = v125;
                }
                v127 = v123 + 1;
                *(uint32_u *)&g_14877deb0 = v127;
                *(uint16_u *)(v117 + ((uint64_t)(uint32_t)v123 << 1)) = v114;
                if (v127 != (uint32_t)v124) {
                    v128 = v127;
                } else {
                    v129 = v124 + 3072;
                    if (v124 == -3072) {
                        v130 = NULL;
                    } else {
                        v130 = (void *)sub_144d9c140(2, (int64_t)v129 << 1);
                    }
                    memcpy(v130, v117, (int64_t)v124 << 1);
                    sub_144d9c130(v117);
                    *(uint32_u *)&g_14877deb4 = v129;
                    *(ptr_u *)&g_14877dea8 = v130;
                    v128 = *(uint32_u *)&g_14877deb0;
                    v117 = v130;
                }
                *(uint32_u *)&g_14877deb0 = v128 + 1;
                *(uint16_u *)(v117 + ((uint64_t)(uint32_t)v128 << 1)) = v112;
                v131 = *(uint32_u *)&g_14877dec0;
                if (v131 == *(uint32_u *)&g_14877dec4) {
                    sub_145cb4be0(&g_14877deb8, v131 + 1024, v131);
                    v132 = *(uint32_u *)&g_14877dec0;
                } else {
                    v132 = v131;
                }
                v133 = *(ptr_u *)&g_14877deb8;
                *(uint32_u *)&g_14877dec0 = v132 + 1;
                *(uint8_t *)(v133 + (uint32_t)v132) = v59;
                v53 = v108;
            }
        continue_b78:
            v54 = v54 + 1;
            v55 = v55 + 16;
        } while ((uint64_t)v52 != v54);
    }
    v134 = *(uint32_u *)&g_14877dec0;
    v135 = *(uint32_u *)v22;
    *(uint32_u *)(v20 + 20) = v134 - v135;
    *(uint32_u *)(v20 + 12) = *(uint32_u *)&g_14877deb0 - *(uint32_u *)v21;
    if (v134 != v135) {
        *(uint32_u *)(v20 + 4) = v53;
        return;
    }
    *(uint16_u *)&g_1497df888 = *(uint16_u *)&g_1497df888 - 1;
    return;
}
