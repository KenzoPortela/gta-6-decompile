#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446e420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/physics/physics_14445c0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446da20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14446e420(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v22, v24, v25, v28, v30, v31, v32,
        v33, v35, v36, v42, v43, v44, v47, v48, v49, v50, v57, v60, v69, v71, v74, v75, v79, v80, v81,
        v82, v88, v89, v95, v98, v99;
    void *v2, *v12, *v15, *v21, *v23, *v26, *v29, *v40, *v53, *v54, *v55, *v56, *v61, *v62, *v63, *v64,
        *v66, *v67, *v70, *v72, *v77, *v84, *v86, *v91, *v92, *v93, *v94;
    uint128_t v8, v9, v13, v27, v41, v87;
    uint64_t v19, v20, v34, v37, v38, v39, v46, v51, v52, v59, v68, v78, v85, v90, v96, v97;
    struct s_14446e420_33 *v45;
    struct s_14446e420_34 *v58;
    uint16_t v65, v73, v76;
    int32_t v83;
    uint8_t local_6d;
    uint8_t local_6c[20];

    local_6d = a2;
    sub_140004b40(&g_149dd7cd8);
    v1 = *(uint32_u *)&g_149dd7cc8;
    if (v1 == 0) {
        return sub_144d9dab0(&g_149dd7cd8);
    }
    v2 = *(ptr_u *)&g_149dd7cd0;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v2 + (uint64_t)v11 * 656;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 40) != a1) goto continue_14446e4f2;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)v2 + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40;
                v20 = v18 != -1 ? v19 + 16 : 0;
                if (v18 == -1) {
                    return sub_144d9dab0(&g_149dd7cd8);
                }
                if (*(uint8_t *)(v19 + 32) == 0) {
                    v21 = (void *)(v20 + 8);
                    if ((uint8_t)sub_1413a4ce0(v21) == 0) {
                        sub_141fba640(v21, &local_6d);
                    }
                }
                v22 = *(uint32_u *)&g_149dd7cc8;
                if (v22 == 0) {
                    return sub_144d9dab0(&g_149dd7cd8);
                }
                v23 = *(ptr_u *)&g_149dd7cd0;
                v24 = v22 - 1;
                for (;;) {
                    v25 = v7 & v24;
                    v26 = v23 + (uint64_t)v25 * 656;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v9));
                    if (v28 != 0) {
                        v29 = v26 + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v29 + (uint64_t)v31 * 40) != a1) goto continue_14446e5b2;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                return sub_144d9dab0(&g_149dd7cd8);
                            }
                            v33 = v32 >> 4;
                            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            *(uint64_u *)&local_6c[4] = v34 + 5232;
                            *(uint64_u *)&local_6c[12] = v34 + 5208;
                            v35 = v33;
                            v36 = v31 & 0xf;
                            v37 = v22;
                            for (;;) {
                                v38 = v33;
                                v39 = v38 * 656;
                                v40 = v23 + v39;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v43 = v42 == 0 ? 16 : ctz32(v42);
                                if (v33 != v35) {
                                    if (v43 == 0) break;
                                    v44 = v37 - 1;
                                    v45 = v40 + 16;
                                    v46 = 0;
                                    while ((v47 = v45->f0x0_32, v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b, v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35, v50 = ((v49 >> 7) ^ (v49 >> 23)) & v44, v35 - v50 + (v35 < v50 ? (uint32_t)v37 : 0) > (v33 < v50 ? (uint32_t)v37 : 0) + (v33 - v50))) {
                                        v46 = v46 + 1;
                                        if (v43 == v46) {
                                            v51 = v43;
                                            goto L_b66;
                                        }
                                        v45 = (void *)v45 + 40;
                                    }
                                    v52 = v36;
                                    v53 = v23 + (uint64_t)v35 * 656;
                                    *(uint8_t *)(v53 + v52) = *(uint8_t *)(v40 + v46);
                                    v54 = v53 + v52 * 40;
                                    v55 = v54 + 16;
                                    *(uint32_u *)v55 = v45->f0x0_32;
                                    v56 = v54 + 24;
                                    ((struct s_1454bfed0_16 * (*)(FD_ANYARGS))sub_1454bfed0)(local_6c, *(uint32_u *)v56, __noarg);
                                    v57 = *(uint32_u *)local_6c;
                                    if (v57 != 0) {
                                        v58 = (struct s_14446e420_34 *)sub_144f61f30(v57);
                                        if (v58 != NULL) {
                                            if (v58->f0x344_8 != 7) {
                                                v59 = sub_144f61f30(*(uint32_u *)local_6c) + 836;
                                                if (*(uint8_t *)v59 != 4 && *(uint8_t *)v59 != 5 && *(uint8_t *)v59 != 6) goto L_b44;
                                            }
                                        }
                                    }
                                    v60 = *(uint32_u *)(v54 + 28);
                                    if (v60 != 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v61 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_6c[12] << 3)) + 136);
                                        sub_140004b40(v61);
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v62 = *(ptr_u *)*(uint64_u *)&local_6c[4];
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            v62 = *(ptr_u *)*(uint64_u *)&local_6c[4];
                                        }
                                        sub_140c18c80(v62 + 5512, v60, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_6c[12] << 3)) + 129) & 1);
                                        sub_144d9dab0(v61);
                                    }
                                L_b44:
                                    *(uint32_u *)(v54 + 28) = v45->f0xc_32;
                                    v45->f0xc_32 = 0;
                                    v63 = v54 + 50;
                                    if (*(uint16_u *)v63 != 0) {
                                        v64 = v54 + 48;
                                        v65 = *(uint16_u *)v64;
                                        if (v65 != 0) {
                                            v66 = v54 + 40;
                                            v67 = *(ptr_u *)v66;
                                            v68 = 0;
                                            for (;;) {
                                                v69 = *(uint32_u *)(v67 + (v68 << 2));
                                                if (v69 != 0) break;
                                                v68 = v68 + 1;
                                                if (v65 == v68) goto L_b58;
                                            }
                                            v70 = *(ptr_u *)&g_14aad4518;
                                            v71 = ((uint32_t)(uint16_t)v68 << 5) | ctz32(v69);
                                            do {
                                                do {
                                                    v72 = v70 + ((uint64_t)v71 << 1);
                                                    v73 = *(uint16_u *)v72;
                                                    v74 = (uint64_t)v73 - 1;
                                                    v75 = v74 & 0x7fff;
                                                    v76 = atomic_cas16((uint64_t)v72, v73, (uint16_t)(v75 != 0 ? v74 : v75));
                                                } while (v73 != v76);
                                                v77 = *(ptr_u *)v66;
                                                v78 = (uint32_t)((int32_t)v71 / 32);
                                                v79 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v71 & 0x1f) + 1)) & *(uint32_u *)(v77 + (v78 << 2));
                                                if (v79 != 0) {
                                                    v80 = v79;
                                                    goto continue_b57;
                                                }
                                                v81 = (uint32_t)*(uint16_u *)v64 - 1;
                                                do {
                                                    if (v81 == (uint32_t)v78) goto L_b58;
                                                    v78 = (uint32_t)v78 + 1;
                                                    v82 = *(uint32_u *)(v77 + (v78 << 2));
                                                } while (v82 == 0);
                                                v80 = v82;
                                            continue_b57:
                                                v83 = ((uint32_t)v78 << 5) | ctz32(v80);
                                                v71 = v83;
                                            } while ((((int32_t)v71 < *(uint16_u *)v63) & (v71 != -1)) != 0);
                                        }
                                    }
                                L_b58:
                                    if (v55 != v45) {
                                        v84 = v54 + 40;
                                        v85 = *(uint64_u *)v84;
                                        if (v85 != 0) {
                                            sub_144d9c130(v85);
                                        }
                                        *(uint64_u *)v84 = 0;
                                        v86 = v54 + 48;
                                        *(uint32_u *)v86 = 0;
                                        *(uint64_u *)v84 = v45->f0x18_64;
                                        *(uint32_u *)v86 = v45->f0x20_32;
                                        v45->f0x18_64 = 0;
                                        v45->f0x20_32 = 0;
                                    }
                                    *(uint32_u *)v56 = v45->f0x8_32;
                                    v45->f0x8_32 = 0;
                                    *(uint8_t *)(v54 + 32) = v45->f0x10_8;
                                    v45->f0x10_8 = 0;
                                    v23 = *(ptr_u *)&g_149dd7cd0;
                                    v40 = v23 + v39;
                                    v87 = *(uint128_t *)v40;
                                    v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                    v51 = v88 == 0 ? 16 : ctz32(v88);
                                } else {
                                    v51 = v43;
                                    v46 = v36;
                                }
                                v89 = v51 - 1;
                                if (v89 != (uint32_t)v46) {
                                    v90 = (uint32_t)v46;
                                    v91 = v40 + (uint64_t)v89 * 40;
                                    v92 = v91 + 24;
                                    *(uint8_t *)(v40 + v90) = *(uint8_t *)(v40 + v89);
                                    v93 = v40 + v90 * 40;
                                    v94 = v93 + 24;
                                    *(uint32_u *)(v93 + 16) = *(uint32_u *)(v91 + 16);
                                    sub_140d957a0(v94);
                                    sub_14192d780(v94, v92);
                                    v23 = *(ptr_u *)&g_149dd7cd0;
                                    v35 = v38;
                                    v36 = v89;
                                } else {
                                    v35 = v38;
                                    v36 = v46;
                                }
                            L_b66:
                                if ((uint32_t)v51 != 16) break;
                                v95 = *(uint32_u *)&g_149dd7cc8;
                                v33 = (v33 + 1) & (v95 - 1);
                                v37 = v95;
                            }
                            v96 = (uint64_t)v35 * 656 + (uint64_t)v23;
                            v97 = v36;
                            *(uint8_t *)(v97 + v96) = 128;
                            sub_140d95680(v96 + v97 * 40 + 24);
                            *(uint32_u *)&g_149dd7ccc = *(uint32_u *)&g_149dd7ccc - 1;
                            return sub_144d9dab0(&g_149dd7cd8);
                        continue_14446e5b2:
                            v98 = (v30 - 1) & v30;
                            v30 = v98;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return sub_144d9dab0(&g_149dd7cd8);
                    }
                    v7 = v25 + 1;
                }
            continue_14446e4f2:
                v99 = (v16 - 1) & v16;
                v16 = v99;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return sub_144d9dab0(&g_149dd7cd8);
}
