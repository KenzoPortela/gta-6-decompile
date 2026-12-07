#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145233330.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_140399ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a000.h"
#include "americas/src/sub_story/game/scene/scene_14039a010.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a070.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void *sub_145233330(struct s_145233330_0 *a1, struct s_145233330_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v4, v5, v8, v10, v11, v14, v16, v17, v19, v20, v21, v22, v23, v33, v35, v40, v41, v43,
        v44, v46, v47, v48, v49, v50, v53, v54, v56, v59, v60, v61, v63, v64, v65, v66, v67, v84, v87,
        v91, v93, v94, v103, v104, v106, v107, v109, v110, v112, v114, v116, v121, v122;
    uint64_t v2, v6, v7, v24, v25, v27, v30, v36, v38, v39, v62, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v78, v81, v82, v83, v85, v86, v88, v95, v96, v113;
    void *v3, *v12, *v15, *v18, *v26, *v32, *v37, *v45, *v51, *v55, *v57, *v58, *v77, *v79, *v80, *v89,
        *v97, *v98, *v99, *v108, *v117, *v118, *v123, *v124;
    uint128_t v9, v13, v52, v90, v92;
    uint8_t v28, v42, v100;
    struct s_145233330_32 *v29;
    struct s_145233330_33 *v31;
    struct s_145233330_34 *v34;
    struct s_145233330_40 *v101;
    struct s_145233330_42 *v102;
    struct s_145233330_41 *v105;
    struct s_145233330_35 *v111;
    struct s_145233330_37 *v115;
    struct s_145233330_38 *v119;
    struct s_145233330_39 *v120;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d9[49];
    uint8_t local_a4[12];
    uint8_t local_98[32];

    v1 = a1->f0x480_32;
    *(ptr_u *)&local_d9[17] = a4;
    v2 = a3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = (void *)a1->f0x488_64;
        v4 = v1 << 4;
    } else {
        v5 = v1 - 1;
        v3 = (void *)a1->f0x488_64;
        v6 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v2 ^ v6)) * 0x9ddfea08eb382d69;
        v8 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v3)) + (uint64_t)v11 * 656;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                local_e0 = v2;
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    *(uint32_u *)&local_d9[9] = v16;
                    v18 = ((char *)(v15)) + (uint64_t)v17 * 40;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v18, *(uint32_u *)(((char *)(v18)) + 8), a2, v2) != 0) {
                        v19 = v17 | (v11 << 4);
                        if (v19 == -1) {
                            v2 = local_e0;
                            v4 = v1 << 4;
                            goto L_b5;
                        }
                        v2 = local_e0;
                        v20 = v1 << 4;
                        if (__builtin_expect(!!(v19 == v20), 0)) {
                            v4 = v19;
                            goto L_b5;
                        }
                        v4 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) goto L_b5;
                            v21 = v4 + 1;
                            if (v20 == v21) {
                                v4 = v20;
                                goto L_b5;
                            }
                            v4 = v21;
                        }
                    }
                    v22 = *(uint32_u *)&local_d9[9];
                    v2 = local_e0;
                    v23 = (v22 - 1) & v22;
                    if (v23 == 0) break;
                    v16 = v23;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v4 = v1 << 4;
    }
