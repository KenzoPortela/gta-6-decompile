#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557a8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bafa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t class_14646d060::vf5(struct s_1400cb830_32 *a2)
{
    struct class_14646d060 *self = this;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v24, v30, v31, v34,
        v35, v36, v37, v46, v47, v55, v59, v60, v61, v62, v63, v64, v67, v68, v71, v73, v74, v75, v76,
        v77, v78, v84, v85, v86, v89, v90, v91, v92, v101, v102, v110, v114, v116;
    uint8_t v2;
    struct s_14557a8a0_32 *v3;
    void *v11, *v15, *v18, *v28, *v40, *v42, *v49, *v50, *v51, *v53, *v65, *v69, *v72, *v82, *v95, *v97,
        *v104, *v105, *v106, *v108;
    uint128_t v12, v16, v29, v45, v66, v70, v83, v100;
    uint64_t v25, v26, v27, v33, v38, v39, v41, v43, v44, v48, v52, v54, v56, v57, v58, v79, v80, v81,
        v88, v93, v94, v96, v98, v99, v103, v107, v109, v111, v112, v113, v115;
    struct s_14557a8a0_33 *v32;
    struct s_14557a8a0_34 *v87;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a2->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14876fc28)));
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        v6 = *(uint32_u *)&g_14876fc58;
        if (v6 != 0) {
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = v6 - 1;
            v10 = (v8 >> 16) ^ v8;
            v11 = *(ptr_u *)&g_14876fc60;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v9;
                v15 = ((char *)(v11)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v5) goto continue_14557ab1d;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) goto break_b31;
                        v22 = v21 >> 4;
                        v23 = v22;
                        v24 = v20 & 0xf;
                        v25 = v6;
                        for (;;) {
                            v26 = v22;
                            v27 = v26 * 272;
                            v28 = ((char *)(v11)) + v27;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            v31 = v30 == 0 ? 16 : ctz32(v30);
                            if (v22 != v23) {
                                if (v31 == 0) break;
                                *(uint32_u *)local_50 = v25 - 1;
                                local_48 = v31;
                                v32 = ((struct s_140057970_32 *)(((char *)(v28)) + 16));
                                v33 = 0;
                                while ((v34 = v32->f0x0_32, v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b, v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35, v37 = ((v36 >> 7) ^ (v36 >> 23)) & *(uint32_u *)local_50, (v23 < v37 ? (uint32_t)v25 : 0) + (v23 - v37) > (v22 < v37 ? (uint32_t)v25 : 0) + (v22 - v37))) {
                                    v33 = v33 + 1;
                                    if (v31 == v33) {
                                        v38 = v31;
                                        goto L_b17;
                                    }
                                    v32 = ((struct s_140057970_32 *)(((char *)((void *)v32)) + 16));
                                }
                                v39 = v24;
                                v40 = ((char *)(v11)) + (uint64_t)v23 * 272;
                                *(uint8_t *)(((char *)(v40)) + v39) = *(uint8_t *)(((char *)(v28)) + v33);
                                v41 = (v39 << 4) + (uint64_t)v40;
                                *(uint32_u *)(v41 + 16) = v32->f0x0_32;
                                v42 = (void *)(v41 + 24);
                                v43 = *(uint64_u *)v42;
                                v44 = v32->f0x8_64;
                                if (v43 != v44) {
                                    v32->f0x8_64 = 0;
                                    *(uint64_u *)v42 = v44;
                                    if (v43 != 0) {
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 80);
                                    }
                                }
                                v11 = *(ptr_u *)&g_14876fc60;
                                v28 = ((char *)(v11)) + v27;
                                v45 = *(uint128_t *)v28;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v38 = v46 == 0 ? 16 : ctz32(v46);
                            } else {
                                v38 = v31;
                                v33 = v24;
                            }
                            v47 = v38 - 1;
                            if (v47 == (uint32_t)v33) {
                                v23 = v26;
                                v24 = v33;
                            } else {
                                v48 = (uint32_t)v33;
                                *(uint8_t *)(((char *)(v28)) + v48) = *(uint8_t *)(((char *)(v28)) + v47);
                                v49 = ((char *)(v28)) + ((uint64_t)v47 << 4);
                                v50 = ((char *)(v28)) + (v48 << 4);
                                *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)(((char *)(v49)) + 16);
                                v51 = ((char *)(v50)) + 24;
                                v52 = *(uint64_u *)v51;
                                v53 = ((char *)(v49)) + 24;
                                v54 = *(uint64_u *)v53;
                                if (v52 != v54) {
                                    *(uint64_u *)v53 = 0;
                                    *(uint64_u *)v51 = v54;
                                    if (v52 != 0) {
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 80);
                                        v11 = *(ptr_u *)&g_14876fc60;
                                    }
                                }
                                v23 = v26;
                                v24 = v47;
                            }
                        L_b17:
                            if ((uint32_t)v38 != 16) break;
                            v55 = *(uint32_u *)&g_14876fc58;
                            v22 = (v22 + 1) & (v55 - 1);
                            v25 = v55;
                        }
                        v56 = v24;
                        v57 = (uint64_t)v23 * 272 + *(uint64_u *)&g_14876fc60;
                        *(uint8_t *)(v56 + v57) = 128;
                        v58 = *(uint64_u *)((v56 << 4) + v57 + 24);
                        if (v58 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 80);
                        }
                        *(uint32_u *)&g_14876fc5c = *(uint32_u *)&g_14876fc5c - 1;
                        goto break_b31;
                    continue_14557ab1d:
                        v59 = (v19 - 1) & v19;
                        v19 = v59;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b31:
        if ((self->f0x33d_8 & 4) != 0) {
            v60 = *(uint32_u *)&g_14876fc68;
            if (v60 != 0) {
                v61 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                v63 = v60 - 1;
                v64 = (v62 >> 16) ^ v62;
                v65 = *(ptr_u *)&g_14876fc70;
                v66 = (uint8_t)v64 & 0x7f;
                v67 = v64 >> 7;
                for (;;) {
                    v68 = v67 & v63;
                    v69 = ((char *)(v65)) + (uint64_t)v68 * 272;
                    v70 = *(uint128_t *)v69;
                    v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v71 != 0) {
                        v72 = ((char *)(v69)) + 16;
                        v73 = (uint16_t)v71;
                        do {
                            v74 = ctz32(v73);
                            if (*(uint32_u *)(((char *)(v72)) + (v74 << 4)) != v5) goto continue_14557ad7c;
                            v75 = (v68 << 4) | v74;
                            if (v75 == -1) goto break_b60;
                            v76 = v75 >> 4;
                            v77 = v76;
                            v78 = v74 & 0xf;
                            v79 = v60;
                            for (;;) {
                                v80 = v76;
                                v81 = v80 * 272;
                                v82 = ((char *)(v65)) + v81;
                                v83 = *(uint128_t *)v82;
                                v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                v85 = v84 == 0 ? 16 : ctz32(v84);
                                if (v76 != v77) {
                                    if (v85 == 0) break;
                                    v86 = v79 - 1;
                                    *(uint64_u *)local_50 = v85;
                                    v87 = ((struct s_140057970_32 *)(((char *)(v82)) + 16));
                                    v88 = 0;
                                    while ((v89 = v87->f0x0_32, v90 = ((v89 >> 16) ^ v89) * 0x85ebca6b, v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35, v92 = ((v91 >> 7) ^ (v91 >> 23)) & v86, (v77 < v92 ? (uint32_t)v79 : 0) + (v77 - v92) > (v76 < v92 ? (uint32_t)v79 : 0) + (v76 - v92))) {
                                        v88 = v88 + 1;
                                        if (*(uint64_u *)local_50 == v88) {
                                            v93 = v85;
                                            goto L_b46;
                                        }
                                        v87 = ((struct s_140057970_32 *)(((char *)((void *)v87)) + 16));
                                    }
                                    v94 = v78;
                                    v95 = ((char *)(v65)) + (uint64_t)v77 * 272;
                                    *(uint8_t *)(((char *)(v95)) + v94) = *(uint8_t *)(((char *)(v82)) + v88);
                                    v96 = (v94 << 4) + (uint64_t)v95;
                                    *(uint32_u *)(v96 + 16) = v87->f0x0_32;
                                    v97 = (void *)(v96 + 24);
                                    v98 = *(uint64_u *)v97;
                                    v99 = v87->f0x8_64;
                                    if (v98 != v99) {
                                        v87->f0x8_64 = 0;
                                        *(uint64_u *)v97 = v99;
                                        if (v98 != 0) {
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v98, 40);
                                        }
                                    }
                                    v65 = *(ptr_u *)&g_14876fc70;
                                    v82 = ((char *)(v65)) + v81;
                                    v100 = *(uint128_t *)v82;
                                    v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                                    v93 = v101 == 0 ? 16 : ctz32(v101);
                                } else {
                                    v93 = v85;
                                    v88 = v78;
                                }
                                v102 = v93 - 1;
                                if (v102 == (uint32_t)v88) {
                                    v77 = v80;
                                    v78 = v88;
                                } else {
                                    v103 = (uint32_t)v88;
                                    *(uint8_t *)(((char *)(v82)) + v103) = *(uint8_t *)(((char *)(v82)) + v102);
                                    v104 = ((char *)(v82)) + ((uint64_t)v102 << 4);
                                    v105 = ((char *)(v82)) + (v103 << 4);
                                    *(uint32_u *)(((char *)(v105)) + 16) = *(uint32_u *)(((char *)(v104)) + 16);
                                    v106 = ((char *)(v105)) + 24;
                                    v107 = *(uint64_u *)v106;
                                    v108 = ((char *)(v104)) + 24;
                                    v109 = *(uint64_u *)v108;
                                    if (v107 != v109) {
                                        *(uint64_u *)v108 = 0;
                                        *(uint64_u *)v106 = v109;
                                        if (v107 != 0) {
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 40);
                                            v65 = *(ptr_u *)&g_14876fc70;
                                        }
                                    }
                                    v77 = v80;
                                    v78 = v102;
                                }
                            L_b46:
                                if ((uint32_t)v93 != 16) break;
                                v110 = *(uint32_u *)&g_14876fc68;
                                v76 = (v76 + 1) & (v110 - 1);
                                v79 = v110;
                            }
                            v111 = v78;
                            v112 = (uint64_t)v77 * 272 + *(uint64_u *)&g_14876fc70;
                            *(uint8_t *)(v111 + v112) = 128;
                            v113 = *(uint64_u *)((v111 << 4) + v112 + 24);
                            if (v113 != 0) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v113, 40);
                            }
                            *(uint32_u *)&g_14876fc6c = *(uint32_u *)&g_14876fc6c - 1;
                            goto break_b60;
                        continue_14557ad7c:
                            v114 = (v73 - 1) & v73;
                            v73 = v114;
                        } while (v73 != 0);
                    }
                    if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) break;
                    v67 = v68 + 1;
                }
            }
        }
    break_b60:
        v115 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)))));
    } else {
        v115 = v1;
    }
    v116 = atomic_add32((uint64_t)&self->f0x348_32, 0xffffffff);
    if (v116 == 1) {
        return sub_144fefc30(((char *)((void *)self)) + 308);
    }
    return v115;
}
