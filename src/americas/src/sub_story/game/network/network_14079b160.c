#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/network/network_144f508b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd02e0.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/control/control_1453599d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5a0.h"

void sub_14079b160(struct s_14079b160_0 *a1, struct s_14079b160_1 *a2)
{
    void *v1, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v36, *v38, *v40, *v77, *v78, *v91,
        *v94, *v97, *v108, *v109, *v123;
    uint128_t v2, v6, v7, v8, v9, v10, v12, v15, v43, v46, v49, v52, v55, v58, v61, v64;
    uint32_t v3, v4, v5, v23, v35, v37, v41, v75, v79, v89, v106, v110, v113, v121, v124;
    uint16_t v11, v13, v14;
    struct s_14079b160_32 *v16, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v60,
        *v62, *v63, *v65, *v66;
    struct s_14079b160_33 *v17;
    uint64_t v18, v19, v20, v21, v24, v34, v39, v42, v70, v71, v72, v73, v76, v80, v81, v84, v85, v86,
        v87, v90, v93, v95, v96, v98, v101, v102, v103, v104, v107, v111, v112, v116, v117, v118, v119,
        v122, v126, v127;
    bool v22, v74, v88, v105, v120;
    uint8_t v67;
    struct s_14079b160_34 *v68, *v82, *v92, *v99;
    struct s_14079b160_37 *v69;
    struct s_14079b160_36 *v83;
    struct s_14079b160_35 *v100;
    struct s_14079b160_39 *v114, *v125;
    struct s_14079b160_40 *v115;
    uint128_t local_58;

    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 300), (uint128_t)a2->f0x148_32, 0, 1, 2, 4);
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 288), *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(*(uint128_t *)((void *)a2 + 416), (uint128_t)a2->f0x138_32, 0, 1, 2, 4);
    v2 = v_shuffle32x4((uint128_t)a2->f0x1ac_32, *(uint128_u *)((void *)a2 + 432), 0, 3, 4, 5);
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v2, v2, 0, 2, 7, 5);
    a1->f0x3c_32 = ((uint32_t)a2->f0x28a_8 << 16) | a2->f0x288_16 | 0xff000000;
    a1->f0x94_32 = a2->f0x13c_32;
    a1->f0x98_32 = a2->f0x140_32;
    sub_14552b290(a1, a2->f0x291_8);
    a1->f0x11e_8 = a2->f0x292_8;
    a1->f0x9c_32 = a2->f0x144_32;
    a1->f0x11f_8 = a2->f0x293_8;
    a1->f0x120_8 = a2->f0x294_8;
    a1->f0xe8_32 = a2->f0x150_32;
    a1->f0xc8_64 = a2->f0x154_64;
    a1->f0xd0_32 = (a2->f0x284_32 << 16) | a2->f0x282_16 | 0xff000000;
    a1->f0xd4_32 = a2->f0x15c_32;
    a1->f0x118_8 = a2->f0x28d_8;
    a1->f0x119_8 = a2->f0x28e_8;
    a1->f0x11b_8 = a2->f0x28f_8;
    a1->f0x11c_8 = a2->f0x290_8;
    a1->f0xc0_16 = a2->f0x274_16;
    a1->f0xc2_16 = a2->f0x276_16;
    *(uint128_u *)((void *)a1 + 168) = *(uint128_u *)((void *)a2 + 360);
    a1->f0xb8_32 = a2->f0x178_32;
    a1->f0x58_64 = a2->f0x10_64;
    a1->f0xbc_32 = ((uint32_t)a2->f0x287_8 << 16) | a2->f0x285_16 | 0xff000000;
    a1->f0xd8_64 = a2->f0x160_64;
    a1->f0xe0_16 = a2->f0x270_16;
    a1->f0xe2_16 = a2->f0x272_16;
    v3 = a2->f0x1f4_32;
    v4 = a2->f0x260_32 == 0 ? v3 : v3 & 0xfffe7fff;
    a1->f0xf0_32 = v4;
    a1->f0xf4_64 = a2->f0x1fc_64;
    a1->f0xfc_32 = a2->f0x210_32;
    a1->f0x68_64 = a2->f0x240_64;
    v5 = f32_to_i64_trunc(a2->f0x248_f32);
    a1->f0x11a_8 = v5 < 255 ? v5 : 255;
    a1->f0xa0_32 = a2->f0x24c_32;
    a1->f0x108_64 = a2->f0x250_64;
    a1->f0xa4_32 = a2->f0x258_32;
    a1->f0x110_32 = a2->f0x25c_32;
    a1->f0x114_32 = a2->f0x260_32;
    a1->f0x60_64 = a2->f0x18_64;
    a1->f0xc4_32 = a2->f0x1e8_32;
    a1->f0xe4_16 = a2->f0x278_16;
    a1->f0xe6_16 = a2->f0x27a_16;
    a1->f0x100_64 = a2->f0x264_64;
    if ((uint8_t)sub_144ed92b0(v4) != 0) {
        *(v256_u *)&a1->f0x70_64 = v256(0, 0, 0, 0);
        a1->f0x8e_8 = a2->f0x28c_8;
        __unknown("unlifted vcvtps2ph",   a2->f0x214_32,   &v6);
        a1->f0x78_16 = v6;
        __unknown("unlifted vcvtps2ph",   a2->f0x218_32,   &v7);
        a1->f0x7a_16 = v7;
        __unknown("unlifted vcvtps2ph",   a2->f0x21c_32,   &v8);
        a1->f0x7c_16 = v8;
        __unknown("unlifted vcvtps2ph",   a2->f0x228_32,   &v9);
        a1->f0x8c_16 = v9;
        a1->f0x70_64 = a2->f0x22c_64;
        a1->f0x7e_16 = a2->f0x280_16;
        sub_144e3afb0((void *)a1 + 112, a2->f0x220_32);
        if (a1->f0x8e_8 != 2) {
            __unknown("unlifted vcvtps2ph",   a2->f0x224_32,   &v10);
            a1->f0x80_16 = v10;
        } else {
            v11 = a2->f0x27e_16;
            __unknown("unlifted vcvtps2ph",   0.0,   &v12);
            a1->f0x8a_16 = v11;
            v13 = a2->f0x27c_16;
            if (v13 != (uint16_t)v12) {
                v14 = v13;
            } else {
                __unknown("unlifted vcvtps2ph",   1.0f,   &v15);
                v14 = (uint32_t)v15;
            }
            a1->f0x88_16 = v14;
            a1->f0x80_32 = a2->f0x234_32;
            a1->f0x84_32 = a2->f0x238_32;
        }
        a1->f0x90_32 = a2->f0x23c_32;
    }
    if ((a1->f0x9a_8 & 4) != 0) {
        v16 = (struct s_14079b160_32 *)a1->f0x40_64;
        if (v16 == NULL) {
            v17 = *(ptr_u *)&g_1492e32d0;
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 == v21) {
                    v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v24 = v17->f0x28_64 + v19;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                    v25 = (void *)v17->f0x0_64;
                    if (v25 == NULL) break;
                    v16 = v25 + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v16);
                    }
                    sub_1453599d0(v16);
                    a1->f0x40_64 = (uint64_t)v16;
                    goto L_b17;
                }
                v18 = v22 ? v18 : v21;
            }
            __trap("bp");
        }
    L_b17:
        v16->f0x4_32 = 0;
        v16->f0x14_32 = 0;
        v26 = (void *)a2 + 32;
        v27 = (void *)a2 + 64;
        v28 = (void *)a2 + 96;
        v29 = (void *)a2 + 128;
        v30 = (void *)a2 + 160;
        v31 = (void *)a2 + 192;
        v32 = (void *)a2 + 224;
        v33 = (void *)a2 + 256;
        v34 = v_truncsats16to8x8(v_sgt16x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v26)), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v27)), 16, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v28)), 32, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v29)), 48, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v30)), 64, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v31)), 80, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v32)), 96, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v33)), 112, 16), 0));
        v35 = popcnt32((uint32_t)(uint8_t)movemask8x16(((uint128_t)v34 << 64) | v34));
        if (v16->f0x0_32 < v35) {
            v36 = (void *)sub_144d9c140(16, (uint8_t)((uint8_t)v35 << 4));
            v37 = v16->f0x4_32;
            if (v37 != 0) {
                v38 = (void *)v16->f0x8_64;
                if (v37 == 1) {
                    *(uint128_t *)v36 = *(uint128_t *)v38;
                } else if (v37 != 2) {
                    memcpy(v36, v38, (uint64_t)v37 << 4);
                } else {
                    *(v256_u *)v36 = *(v256_u *)v38;
                }
            }
            v39 = v16->f0x8_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v16->f0x8_64 = (uint64_t)v36;
            v16->f0x0_32 = v35;
            v16 = (struct s_14079b160_32 *)a1->f0x40_64;
        }
        if (v16->f0x10_32 < v35) {
            v40 = (void *)sub_144d9c140(4, v35 << 2);
            v41 = v16->f0x14_32;
            if (v41 != 0) {
                memcpy(v40, v16->f0x18_64, (uint64_t)v41 << 2);
            }
            v42 = v16->f0x18_64;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            v16->f0x18_64 = (uint64_t)v40;
            v16->f0x10_32 = v35;
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v43 = a2->f0x30_32;
            v44 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v26;
            sub_144fd02e0(v44, &local_58, v43);
            v45 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v45, (uint8_t)(v45->f0x4_32 - 1), a2->f0x34_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v46 = a2->f0x50_32;
            v47 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v27;
            sub_144fd02e0(v47, &local_58, v46);
            v48 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v48, (uint8_t)(v48->f0x4_32 - 1), a2->f0x54_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v49 = a2->f0x70_32;
            v50 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v28;
            sub_144fd02e0(v50, &local_58, v49);
            v51 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v51, (uint8_t)(v51->f0x4_32 - 1), a2->f0x74_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v52 = a2->f0x90_32;
            v53 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v29;
            sub_144fd02e0(v53, &local_58, v52);
            v54 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v54, (uint8_t)(v54->f0x4_32 - 1), a2->f0x94_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v55 = a2->f0xb0_32;
            v56 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v30;
            sub_144fd02e0(v56, &local_58, v55);
            v57 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v57, (uint8_t)(v57->f0x4_32 - 1), a2->f0xb4_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v58 = a2->f0xd0_32;
            v59 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v31;
            sub_144fd02e0(v59, &local_58, v58);
            v60 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v60, (uint8_t)(v60->f0x4_32 - 1), a2->f0xd4_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v61 = a2->f0xf0_32;
            v62 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v32;
            sub_144fd02e0(v62, &local_58, v61);
            v63 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v63, (uint8_t)(v63->f0x4_32 - 1), a2->f0xf4_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v64 = a2->f0x110_32;
            v65 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v33;
            sub_144fd02e0(v65, &local_58, v64);
            v66 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v66, (uint8_t)(v66->f0x4_32 - 1), a2->f0x114_8);
        }
    }
    v67 = a1->f0x11d_8;
    if ((uint8_t)sub_145229600(v67) == 0) {
        if ((uint8_t)sub_144ed4520(v67) == 0) {
            if ((uint8_t)sub_14537c400(v67) != 0) {
                v68 = (struct s_14079b160_34 *)a1->f0x50_64;
                if (v68 == NULL) {
                    v69 = *(ptr_u *)&g_148fe1068;
                    v70 = v69->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v70 == 0x1fffe) break;
                        v71 = (uint64_t)(uint32_t)v70 << 2;
                        v72 = (*(uint32_u *)(v69->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
                        v73 = atomic_cas64((uint64_t)&v69->f0x20_64, v70, v72);
                        v74 = v70 == v73;
                        if (v70 == v73) {
                            v75 = atomic_add32((uint64_t)&v69->f0x10_32, 1);
                            v76 = v69->f0x28_64 + v71;
                            *(uint32_u *)v76 = *(uint32_u *)v76 | v69->f0x30_32;
                            v77 = (void *)v69->f0x0_64;
                            if (v77 == NULL) break;
                            v68 = v77 + v69->f0x8_32 * (uint32_t)v70;
                            if (v69->f0x18_64 != 0) {
                                sub_14004c030(v69, v68);
                            }
                            sub_140438820(v68);
                            a1->f0x50_64 = (uint64_t)v68;
                            goto L_b90;
                        }
                        v70 = v74 ? v70 : v73;
                    }
                    __trap("bp");
                }
            L_b90:
                v68->f0x0_32 = a2->f0x1cc_32;
                *(uint32_u *)(a1->f0x50_64 + 4) = a2->f0x1d0_32;
                v78 = (void *)a1 + 80;
                v79 = a2->f0x1d4_32;
                v80 = 472;
                *(uint32_u *)(*(uint64_u *)v78 + 8) = v79;
                v81 = 12;
                *(uint32_u *)(*(uint64_u *)v78 + v81) = *(uint32_u *)((void *)a2 + v80);
            }
        } else {
            v82 = (struct s_14079b160_34 *)a1->f0x50_64;
            if (v82 == NULL) {
                v83 = *(ptr_u *)&g_148fe1060;
                v84 = v83->f0x20_64;
                for (;;) {
                    if ((uint32_t)v84 == 0x1fffe) break;
                    v85 = (uint64_t)(uint32_t)v84 << 2;
                    v86 = (*(uint32_u *)(v83->f0x28_64 + v85) & 0x1ffff) | (v84 & 0xffffffff00000000);
                    v87 = atomic_cas64((uint64_t)&v83->f0x20_64, v84, v86);
                    v88 = v84 == v87;
                    if (v84 == v87) {
                        v89 = atomic_add32((uint64_t)&v83->f0x10_32, 1);
                        v90 = v83->f0x28_64 + v85;
                        *(uint32_u *)v90 = *(uint32_u *)v90 | v83->f0x30_32;
                        v91 = (void *)v83->f0x0_64;
                        if (v91 == NULL) break;
                        v92 = v91 + v83->f0x8_32 * (uint32_t)v84;
                        if (v83->f0x18_64 != 0) {
                            sub_14004c030(v83, v92);
                        }
                        sub_1407cc710(v92);
                        a1->f0x50_64 = (uint64_t)v92;
                        v92->f0x0_32 = a2->f0x1dc_32;
                        v93 = 496;
                        v94 = (void *)a1 + 80;
                        v95 = 4;
                        *(uint32_u *)(*(uint64_u *)v94 + v95) = *(uint32_u *)((void *)a2 + v93);
                        goto L_b76;
                    }
                    v84 = v88 ? v84 : v87;
                }
                __trap("bp");
            }
            v82->f0x0_32 = a2->f0x1dc_32;
            v96 = 496;
            v97 = (void *)a1 + 80;
            v98 = 4;
            *(uint32_u *)(*(uint64_u *)v97 + v98) = *(uint32_u *)((void *)a2 + v96);
        }
    } else {
        v99 = (struct s_14079b160_34 *)a1->f0x50_64;
        if (v99 == NULL) {
            v100 = *(ptr_u *)&g_148fe1058;
            v101 = v100->f0x20_64;
            for (;;) {
                if ((uint32_t)v101 == 0x1fffe) break;
                v102 = (uint64_t)(uint32_t)v101 << 2;
                v103 = (*(uint32_u *)(v100->f0x28_64 + v102) & 0x1ffff) | (v101 & 0xffffffff00000000);
                v104 = atomic_cas64((uint64_t)&v100->f0x20_64, v101, v103);
                v105 = v101 == v104;
                if (v101 == v104) {
                    v106 = atomic_add32((uint64_t)&v100->f0x10_32, 1);
                    v107 = v100->f0x28_64 + v102;
                    *(uint32_u *)v107 = *(uint32_u *)v107 | v100->f0x30_32;
                    v108 = (void *)v100->f0x0_64;
                    if (v108 == NULL) break;
                    v99 = v108 + v100->f0x8_32 * (uint32_t)v101;
                    if (v100->f0x18_64 != 0) {
                        sub_14004c030(v100, v99);
                    }
                    sub_144e95ce0(v99);
                    a1->f0x50_64 = (uint64_t)v99;
                    goto L_b71;
                }
                v101 = v105 ? v101 : v104;
            }
            __trap("bp");
        }
    L_b71:
        v99->f0x0_32 = a2->f0x1bc_32;
        *(uint32_u *)(a1->f0x50_64 + 4) = a2->f0x1b8_32;
        *(uint32_u *)(a1->f0x50_64 + 16) = a2->f0x1c0_32;
        *(uint32_u *)(a1->f0x50_64 + 20) = a2->f0x1c4_32;
        v109 = (void *)a1 + 80;
        v110 = a2->f0x1c8_32;
        v111 = 492;
        *(uint32_u *)(*(uint64_u *)v109 + 8) = v110;
        v112 = 12;
        *(uint32_u *)(*(uint64_u *)v109 + v112) = *(uint32_u *)((void *)a2 + v111);
    }