L_b5:
    v24 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (__builtin_expect(!!(v24 == (uint64_t)(v1 & 0xfffffff) * 656), 0)) {
        v25 = (uint32_t)v2;
        sub_145233c40(a2, local_a4);
        if (*(uint32_u *)local_a4 != 1) {
            return (void *)a2;
        }
        v26 = (void *)a1->f0x490_64;
        v27 = VCALL(v26, 3)(v26, __noarg, __noarg, v2);
        if (__builtin_expect(!!(v27 == 0), 1)) {
            return (void *)a2;
        }
        v28 = *(uint8_t *)(v27 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v28 == 255) {
            return (void *)a2;
        }
        v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v27 + ((uint64_t)v28 << 3) + 16)));
        if (v29 == NULL) {
            return (void *)a2;
        }
        v30 = v29->f0x20_64;
        if (v30 == 0) {
            return (void *)a2;
        }
        v31 = (struct s_145233330_33 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0648)));
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            v31 = (struct s_145233330_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 136, 16);
        }
        ((struct class_146209118 *)((struct class_146209118 *)v31))->ctor_14();
        v31->f0x10_32 = 0;
        v31->f0x18_64 = 0;
        v31->f0x0_64 = (uint64_t)&g_14669ee68;
        ((struct class_146209118 *)((struct class_146209118 *)&v31->f0x20_64))->ctor_14();
        v32 = ((char *)((void *)v31)) + 56;
        v31->f0x20_64 = (uint64_t)&g_14669ee78;
        v31->f0x30_64 = 0;
        ((struct class_1465a3018 *)((struct class_1465a3018 *)v32))->ctor(((struct s_140055dd0_32 *)(a2)));
        v31->f0x68_64 = (uint64_t)&v31->f0x20_64;
        v31->f0x30_64 = (uint64_t)v31;
        *(ptr_u *)&local_d9[9] = v32;
        v31->f0x0_64 = (uint64_t)&g_1465e8fb0;
        sub_14039a070(((struct class_1465a28c8 *)(v32)));
        v33 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
        v34 = (struct s_145233330_34 *)v31->f0x18_64;
        if (v34 != NULL) {
            v35 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
        }
        v36 = *(uint64_u *)&local_d9[17];
        *(ptr_u *)&local_d9[41] = v31;
        ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_98))->ctor(((void *)(v36)), ((void *)(v30)));
        sub_14039a2e0(local_d9, ((struct s_1400525e0_35 *)(*(uint64_u *)&local_d9[9])), ((struct class_1465e85b0 *)(local_98)));
        if (*(uint8_t *)local_d9 != 1) {
            v37 = ((char *)((void *)v31)) + 16;
        } else {
            *(ptr_u *)&local_d9[17] = ((char *)((void *)v31)) + 16;
            v38 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ v25) * 0x9ddfea08eb382d69;
            v39 = ((v38 >> 47) ^ (v25 ^ v38)) * 0x9ddfea08eb382d69;
            v40 = ((v39 >> 47) ^ v39) * 0x9ddfea08eb382d69;
            v41 = v40 >> 7;
            v42 = (uint8_t)v40 & 0x7f;
            v43 = ((uint64_t)v40 & 0xffffffffffffff00) | v42;
            for (;;) {
                v44 = a1->f0x480_32;
                v45 = (void *)a1->f0x488_64;
                if (v44 == 0) {
                    v46 = 0;
                    v47 = 0;
                } else {
                    v48 = v44 - 1;
                    v49 = v41;
                    for (;;) {
                        v50 = v49 & v48;
                        v51 = ((char *)(v45)) + (uint64_t)v50 * 656;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v53 != 0) {
                            *(ptr_u *)&local_d9[1] = v45;
                            local_e4 = v43;
                            *(ptr_u *)&local_d9[25] = v51;
                            *(ptr_u *)&local_a4[4] = ((char *)(v51)) + 16;
                            v54 = (uint16_t)v53;
                            for (;;) {
                                v55 = *(ptr_u *)&local_a4[4];
                                v56 = ctz32(v54);
                                *(uint32_u *)&local_d9[33] = v54;
                                v57 = ((char *)(v55)) + (uint64_t)v56 * 40;
                                if (__builtin_expect(!!((uint8_t)sub_144ea5ef0(*(uint64_u *)v57, *(uint32_u *)(((char *)(v57)) + 8), a2, (uint32_t)v2) != 0), 0)) {
                                    a2 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_d9[9]));
                                    v37 = *(ptr_u *)&local_d9[17];
                                    v58 = *(ptr_u *)&local_d9[1];
                                    v59 = v44 << 4;
                                    v60 = v56 | (v50 << 4);
                                    if (v60 == v59) goto L_b39;
                                    v61 = v59 - 1;
                                    v62 = v60;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + (uint64_t)((uint32_t)v62 >> 4) * 656 + ((uint32_t)v62 & 0xf)))) goto L_b39;
                                        if (v61 == (uint32_t)v62) goto L_b39;
                                        v62 = (uint32_t)(v62 + 1);
                                    }
                                }
                                v63 = *(uint32_u *)&local_d9[33];
                                v64 = (v63 - 1) & v63;
                                if (v64 == 0) {
                                    v43 = local_e4;
                                    v51 = *(ptr_u *)&local_d9[25];
                                    v45 = *(ptr_u *)&local_d9[1];
                                    break;
                                }
                                v54 = v64;
                            }
                        }
                        v65 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v65 != 0) break;
                        v49 = v50 + 1;
                    }
                    v66 = a1->f0x484_32;
                    if (v66 != v44 * 1392 / 100) break;
                    v46 = v66;
                    v47 = v44;
                }
                v67 = v46 << 1;
                local_e4 = v43;
                *(ptr_u *)&local_d9[1] = v45;
                v68 = mulhi_u64((uint64_t)(v67 > 16 ? v67 : 16) * 100 + 86, 0x2f149902f149903) - 1;
                v69 = (v68 >> 1) | v68;
                v70 = (v69 >> 2) | v69;
                v71 = (v70 >> 4) | v70;
                v72 = (v71 >> 8) | v71;
                v73 = ((v72 >> 16) | v72) + 1;
                v74 = (v73 >> 4) * 656;
                v75 = sub_144d9c140(16, v74);
                a1->f0x488_64 = v75;
                a1->f0x480_32 = (uint32_t)(v73 >> 4);
                v76 = 0;
                do {
                    *(uint64_u *)(v75 + v76) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v75 + v76))) + 8) = 0x8080808080808080;
                    v76 = v76 + 656;
                } while (v74 != v76);
                if (v47 != 0) {
                    v77 = *(ptr_u *)&local_d9[1];
                    *(ptr_u *)&local_d9[33] = ((char *)(v77)) + (uint64_t)v47 * 656;
                    for (;;) {
                        *(ptr_u *)&local_d9[25] = ((char *)(v77)) + 16;
                        v78 = 0;
                        do {
                            v79 = ((char *)(v77)) + v78;
                            if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b67;
                            v80 = (void *)a1->f0x488_64;
                            v81 = v78 * 40;
                            v82 = *(uint64_u *)&local_d9[25] + v81;
                            v83 = *(uint32_u *)(v82 + 8);
                            v84 = a1->f0x480_32 - 1;
                            v85 = ((*(uint64_u *)v82 + 0x651e95c4d06fbfb1) ^ v83) * 0x9ddfea08eb382d69;
                            v86 = ((v85 >> 47) ^ (v83 ^ v85)) * 0x9ddfea08eb382d69;
                            v87 = ((v86 >> 47) ^ v86) * 0x9ddfea08eb382d69;
                            v88 = (v87 >> 7) & v84;
                            v89 = ((char *)(v80)) + v88 * 656;
                            v90 = *(uint128_t *)v89;
                            v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                            if (v91 == 0) {
                                for (;;) {
                                    v88 = ((uint32_t)v88 + 1) & v84;
                                    v89 = ((char *)(v80)) + v88 * 656;
                                    v92 = *(uint128_t *)v89;
                                    v93 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                                    if (v93 != 0) {
                                        v94 = v93;
                                        break;
                                    }
                                }
                            } else {
                                v94 = v91;
                            }
                            v95 = *(uint64_u *)&local_d9[25] + v81;
                            v96 = ctz32(v94);
                            *(uint8_t *)(((char *)(v89)) + v96) = (uint8_t)v87 & 0x7f;
                            v97 = ((char *)(v89)) + v96 * 40;
                            *(uint128_u *)(((char *)(v97)) + 16) = *(uint128_u *)v95;
                            v98 = (void *)(v95 + 16);
                            *(uint128_u *)(((char *)(v97)) + 32) = *(uint128_u *)v98;
                            *(uint128_u *)v98 = 0;
                            v99 = ((char *)(v97)) + 48;
                            v100 = (*(uint8_t *)v99 & 0xfe) | (*(uint8_t *)(v95 + 32) & 1);
                            *(uint8_t *)v99 = v100;
                            *(uint8_t *)v79 = 128;
                            v101 = ((struct s_145233330_40 *)(*(ptr_u *)(v95 + 24)));
                            if (v101 != NULL) {
                                v102 = (struct s_145233330_42 *)v101->f0x18_64;
                                v103 = atomic_add32((uint64_t)&v101->f0x10_32, 0xffffffff);
                                if (v103 == 1) {
                                    VCALL(v101, 0)(v101, 1, v100, v84);
                                }
                                if (v102 != NULL) {
                                    v104 = atomic_add32((uint64_t)&v102->f0x10_32, 0xffffffff);
                                    if (v104 == 1) {
                                        VCALL(v102, 0)(v102, 1);
                                    }
                                }
                            }
                            v105 = ((struct s_1400193b0_32 *)(*(ptr_u *)v98));
                            if (v105 != NULL) {
                                sub_144dd1d70(((struct s_1403b4f50_33 *)(v105->f0x30_64)));
                            }
                        continue_b67:
                            v78 = v78 + 1;
                        } while (v78 != 16);
                        v77 = ((char *)(v77)) + 656;
                        if ((uint64_t)v77 == *(uint64_u *)&local_d9[33]) break;
                    }
                }
                if (*(uint64_u *)&local_d9[1] == 0) {
                    v43 = local_e4;
                } else {
                    sub_144d9c130(*(uint64_u *)&local_d9[1]);
                    v43 = local_e4;
                }
            }
            v106 = ctz32(v65);
            *(uint8_t *)(((char *)(v51)) + v106) = v43;
            a1->f0x484_32 = a1->f0x484_32 + 1;
            v107 = (v50 << 4) | v106;
            v108 = (void *)a1->f0x488_64;
            v109 = a1->f0x480_32 << 4;
            if (v107 == v109) {
                v110 = v107;
                v111 = ((struct s_145233330_35 *)(*(ptr_u *)&local_d9[41]));
                v37 = *(ptr_u *)&local_d9[17];
            } else {
                v111 = ((struct s_145233330_35 *)(*(ptr_u *)&local_d9[41]));
                v37 = *(ptr_u *)&local_d9[17];
                v110 = v107;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v108)) + (uint64_t)(v110 >> 4) * 656 + (v110 & 0xf)))) break;
                    v112 = v110 + 1;
                    if (v109 == v112) {
                        v110 = v109;
                        break;
                    }
                    v110 = v112;
                }
            }
            v113 = (uint64_t)v108 + (uint64_t)(v110 >> 4) * 656 + (uint64_t)(v110 & 0xf) * 40;
            *(ptr_u *)(v113 + 16) = a2;
            *(uint32_u *)(v113 + 24) = v2;
            *(ptr_u *)(v113 + 32) = a2;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(a2->f0x30_64 + 16))));
            *(ptr_u *)(v113 + 40) = v111;
            v114 = atomic_add32((uint64_t)&v111->f0x10_32, 1);
            v115 = (struct s_145233330_37 *)v111->f0x18_64;
            if (v115 != NULL) {
                v116 = atomic_add32((uint64_t)&v115->f0x10_32, 1);
                v117 = (void *)(v113 + 48);
                *(uint8_t *)v117 = *(uint8_t *)v117 | 1;
                a2 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_d9[9]));
            } else {
                v118 = (void *)(v113 + 48);
                *(uint8_t *)v118 = *(uint8_t *)v118 | 1;
                a2 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_d9[9]));
            }
        }
    L_b39:
        v119 = ((struct s_145233330_38 *)(*(ptr_u *)&local_d9[41]));
        v120 = (struct s_145233330_39 *)v119->f0x18_64;
        v121 = atomic_add32((uint64_t)v37, 0xffffffff);
        if (__builtin_expect(!!(v121 == 1), 0)) {
            VCALL(v119, 0)(v119, 1);
        }
        if (v120 == NULL) {
            return (void *)a2;
        }
        v122 = atomic_add32((uint64_t)&v120->f0x10_32, 0xffffffff);
        if (v122 == 1) {
            VCALL(v120, 0)(v120, 1);
        }
        return (void *)a2;
    }
    v123 = ((char *)(v3)) + (v24 + 16);
    v124 = ((char *)(v123)) + 32;
    *(uint8_t *)v124 = *(uint8_t *)v124 | 1;
    a2 = (struct s_145233330_1 *)(*(uint64_u *)(((char *)(v123)) + 24) + 56);
    return (void *)a2;
}

void sub_145233c40(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_c;

    sub_140399ff0(a1, &local_c);
    *(uint32_u *)a2 = (uint32_t)sub_14039a000(local_c);
    return;
}
