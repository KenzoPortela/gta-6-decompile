#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e0540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/animation/animation_141c1a120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_145537290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"

int32_t sub_1418e0540(struct s_1418e0540_0 *a1)
{
    uint64_t v1, v5, v6, v10, v12, v13, v18, v19, v26, v28, v31, v32, v33, v36, v37, v44, v50, v51, v55,
        v57, v58, v61, v63, v64, v65, v66, v71, v72, v75, v77, v78, v79, v85, v86, v87, v89, v100, v105,
        v110, v111, v116, v119, v120, v122, v123;
    struct s_1418e0540_0 *v2;
    int64_t v3, v8;
    struct s_1418e0540_33 *v4, *v7;
    struct s_1418e0540_34 *v9;
    void *v11, *v14, *v21, *v22, *v39, *v42, *v59, *v60, *v88, *v90, *v92, *v101, *v108, *v113, *v114,
        *v117, *v124;
    struct s_1418e0540_35 *v15;
    uint16_t v16, v20, v41, v103, v106, v107, v126;
    uint32_t v17, v23, v25, v27, v29, v30, v38, v53, v54, v56, v62, v67, v68, v69, v74, v76, v91, v93,
        v94, v96, v98, v102, v109, v112, v115, v118, v121, v125, v127, v128, v129, v130;
    bool v24, v52;
    struct s_1418e0540_36 *v34;
    uint8_t v35, v70, v99;
    struct s_1418e0540_37 *v40, *v104;
    v256_t v43, v45, v46, v47, v49;
    uint128_t v48, v81, v82, v83, v84, v95, v97;
    struct s_1418e0540_43 *v73;
    struct s_1418e0540_44 *v80;
    uint8_t local_138[48];
    uint8_t local_104[28];
    uint8_t local_e8[80];

    v1 = a1->f0x270_64;
    *(ptr_u *)&local_138[32] = a1;
    if (v1 != 0) {
        sub_144d9c130(v1);
        v2 = *(ptr_u *)&local_138[32];
    } else {
        v2 = a1;
    }
    v2->f0x270_64 = 0;
    v2->f0x278_32 = 0;
    v3 = (uint64_t)*(uint16_u *)&g_147ed0c90 + 109;
    sub_1456e7c60((void *)a1 + 624, v3, 0);
    v4 = *(ptr_u *)&local_138[32];
    v4->f0x278_16 = v3;
    v5 = (uint64_t)v3 & 0xffff;
    if (v5 != 0) {
        memset(a1->f0x270_64, 0, (uint32_t)v5 << 3);
        v4 = *(ptr_u *)&local_138[32];
    }
    v6 = v4->f0x280_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
        v7 = *(ptr_u *)&local_138[32];
    } else {
        v7 = v4;
    }
    v7->f0x280_64 = 0;
    v7->f0x288_32 = 0;
    v8 = (uint64_t)*(uint16_u *)&g_147ed0c90 + 109;
    sub_141c1a120((void *)v4 + 640, v8, 0);
    v9 = *(ptr_u *)&local_138[32];
    v9->f0x288_16 = v8;
    v10 = (uint64_t)v8 & 0xffff;
    v11 = (void *)v9->f0x280_64;
    if (v10 != 0) {
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            *(ptr_u *)(v11 + v13) = (void *)&g_14678d1bb;
            v13 = v13 + 8;
        } while (v12 != v13);
        v11 = (void *)v4->f0x280_64;
    }
    *(ptr_u *)&local_e8[64] = (void *)v4 + 640;
    *(ptr_u *)&local_e8[72] = (void *)a1 + 624;
    *(ptr_u *)v11 = "None";
    v14 = (void *)v9 + 64;
    *(ptr_u *)&local_104[20] = v14;
    sub_1458f69f0(v14);
    v15 = *(ptr_u *)&local_138[32];
    v16 = v15->f0x28_16;
    if (v16 == 0) {
        v17 = 109;
    } else {
        v17 = 109;
        v18 = 0;
        v19 = 0;
        v20 = v16;
        do {
            v21 = (void *)v15->f0x20_64;
            *(uint32_u *)&local_138[40] = v17;
            v22 = *(ptr_u *)(v21 + v18 + 248);
            if (v22 != NULL) {
                *(uint32_u *)local_e8 = 2;
                v23 = (uint32_t)sub_1418e1050(&g_146dd09b8, v22, local_e8);
                v24 = *(uint32_u *)local_e8 != 0;
                v25 = v24 ? v17 : v23;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v22,   &v26);
                v27 = v15->f0x48_32;
                if (v27 == 0) {
                    sub_141922710(*(uint64_u *)&local_104[20]);
                    v15 = *(ptr_u *)&local_138[32];
                    v28 = v15->f0x48_32;
                    v26 = (uint32_t)v26;
                } else {
                    v28 = v27;
                }
                v29 = v15->f0x50_32;
                *(uint8_t *)&local_104[12] = v24;
                *(ptr_u *)&local_104[4] = v21;
                v30 = v29 + 1;
                v15->f0x50_32 = v30;
                if (v30 == (uint32_t)v28 && v15->f0x57_8 != 0) {
                    v31 = sub_1400f6200(v28);
                    sub_14043b290(*(uint64_u *)&local_104[20], (uint32_t)v31);
                    v26 = (uint32_t)v26;
                    v28 = v15->f0x48_32;
                }
                v32 = *(uint64_u *)*(uint64_u *)&local_104[20] + ((uint64_t)((uint32_t)v26 % (uint32_t)v28) << 3);
                v33 = *(uint64_u *)v32;
                v34 = (struct s_1418e0540_36 *)sub_144f97130(16);
                if (v34 != NULL) {
                    v34->f0x0_32 = v26;
                    v34->f0x4_32 = v25;
                    v34->f0x8_64 = v33;
                }
                v35 = *(uint8_t *)&local_104[12];
                v36 = *(uint64_u *)&local_104[4];
                *(ptr_u *)v32 = v34;
                v15 = *(ptr_u *)&local_138[32];
                *(uint32_u *)&local_138[40] = *(uint32_u *)&local_138[40] + v35;
                v37 = (uint64_t)v25 << 3;
                *(uint64_u *)(v15->f0x270_64 + v37) = v36 + v18;
                *(ptr_u *)(v15->f0x280_64 + v37) = v22;
                v20 = v15->f0x28_16;
            }
            v17 = *(uint32_u *)&local_138[40];
            v19 = v19 + 1;
            v18 = v18 + 272;
        } while (v19 < v20);
    }
    if (v17 > v15->f0x27a_16) {
        sub_1456e7c60(*(uint64_u *)&local_e8[72], v17, v15->f0x278_16);
        v15 = *(ptr_u *)&local_138[32];
    }
    v15->f0x278_16 = v17;
    if (v17 > v15->f0x28a_16) {
        sub_141c1a120(*(uint64_u *)&local_e8[64], v17, v15->f0x288_16);
        v15 = *(ptr_u *)&local_138[32];
        v15->f0x288_16 = v17;
        v38 = 32 - clz32(v17);
    } else {
        v15->f0x288_16 = v17;
        if (v17 == 0) {
            v38 = 0;
        } else {
            v38 = 32 - clz32(v17);
        }
    }
    v39 = (void *)v15 + 88;
    v15->f0x2a0_32 = v38;
    *(ptr_u *)&local_138[40] = v39;
    sub_1458f69f0(v39);
    v40 = *(ptr_u *)&local_138[32];
    v41 = v40->f0x38_16;
    v42 = (void *)v40 + 112;
    v43 = v_shuffle32x8(zext256_16(v41), zext256_16(v41), 0, 0, 0, 0, 0, 0, 0, 0);
    v44 = 0;
    do {
        v45 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
        v46 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v45, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v45, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f))));
        v47 = v_shuffle64x4(v46, v46, 0, 2, 1, 3);
        v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
        v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v44,   v42,   trunc128_256(v43),   trunc128_256(v49),   extract128_256(v43, 128),   extract128_256(v49, 128));
        v44 = v44 + 8;
    } while (v44 != 128);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = *(ptr_u *)&local_138[32];
    }
    v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v51 = *(uint64_u *)v50;
    if (v51 == 0) {
        *(uint128_t *)&local_e8[48] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = *(uint64_u *)v50;
        v40 = *(ptr_u *)&local_138[32];
    }
    if (v51 == 0) {
        *(uint128_t *)local_e8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = *(uint64_u *)v50;
        v40 = *(ptr_u *)&local_138[32];
    }
    if (v51 == 0) {
        *(uint128_t *)&local_e8[16] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = *(uint64_u *)v50;
        v40 = *(ptr_u *)&local_138[32];
    }
    if (v51 == 0) {
        *(uint128_t *)&local_e8[32] = 0;
    }
    *(ptr_u *)&local_104[12] = v42;
    v52 = v41 == 0;
    if (v52) {
        v53 = 2;
        v54 = 0;
    } else {
        *(uint32_u *)&local_104[4] = 0;
        v55 = 0;
        v56 = 0;
        v57 = 0;
        do {
            v58 = v40->f0x30_64 + v55;
            v59 = (void *)(v58 + 8);
            v60 = *(ptr_u *)v59;
            if (v60 == NULL) goto continue_b51;
            *(uint32_u *)local_104 = 2;
            v61 = sub_1418e1050(&g_146ba75f0, v60, local_104);
            if (*(uint32_u *)local_104 != 0 || (uint32_t)(v61 - 1) > 125) {
                *(uint32_u *)&local_104[4] = *(uint32_u *)&local_104[4] + 1;
                v61 = 0;
            } else {
                *(uint32_u *)(*(uint64_u *)&local_104[12] + ((uint64_t)(uint32_t)v61 << 2)) = v57;
                v62 = (uint32_t)1 << ((uint8_t)v61 & 0x1f);
                v63 = (uint64_t)local_138 + ((uint32_t)v61 >> 5 << 2);
                v64 = v63 + 128;
                v65 = v63 + 80;
                v66 = v63 + 96;
                v67 = ~((uint32_t)1 << ((uint32_t)v61 & 0x1f));
                v68 = *(uint32_u *)v65 & v67;
                v69 = *(uint32_u *)v66 & v67;
                *(uint32_u *)v64 = (*(uint32_u *)v64 & v67) | (-(uint32_t)*(uint8_t *)(v58 + 276) & v62);
                v70 = *(uint8_t *)(v58 + 277);
                *(uint32_u *)v65 = v68 | (-((uint32_t)v70 & 1) & v62);
                *(uint32_u *)v66 = v69 | (((int8_t)(v70 << 6) >> 7) & v62);
                v71 = v63 + 112;
                *(uint32_u *)v71 = (*(uint32_u *)v71 & v67) | (((int8_t)(v70 << 5) >> 7) & v62);
                v56 = v56 + 1;
            }
            *(uint32_u *)v58 = v61;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)v59,   &v72);
            v73 = *(ptr_u *)&local_138[32];
            v74 = v73->f0x60_32;
            if (v74 == 0) {
                sub_141922710(*(uint64_u *)&local_138[40]);
                v73 = *(ptr_u *)&local_138[32];
                v75 = v73->f0x60_32;
            } else {
                v75 = v74;
            }
            v76 = v73->f0x68_32 + 1;
            v73->f0x68_32 = v76;
            if (v76 == (uint32_t)v75 && v73->f0x6f_8 != 0) {
                v77 = sub_1400f6200(v75);
                sub_14043b290(*(uint64_u *)&local_138[40], (uint32_t)v77);
                v75 = v73->f0x60_32;
            }
            v78 = *(uint64_u *)*(uint64_u *)&local_138[40] + ((uint64_t)((uint32_t)v72 % (uint32_t)v75) << 3);
            v79 = *(uint64_u *)v78;
            v80 = (struct s_1418e0540_44 *)sub_144f97130(16);
            if (v80 != NULL) {
                v80->f0x0_32 = v72;
                v80->f0x4_32 = v57;
                v80->f0x8_64 = v79;
            }
            *(ptr_u *)v78 = v80;
        continue_b51:
            v40 = *(ptr_u *)&local_138[32];
            v57 = v57 + 1;
            v55 = v55 + 296;
        } while (v41 != v57);
        v53 = v56 + 2;
        v54 = *(uint32_u *)&local_104[4];
    }
    if (v40->f0x28_16 != 0) {
        v81 = *(uint128_t *)&local_e8[48];
        v82 = *(uint128_t *)local_e8;
        v83 = *(uint128_t *)&local_e8[16];
        v84 = *(uint128_t *)&local_e8[32];
        v85 = 224;
        v86 = 0;
        do {
            v87 = v40->f0x20_64 + v85;
            v88 = (void *)(v87 + 24);
            v89 = *(uint64_u *)v88;
            if (v89 == 0) goto continue_b63;
            v90 = (void *)(v87 + 32);
            v91 = *(uint32_u *)v90;
            v92 = (void *)(v87 + 36);
            v93 = *(uint32_u *)v92;
            if ((v91 | v93) != 0) {
                v94 = v93;
            } else {
                if (*(uint32_u *)(v87 + 40) == 0 && *(uint32_u *)(v87 + 44) == 0) goto L_b62;
                v94 = 0;
            }
            v95 = v_shuffle64x2(insert128((uint128_t)v91, v94, 32, 32), (uint128_t)*(uint64_u *)(v87 + 40), 0, 2) | v81;
            *(uint128_u *)v90 = v95;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v96 = *(uint32_u *)v90;
                v97 = *(uint64_u *)v92;
                v98 = *(uint32_u *)(v87 + 44);
                v89 = *(uint64_u *)v88;
                v40 = *(ptr_u *)&local_138[32];
            } else {
                v96 = v95;
                v97 = (uint64_t)(v95 >> 32);
                v98 = (uint32_t)(v95 >> 96);
            }
            *(uint128_u *)v87 = (insert128(v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 0, 1, 1), (uint128_t)v96, 4, 1, 2, 3), v98 & 0x7fffffff, 96, 32) ^ u128(0x7fffffffffffffff, 0xffffffffffffffff)) | *(uint128_u *)v87;
            if (v89 == 0) goto continue_b63;
        L_b62:
            v99 = *(uint8_t *)(v87 + 16);
            if (v99 == 0) goto continue_b63;
            if ((v99 & 1) != 0) {
                *(uint128_u *)v87 = v82 | *(uint128_u *)v87;
            }
            if ((v99 & 2) != 0) {
                *(uint128_u *)v87 = v83 | *(uint128_u *)v87;
            }
            if ((v99 & 4) != 0) {
                *(uint128_u *)v87 = v84 | *(uint128_u *)v87;
            }
        continue_b63:
            v86 = v86 + 1;
            v85 = v85 + 272;
        } while (v86 < v40->f0x28_16);
    }
    v100 = v40->f0x290_64;
    if (v100 != 0) {
        sub_144d9c130(v100);
        v40 = *(ptr_u *)&local_138[32];
    }
    v101 = *(ptr_u *)&local_104[12];
    v102 = v53 + v54;
    v40->f0x290_64 = 0;
    v40->f0x298_32 = 0;
    if (v102 == 0) {
        v103 = 0;
        sub_141c1a120((void *)v40 + 656, (uint64_t)v103 + 16, v103);
        v104 = *(ptr_u *)&local_138[32];
        v105 = v104->f0x298_16;
    } else {
        sub_141c1a120((void *)v40 + 656, v102, 0);
        v106 = v40->f0x298_16;
        if (v106 == v40->f0x29a_16) {
            v107 = v106;
            sub_141c1a120((void *)v40 + 656, (uint64_t)v107 + 16, v107);
            v104 = *(ptr_u *)&local_138[32];
            v105 = v104->f0x298_16;
        } else {
            v104 = v40;
            v105 = v106;
        }
    }
    v108 = (void *)v104->f0x290_64;
    v109 = v105 + 1;
    v104->f0x298_16 = v109;
    *(ptr_u *)(v108 + ((uint64_t)(uint16_t)v105 << 3)) = "None";
    v110 = 0;
    v111 = v109;
    do {
        v112 = *(uint32_u *)(v101 + (v110 << 2));
        if (v112 == v41) goto continue_b82;
        v113 = (void *)v104->f0x30_64;
        if ((uint16_t)v111 == v104->f0x29a_16) {
            sub_141c1a120((void *)v40 + 656, (uint64_t)(uint16_t)v111 + 16, (uint16_t)v111);
            v104 = *(ptr_u *)&local_138[32];
            v111 = v104->f0x298_16;
        }
        v114 = (void *)v104->f0x290_64;
        v115 = (uint32_t)v111 + 1;
        v116 = *(uint64_u *)(v113 + (uint64_t)v112 * 296 + 8);
        v104->f0x298_16 = v115;
        *(uint64_u *)(v114 + ((uint64_t)(uint16_t)v111 << 3)) = v116;
        v111 = v115;
    continue_b82:
        v110 = v110 + 1;
    } while (v110 != 127);
    if ((uint16_t)v111 == v104->f0x29a_16) {
        sub_141c1a120((void *)v40 + 656, (uint64_t)(uint16_t)v111 + 16, (uint16_t)v111);
        v104 = *(ptr_u *)&local_138[32];
        v111 = v104->f0x298_16;
    }
    v117 = (void *)v104->f0x290_64;
    v118 = v111 + 1;
    v104->f0x298_16 = v118;
    *(ptr_u *)(v117 + ((uint64_t)(uint16_t)v111 << 3)) = (void *)&g_14678d1bb;
    if (!v52) {
        v119 = (uint64_t)v41 * 296;
        v120 = 0;
        v121 = v118;
        do {
            v122 = v104->f0x30_64 + v120;
            if (*(uint32_u *)v122 != 0) goto continue_b87;
            if ((uint16_t)v121 == v104->f0x29a_16) {
                sub_141c1a120((void *)v40 + 656, (uint64_t)(uint16_t)v121 + 16, (uint16_t)v121);
                v104 = *(ptr_u *)&local_138[32];
                v121 = v104->f0x298_16;
            }
            v123 = *(uint64_u *)(v122 + 8);
            v124 = (void *)v104->f0x290_64;
            v125 = v121 + 1;
            v104->f0x298_16 = v125;
            *(uint64_u *)(v124 + ((uint64_t)(uint16_t)v121 << 3)) = v123;
            v121 = v125;
        continue_b87:
            v120 = v120 + 296;
        } while (v119 != v120);
    }
    v104->f0x2a4_32 = 0;
    v126 = v104->f0x38_16;
    if (v126 == 0) {
        v127 = v126;
    } else {
        v127 = v126;
        v128 = 0;
        v129 = v126;
        for (;;) {
            v127 = v127 >> 1;
            v130 = v128 + 1;
            if (v129 > 1) {
                v128 = v130;
                v129 = v127;
            } else {
                break;
            }
        }
        v104->f0x2a4_32 = v130;
    }
    return v127;
}

uint64_t sub_1418e1050(struct s_145537290_0 *a1, void *a2, void *a3)
{
    return sub_145537290(a1, a2, 0, a3);
}