L_b76:
    v113 = a2->f0x194_32;
    if (v113 != 0 && v113 != 0x6f0a89d4) {
        v114 = (struct s_14079b160_39 *)a1->f0x48_64;
        if (v114 == NULL) {
            v115 = *(ptr_u *)&g_14999f020;
            v116 = v115->f0x20_64;
            for (;;) {
                if ((uint32_t)v116 == 0x1fffe) break;
                v117 = (uint64_t)(uint32_t)v116 << 2;
                v118 = (*(uint32_u *)(v115->f0x28_64 + v117) & 0x1ffff) | (v116 & 0xffffffff00000000);
                v119 = atomic_cas64((uint64_t)&v115->f0x20_64, v116, v118);
                v120 = v116 == v119;
                if (v116 == v119) {
                    v121 = atomic_add32((uint64_t)&v115->f0x10_32, 1);
                    v122 = v115->f0x28_64 + v117;
                    *(uint32_u *)v122 = *(uint32_u *)v122 | v115->f0x30_32;
                    v123 = (void *)v115->f0x0_64;
                    if (v123 == NULL) break;
                    v114 = v123 + v115->f0x8_32 * (uint32_t)v116;
                    if (v115->f0x18_64 != 0) {
                        sub_14004c030(v115, v114);
                    }
                    *(v256_u *)((void *)v114 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v114 = v256(0, 0, 0, 0);
                    a1->f0x48_64 = (uint64_t)v114;
                    v124 = a2->f0x194_32;
                    goto L_b87;
                }
                v116 = v120 ? v116 : v119;
            }
            __trap("bp");
        }
        v124 = v113;
    L_b87:
        v114->f0x30_32 = v124;
        v125 = (struct s_14079b160_39 *)a1->f0x48_64;
        *(uint128_t *)v125 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 380), *(uint128_u *)v125, 0, 1, 2, 7);
        *(uint32_u *)(a1->f0x48_64 + 12) = a2->f0x198_32;
        *(uint32_u *)(a1->f0x48_64 + 44) = a2->f0x19c_32;
        v126 = a1->f0x48_64 + 32;
        *(uint128_t *)v126 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 392), *(uint128_u *)v126, 0, 1, 2, 7);
        *(uint128_t *)(a1->f0x48_64 + 16) = *(uint128_t *)a2;
        v127 = a1->f0x48_64 + 52;
        *(uint8_t *)v127 = (*(uint8_t *)v127 & 0xfe) | a2->f0x296_8;
    }
    sub_14552b5a0(a1, a2->f0x297_8 & 1);
    a1->f0x100_64 = a2->f0x264_64;
    a1->f0xec_32 = a2->f0x26c_32;
    return;
}
