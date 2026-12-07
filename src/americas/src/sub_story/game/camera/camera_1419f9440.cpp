#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1419f9440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_1412fbc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e611c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144306250.h"
#include "americas/src/sub_story/game/peds/peds_144306290.h"
#include "americas/src/sub_story/game/peds/peds_144306360.h"
#include "americas/src/sub_story/game/peds/peds_144306390.h"
#include "americas/src/sub_story/game/peds/peds_1443064b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

uint64_t class_1465c8200::vf4()
{
    struct class_1465c8200 *self = this;
    uint64_t local_20;
    uint64_t local_18;

    sub_1419f94b0(self, 0, 1);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140560450)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_20);
    return VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e930, 0);
}

void sub_1419f94b0(struct s_1419f94b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1419f94b0_32 *v1, *v16;
    uint64_t v2, v6, v7, v10, v20, v21, v24, v39, v63, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v88, v94, v98, v130;
    struct s_1419f94b0_33 *v3, *v17;
    uint32_t v4, v9, v12, v13, v18, v41, v47, v49, v50, v51, v52, v54, v57, v58, v59, v60, v61, v62, v64,
        v65, v66, v67, v68, v69, v71, v72, v73, v75, v92, v93, v97, v106, v108, v110, v111, v112, v114,
        v115, v118, v120, v121, v122, v125;
    void *v5, *v14, *v15, *v19, *v22, *v31, *v32, *v33, *v40, *v44, *v48, *v55, *v70, *v86, *v87, *v89,
        *v90, *v91, *v95, *v99, *v103, *v104, *v109, *v116, *v119, *v124;
    struct s_1419f94b0_34 *v8;
    struct s_1419f94b0_35 *v11;
    struct s_1419f94b0_36 *v23;
    struct s_1419f94b0_37 *v25;
    uint8_t v26, v53;
    struct s_1419f94b0_38 *v27, *v28;
    struct s_1419f94b0_44 *v29;
    uint16_t v30, v102;
    struct s_1419f94b0_42 *v34;
    int32_t v35, v36, v37, v38, v100, v101;
    float v42, v43, v45;
    uint128_t v46, v56, v96, v113, v117, v129;
    struct s_142e61220_0 *v105;
    struct s_1419f94b0_45 *v107;
    bool v123;
    struct s_1419f94b0_47 *v126;
    struct s_1419f94b0_48 *v127;
    struct s_1419f94b0_46 *v128;
    uint8_t local_279;
    uint64_t local_278;
    uint8_t local_270[16];
    uint8_t local_260[44];
    uint8_t local_230[40];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a0[258];

    v1 = (struct s_1419f94b0_32 *)a1->f0x10_64;
    local_279 = a3;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    *(uint64_u *)local_1e8 = v2;
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_1419f94b0_33 *)v1->f0x20_64;
    *(uint32_u *)&local_270[12] = a2;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   == 0) goto continue_b6;
                v9 = v8->f0x48_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    return;
                }
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    return;
                }
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                    return;
                }
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    return;
                }
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    return;
                }
                v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                if (*(uint8_t *)(((char *)(v15)) + 48) != 2) {
                    return;
                }
                *(ptr_u *)local_270 = v15;
                v16 = (struct s_1419f94b0_32 *)a1->f0x10_64;
                if (v16 == NULL) {
                    return;
                }
                v17 = (struct s_1419f94b0_33 *)v16->f0x20_64;
                *(ptr_u *)&local_230[32] = v15;
                do {
                    v18 = v17->f0xc_32;
                    if (v18 == 0) goto continue_b22;
                    v19 = (void *)v17->f0x10_64;
                    v20 = (uint64_t)v18 << 3;
                    v21 = 0;
                    do {
                        v22 = *(ptr_u *)(((char *)(v19)) + v21);
                        if (v22 == NULL) goto continue_b21;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0x24e7293a)   == 0) goto continue_b21;
                        *(uint16_u *)local_1a0 = 0;
                        *(uint8_t *)&local_1a0[2] = 1;
                        *(v256_u *)&local_1a0[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[40] = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_1a0[72] = 0;
                        *(v256_u *)&local_1a0[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1a0[112] = 0;
                        *(v256_u *)&local_1a0[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[120] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a0[226] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_1a0, 0, ((void *)(v2)));
                        v23 = ((struct s_1419f94b0_36 *)(*(ptr_u *)&local_230[32]));
                        sub_144ed0120(local_1a0, 1, v23);
                        v24 = ((uint64_t)(sub_144fcff50(v23->f0x9c_32)));
                        *(uint64_u *)&local_1e8[24] = v24;
                        if (v24 == 0) {
                            return;
                        }
                        v25 = (struct s_1419f94b0_37 *)a1->f0x8_64;
                        v26 = local_279;
                        v27 = (struct s_1419f94b0_38 *)((v2 & 0xffffffffffffff00) | v26);
                        if (v26 != 0) {
                            v28 = (struct s_1419f94b0_38 *)sub_1402019d0(((struct class_14633aab0 *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_14523f890)(a1->f0x10_64, 1)   + 80))), 0xe71bd32a);
                            *(ptr_u *)local_1f8 = v28;
                            local_278 = (uint64_t)v25;
                            if (v28 == NULL) {
                                v29 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_14523f890(((void *)(a1->f0x10_64))) + 80)));
                                if (v29 == NULL) {
                                    sub_1412fc1a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
                                    v28 = v27;
                                    goto L_b82;
                                }
                                sub_140528240(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), 0xe71bd32a, local_1f8);
                                v28 = ((struct s_14000b810_32 *)(*(ptr_u *)local_1f8));
                                sub_1412fc1a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
                                if (v28 == NULL) goto L_b82;
                            } else {
                                sub_1412fc1a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
                            }
                            v30 = *(uint16_u *)(local_278 + 24);
                            if (v30 != 0) {
                                v31 = *(ptr_u *)(local_278 + 16);
                                *(uint64_u *)&local_1e8[16] = v28->f0x40_64;
                                v32 = ((char *)(v31)) + (uint64_t)v30 * 12;
                                *(ptr_u *)&local_1e8[8] = v32;
                                do {
                                    if (*(uint32_u *)(((char *)(v31)) + 4) == 0) goto continue_b76;
                                    v33 = ((char *)(v31)) + 8;
                                    if (*(uint32_u *)v33 == 0) goto continue_b76;
                                    *(uint64_u *)local_260 = *(uint64_u *)&local_1e8[16];
                                    *(uint64_u *)&local_260[8] = 0xffffffff;
                                    *(uint64_u *)&local_260[16] = 0xffffffffffffffff;
                                    *(uint64_u *)&local_260[24] = 0;
                                    *(uint64_u *)&local_260[32] = 0xbf800000bf800000;
                                    *(uint32_u *)&local_260[40] = 0x7ea9dfc4;
                                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_260)));
                                    v34 = ((struct s_140014650_34 *)(*(ptr_u *)local_260));
                                    v35 = v34->f0x1c_32 & 0x7fffffff;
                                    v36 = *(uint32_u *)&local_260[8];
                                    if (((v36 >= v35) | (v36 < *(int32_u *)&local_260[16])) == 0) {
                                        v37 = v36;
                                        v38 = v35;
                                        do {
                                            v39 = v34->f0x20_64;
                                            if (v39 == 1) break;
                                            if (v39 == 0xffffffffffffffe0 - (uint64_t)v34) break;
                                            v40 = ((char *)((void *)v34)) + 32 + v39;
                                            v28 = ((struct s_14000b810_32 *)(((char *)(v40)) + (uint64_t)(uint32_t)((int32_t)(v37 + *(uint32_u *)&local_260[12]) % v38) * 80));
                                            sub_144306250(local_208, ((struct s_1400525e0_35 *)(v28)));
                                            v41 = *(uint32_u *)local_208;
                                            if (v41 != 0 && *(uint32_u *)v33 == v41) {
                                                sub_1408e4be0(((struct class_1465b4690 *)(local_230)));
                                                v42 = *(float_u *)(((char *)((void *)v28)) + 72);
                                                v43 = *(float_u *)(((char *)((void *)v28)) + 76);
                                                v44 = *(ptr_u *)local_1f8;
                                                v45 = v43 - v42;
                                                v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v42 <= v43), insert128(0x3f800000, as_u32(1.0f + v45), 0, 32), (uint128_t)as_u32(v45));
                                                *(float_u *)&local_230[24] = as_f32((uint32_t)v46) * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v44, 4))(v44, v43, v45, v40));
                                                for (;;) {
                                                    v47 = a1->f0x48_32;
                                                    v48 = (void *)a1->f0x50_64;
                                                    if (v47 == 0) {
                                                        v49 = 0;
                                                        v50 = 0;
                                                    } else {
                                                        v51 = *(uint32_u *)local_208;
                                                        v52 = v47 - 1;
                                                        v53 = (uint8_t)v51 & 0x7f;
                                                        v54 = (v51 >> 7) & v52;
                                                        for (;;) {
                                                            v55 = ((char *)(v48)) + (uint64_t)v54 * 656;
                                                            v56 = *(uint128_t *)v55;
                                                            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v57 != 0) {
                                                                v28 = ((struct s_14000b810_32 *)(((char *)(v55)) + 16));
                                                                v58 = (uint16_t)v57;
                                                                do {
                                                                    v59 = ctz32(v58);
                                                                    if (*(uint32_u *)(((char *)((void *)v28)) + (uint64_t)v59 * 40) != v51) goto continue_1419f9931;
                                                                    v60 = v47 << 4;
                                                                    v61 = v59 | (v54 << 4);
                                                                    if (v61 == v60) goto break_b72;
                                                                    v62 = v60 - 1;
                                                                    v63 = v61;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)((uint32_t)v63 >> 4) * 656 + ((uint32_t)v63 & 0xf)))) goto break_b72;
                                                                        if (v62 == (uint32_t)v63) goto break_b72;
                                                                        v63 = (uint32_t)(v63 + 1);
                                                                    }
                                                                continue_1419f9931:
                                                                    v64 = (v58 - 1) & v58;
                                                                    v58 = v64;
                                                                } while (v58 != 0);
                                                            }
                                                            v65 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                                            if (v65 != 0) break;
                                                            v54 = (v54 + 1) & v52;
                                                        }
                                                        v66 = a1->f0x4c_32;
                                                        v67 = v47 * 1392 / 100;
                                                        if (v66 != v67) {
                                                            v68 = ctz32(v65);
                                                            *(uint8_t *)(((char *)(v55)) + v68) = v53;
                                                            a1->f0x4c_32 = a1->f0x4c_32 + 1;
                                                            v69 = (v54 << 4) | v68;
                                                            v70 = (void *)a1->f0x50_64;
                                                            v71 = a1->f0x48_32 << 4;
                                                            if (v69 == v71) {
                                                                v72 = v69;
                                                            } else {
                                                                v72 = v69;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v72 >> 4) * 656 + (v72 & 0xf)))) break;
                                                                    v73 = v72 + 1;
                                                                    if (v71 == v73) {
                                                                        v72 = v71;
                                                                        break;
                                                                    }
                                                                    v72 = v73;
                                                                }
                                                            }
                                                            v74 = (uint64_t)v70 + (uint64_t)(v72 >> 4) * 656 + (uint64_t)(v72 & 0xf) * 40;
                                                            *(uint32_u *)(v74 + 16) = v51;
                                                            *(v256_u *)(v74 + 24) = *(v256_u *)local_230;
                                                            v28 = (struct s_1419f94b0_38 *)(uint64_t)v67;
                                                            break;
                                                        }
                                                        v49 = v66;
                                                        v50 = v47;
                                                    }
                                                    v75 = v49 << 1;
                                                    v76 = mulhi_u64((uint64_t)(v75 < 17 ? 16 : v75) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v77 = (v76 >> 1) | v76;
                                                    v78 = (v77 >> 2) | v77;
                                                    v79 = (v78 >> 4) | v78;
                                                    v80 = (v79 >> 8) | v79;
                                                    v81 = ((v80 >> 16) | v80) + 1;
                                                    v82 = (v81 >> 4) * 656;
                                                    v83 = sub_144d9c140(16, v82);
                                                    a1->f0x50_64 = v83;
                                                    a1->f0x48_32 = (uint32_t)(v81 >> 4);
                                                    v84 = 0;
                                                    do {
                                                        *(uint64_u *)(v83 + v84) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v83 + v84))) + 8) = 0x8080808080808080;
                                                        v84 = v84 + 656;
                                                    } while (v82 != v84);
                                                    if (v50 != 0) {
                                                        v85 = (uint64_t)v50 * 656 + (uint64_t)v48;
                                                        v86 = v48;
                                                        do {
                                                            v87 = ((char *)(v86)) + 16;
                                                            v88 = 0;
                                                            do {
                                                                v89 = ((char *)(v86)) + v88;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b59;
                                                                v90 = (void *)a1->f0x50_64;
                                                                v91 = ((char *)(v87)) + v88 * 40;
                                                                v92 = *(uint32_u *)v91;
                                                                v93 = a1->f0x48_32 - 1;
                                                                v94 = (v92 >> 7) & v93;
                                                                for (;;) {
                                                                    v95 = ((char *)(v90)) + v94 * 656;
                                                                    v96 = *(uint128_t *)v95;
                                                                    v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                                                                    if (v97 != 0) break;
                                                                    v94 = ((uint32_t)v94 + 1) & v93;
                                                                }
                                                                v98 = ctz32(v97);
                                                                *(uint8_t *)(((char *)(v95)) + v98) = (uint8_t)v92 & 0x7f;
                                                                v99 = ((char *)(v95)) + v98 * 40;
                                                                *(uint64_u *)(((char *)(v99)) + 48) = *(uint64_u *)(((char *)(v91)) + 32);
                                                                *(v256_u *)(((char *)(v99)) + 16) = *(v256_u *)v91;
                                                                *(uint8_t *)v89 = 128;
                                                                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v91)) + 8)));
                                                            continue_b59:
                                                                v88 = v88 + 1;
                                                            } while (v88 != 16);
                                                            v86 = ((char *)(v86)) + 656;
                                                        } while ((uint64_t)v86 != v85);
                                                    }
                                                    if (v48 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v48)));
                                                    }
                                                }
                                            break_b72:
                                                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(local_230)));
                                            }
                                            sub_14549f490(((struct s_14549f490_0 *)(local_260)));
                                            v100 = *(uint32_u *)&local_260[8];
                                            if (v100 < *(int32_u *)&local_260[16]) break;
                                            v34 = ((struct s_140014650_34 *)(*(ptr_u *)local_260));
                                            v101 = v34->f0x1c_32 & 0x7fffffff;
                                            v37 = v100;
                                            v38 = v101;
                                        } while (v37 < v38);
                                    }
                                    v32 = *(ptr_u *)&local_1e8[8];
                                continue_b76:
                                    v31 = ((char *)(v31)) + 12;
                                } while (v31 != v32);
                            }
                        L_b82:
                            v25 = (struct s_1419f94b0_37 *)local_278;
                            v27 = (struct s_1419f94b0_38 *)(((uint64_t)v28 & 0xffffffffffffff00) | local_279);
                            v23 = ((struct s_1419f94b0_36 *)(*(ptr_u *)&local_230[32]));
                        }
                        *(ptr_u *)local_1f8 = a1;
                        *(ptr_u *)local_208 = local_270;
                        *(ptr_u *)&local_1f8[8] = local_1e8;
                        *(ptr_u *)&local_208[8] = a1;
                        v102 = v25->f0x18_16;
                        if (v102 == 0) {
                            a1->f0x30_64 = v23->f0xa8_64;
                            return;
                        }
                        v103 = (void *)v25->f0x10_64;
                        v104 = ((char *)(v103)) + (uint64_t)v102 * 12;
                        do {
                            v105 = (struct s_142e61220_0 *)sub_1420c3150(*(uint32_u *)v103, ((struct s_1400016d0_33 *)(*(uint64_u *)local_1e8)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_270)));
                            if (v105 == NULL) goto continue_b107;
                            v106 = *(uint32_u *)(((char *)(v103)) + 4);
                            if (v106 == 0) goto continue_b107;
                            if ((uint8_t)(uint64_t)v27 == 0) {
                                v107 = NULL;
                            } else {
                                v108 = a1->f0x48_32;
                                v109 = (void *)a1->f0x50_64;
                                if (v108 == 0) {
                                    v110 = 0xffffffff;
                                } else {
                                    v111 = *(uint32_u *)(((char *)(v103)) + 8);
                                    v112 = v108 - 1;
                                    v113 = (uint8_t)v111 & 0x7f;
                                    v114 = v111 >> 7;
                                    for (;;) {
                                        v115 = v114 & v112;
                                        v116 = ((char *)(v109)) + (uint64_t)v115 * 656;
                                        v117 = *(uint128_t *)v116;
                                        v118 = movemask8x16(v_eq8x16(v117, v_shuffle8x16(v113, v113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v118 != 0) {
                                            v119 = ((char *)(v116)) + 16;
                                            v120 = (uint16_t)v118;
                                            do {
                                                v121 = ctz32(v120);
                                                if (*(uint32_u *)(((char *)(v119)) + (uint64_t)v121 * 40) == v111) {
                                                    v27 = (struct s_1419f94b0_38 *)(uint64_t)(v121 | (v115 << 4));
                                                    v110 = (uint32_t)(uint64_t)v27;
                                                    goto break_b98;
                                                }
                                                v122 = (v120 - 1) & v120;
                                                v120 = v122;
                                            } while (v120 != 0);
                                            v27 = (struct s_1419f94b0_38 *)(uint64_t)v121;
                                        }
                                        if (movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0)) != 0) {
                                            v110 = 0xffffffff;
                                            break;
                                        }
                                        v114 = v115 + 1;
                                    }
                                break_b98:
                                    v27 = (struct s_1419f94b0_38 *)(((uint64_t)v27 & 0xffffffffffffff00) | local_279);
                                }
                                v123 = v110 == -1;
                                v107 = (struct s_1419f94b0_45 *)(v123 ? 0 : (v123 ? 0 : (uint64_t)v109 + (uint64_t)(v110 >> 4) * 656 + (uint64_t)(v110 & 0xf) * 40 + 16) + 8);
                            }
                            v124 = ((char *)(v103)) + 8;
                            v125 = *(uint32_u *)v124;
                            if (v125 == 0 || v107 == NULL || v125 == *(uint32_u *)&local_270[12]) {
                                v126 = (struct s_1419f94b0_47 *)sub_142e61220(v105, v106);
                                if (v126 != NULL) {
                                    *(ptr_u *)local_260 = local_208;
                                    *(ptr_u *)&local_260[8] = (void *)sub_144306290;
                                    *(ptr_u *)&local_260[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
                                    *(ptr_u *)local_230 = local_1f8;
                                    *(ptr_u *)&local_230[8] = (void *)sub_144306360;
                                    *(ptr_u *)&local_230[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_230[24] = (void *)sub_140004380;
                                    v127 = (struct s_1419f94b0_48 *)v126->f0x10_64;
                                    sub_144306390(((void *)(v127->f0x10_64)), v127->f0x18_16, ((struct class_146545030 *)(*(uint64_u *)&local_1e8[24])), ((struct s_1400704c0_1 *)(local_1a0)), ((uint64_t)(local_230)), ((uint64_t)(local_260)));
                                }
                            } else if (v107->f0x10_32 == -1) {
                                v128 = (struct s_1419f94b0_46 *)sub_14523f890(((void *)(a1->f0x10_64)));
                                *(ptr_u *)local_230 = (void *)sub_1443064b0;
                                *(uint32_u *)&local_230[8] = 0;
                                sub_144dd57c0(((struct s_1401850f0_32 *)(local_260)), a1, 0, local_230, 16);
                                *(ptr_u *)&local_260[24] = (void *)sub_1403b5120;
                                v129 = *(uint128_u *)local_260;
                                v130 = *(uint64_u *)&local_260[24];
                                *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_260[16];
                                *(uint64_u *)&local_1c8[24] = v130;
                                *(uint128_u *)local_1c8 = v129;
                                sub_140a53010(((struct s_14020d810_34 *)(v128->f0x50_64)), v107, *(uint32_u *)v124, local_1c8, 1);
                            }
                        continue_b107:
                            v103 = ((char *)(v103)) + 12;
                        } while (v103 != v104);
                        v23 = ((struct s_1419f94b0_36 *)(*(ptr_u *)local_270));
                        a1->f0x30_64 = v23->f0xa8_64;
                        return;
                    continue_b21:
                        v21 = v21 + 8;
                    } while (v20 != v21);
                continue_b22:
                    v17 = (struct s_1419f94b0_33 *)v17->f0x28_64;
                } while (v17 != NULL);
                return;
            continue_b6:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v3 = (struct s_1419f94b0_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return;
}
