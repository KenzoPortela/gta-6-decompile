#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca80c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141ca80c0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v9, v15, v21, v26, v30, v35, v38, v42, v46, v51, v52, v53, v54, v57, v58,
        v60, v61, v62, v63, v64, v67, v69, v70, v72, v75, v77, v78, v80, v81, v85, v89, v90, v91, v94,
        v96, v97, v98, v102, v104, v107, v112, v114, v115, v118, v119, v121, v123, v124, v125, v126, v129,
        v130, v131, v132, v134, v135, v136, v141;
    struct s_141ca80c0_32 *v2;
    void *v5, *v17, *v45, *v59, *v65, *v68, *v71, *v73, *v76, *v79, *v84, *v106, *v110, *v113, *v120,
        *v133, *v138, *v139, *v140, *v143, *v146, *v147;
    struct s_141ca80c0_33 *v7;
    struct s_141ca80c0_34 *v8;
    uint64_t v10, v12, v14, v16, v20, v22, v29, v31, v39, v50, v83, v86, v88, v92, v95, v99, v101, v105,
        v108, v109, v116, v122, v137, v142, v144, v145;
    bool v11, v43, v82;
    int32_t v13, v18;
    uint8_t v19, v27, v28, v36, v37, v44, v47, v55, v93, v100;
    struct s_141ca80c0_36 *v23;
    struct s_141ca80c0_35 *v24;
    uint16_t v25, v34, v41, v117;
    struct s_141ca80c0_38 *v32;
    struct s_141ca80c0_37 *v33;
    struct s_141ca80c0_39 *v40;
    struct s_141ca80c0_40 *v48;
    struct s_141ca80c0_41 *v49;
    uint128_t v56, v66, v74, v111, v127, v128;
    struct s_141ca80c0_43 *v87;
    struct s_141ca80c0_42 *v103;
    uint8_t local_bd0[8];
    uint32_t local_bc8;
    uint32_t local_bc4;
    uint8_t local_bc0[8];
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[37];
    uint8_t local_b68[8];
    uint64_t local_b60;
    uint8_t local_b58[41];

    local_ba8 = (uint64_t)a2;
    v1 = *(uint32_u *)a2;
    local_bb0 = a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_141ca80c0_33 *)sub_144e24670(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141ca80c0_34 *)sub_144f85630(v6);
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else if ((uint8_t)sub_144eb5740(v8->f0x0_16, v8->f0x8_16) == 0) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v8 + ((int64_t)(int16_t)v8->f0x118_16 << 3));
    }
    v10 = v7->f0x1700_64;
    v11 = v10 == 0;
    v12 = v11 ? v10 : v10 + 164;
    if (v11) {
        return;
    }
    v13 = *(uint32_u *)(v10 + 968);
    if (v13 < 1) {
        return;
    }
    v14 = local_ba8;
    v15 = v13 - 1;
    local_bc4 = v9;
    local_bb8 = v13;
    local_bc8 = v15;
    local_ba0 = v14 + 4;
    v16 = 0;
    v17 = *(ptr_u *)&g_14a9e88c0;
    v18 = v15;
    v19 = 0;
    v20 = v13;
    do {
        v21 = *(uint32_u *)(v12 + (v16 << 2));
        v22 = (uint64_t)v21 & 0xffff;
        if (v22 == 0xffff) {
            v23 = NULL;
        } else if ((uint32_t)v22 > 4799) {
            v23 = NULL;
        } else {
            v24 = *(ptr_u *)(v17 + (v22 << 3) + 3120);
            if (v24 == NULL) {
                v23 = NULL;
            } else {
                v25 = v24->f0x8_16;
                v26 = v21 >> 16;
                v27 = v25 != 0;
                v28 = v24->f0x48_16 != 0;
                if (v26 >= v25) {
                    v23 = NULL;
                } else if ((v27 | v28) == 0) {
                    v23 = NULL;
                } else {
                    v23 = (struct s_141ca80c0_36 *)((uint64_t)v26 * 52 + v24->f0x0_64);
                }
            }
        }
        v29 = v16 + 1;
        v30 = *(uint32_u *)(v12 + ((int64_t)(int32_t)((int32_t)v29 < v18 ? (uint32_t)v29 : (uint32_t)v18) << 2));
        v31 = (uint64_t)v30 & 0xffff;
        if (v31 == 0xffff) {
            v32 = NULL;
        } else if ((uint32_t)v31 > 4799) {
            v32 = NULL;
        } else {
            v33 = *(ptr_u *)(v17 + (v31 << 3) + 3120);
            if (v33 == NULL) {
                v32 = NULL;
            } else {
                v34 = v33->f0x8_16;
                v35 = v30 >> 16;
                v36 = v34 != 0;
                v37 = v33->f0x48_16 != 0;
                if (v35 >= v34) {
                    v32 = NULL;
                } else if ((v36 | v37) == 0) {
                    v32 = NULL;
                } else {
                    v32 = (struct s_141ca80c0_38 *)((uint64_t)v35 * 52 + v33->f0x0_64);
                }
            }
        }
        v38 = *(uint32_u *)(v12 + ((uint64_t)((uint32_t)v16 == 0 ? 0 : (uint32_t)v16 - 1) << 2));
        v39 = (uint64_t)v38 & 0xffff;
        if (v39 == 0xffff || (uint32_t)v39 > 4799) {
            return;
        }
        v40 = *(ptr_u *)(v17 + (v39 << 3) + 3120);
        if (v40 == NULL) {
            return;
        }
        v41 = v40->f0x8_16;
        v42 = v38 >> 16;
        v43 = v41 != 0;
        v44 = v40->f0x48_16 != 0;
        if (v42 >= v41) {
            return;
        }
        if ((v43 | v44) == 0 || v23 == NULL || v32 == NULL) {
            return;
        }
        v45 = (void *)v40->f0x0_64;
        if (v45 == NULL) {
            return;
        }
        v46 = v23->f0x14_32;
        v47 = v19 | (v46 == v9);
        v19 = v47;
        if ((v47 & 1) == 0) goto continue_b34;
        if (v32->f0x2c_8 <= 2 && *(uint8_t *)(v45 + (uint64_t)v42 * 52 + 44) <= 2) goto continue_b34;
        v48 = (struct s_141ca80c0_40 *)local_ba0;
        v49 = (struct s_141ca80c0_41 *)local_bb0;
        v50 = *(uint32_u *)local_ba8;
        *(uint64_u *)&local_b98[29] = v48->f0x1d_64;
        v51 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
        v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
        *(v256_u *)local_b98 = *(v256_u *)v48;
        v53 = v49->f0x0_32;
        v54 = (v52 >> 16) ^ v52;
        v55 = (uint8_t)v54 & 0x7f;
        v56 = v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (v53 == 0) {
            v57 = (uint16_t)v46;
        } else {
            v58 = v46 & 0xffff;
            if (v58 != 0xffff) {
                v59 = (void *)v49->f0x8_64;
                v60 = v53 - 1;
                v61 = v54 >> 7;
                *(uint32_u *)local_bd0 = v60;
                v62 = v61;
                v63 = v60;
                for (;;) {
                    v64 = v62 & v63;
                    v65 = v59 + (uint64_t)v64 * 0xb190;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v56));
                    if (v67 != 0) {
                        *(uint64_u *)local_bc0 = v50;
                        v68 = v65 + 16;
                        v69 = (uint16_t)v67;
                        for (;;) {
                            v70 = ctz32(v69);
                            v71 = v68 + (uint64_t)v70 * 2840;
                            if (*(uint16_u *)v71 != 0xffff && *(uint32_u *)v71 == v46) {
                                if ((v70 | (v64 << 4)) == -1) {
                                    v50 = *(uint64_u *)local_bc0;
                                    v49 = (struct s_141ca80c0_41 *)local_bb0;
                                    v57 = v58;
                                    goto L_b38;
                                }
                                v9 = local_bc4;
                                v20 = local_bb8;
                                v18 = local_bc8;
                                for (;;) {
                                    v72 = v61 & *(uint32_u *)local_bd0;
                                    v73 = v59 + (uint64_t)v72 * 0xb190;
                                    v74 = *(uint128_t *)v73;
                                    v75 = movemask8x16(v_eq8x16(v74, v56));
                                    if (v75 != 0) {
                                        v76 = v73 + 16;
                                        v77 = (uint16_t)v75;
                                        for (;;) {
                                            v78 = ctz32(v77);
                                            v79 = v76 + (uint64_t)v78 * 2840;
                                            if (*(uint16_u *)v79 != 0xffff && *(uint32_u *)v79 == v46) {
                                                v80 = v78 | (v72 << 4);
                                                goto break_b84;
                                            }
                                            v81 = (v77 - 1) & v77;
                                            if (v81 == 0) break;
                                            v77 = v81;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) {
                                        v80 = 0xffffffff;
                                        break;
                                    }
                                    v61 = v72 + 1;
                                }
                            break_b84:
                                v82 = v80 == -1;
                                v83 = v82 ? 0 : (v82 ? 0 : (uint64_t)(v80 & 0xf) * 2840 + ((uint64_t)v59 + (uint64_t)(v80 >> 4) * 0xb190) + 16) + 8;
                                v84 = (void *)(v83 + 4);
                                v85 = *(uint32_u *)v84;
                                *(uint64_u *)local_bd0 = *(uint64_u *)(v83 + 8);
                                if (v85 == 0) {
                                    v86 = *(uint64_u *)local_bd0;
                                    *(uint32_u *)v84 = v85 + 1;
                                    if (v86 == 0) {
                                        v17 = *(ptr_u *)&g_14a9e88c0;
                                        goto continue_b34;
                                    }
                                } else {
                                    v87 = *(ptr_u *)&g_14abbe8c8;
                                    v88 = (uint64_t)v85 * 44;
                                    v89 = *(uint64_u *)local_bc0;
                                    v90 = v89 & 0x1ffff;
                                    v91 = v89 & 0xfffe0000;
                                    v92 = 0;
                                    v93 = 0;
                                    do {
                                        v94 = *(uint32_u *)(*(uint64_u *)local_bd0 + v92);
                                        if (v94 == 0x1ffff) {
                                            v95 = 0;
                                        } else {
                                            v96 = v94 & 0x1ffff;
                                            v97 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v96 << 2));
                                            if ((~v97 & v87->f0x30_32) != 0) {
                                                v95 = 0;
                                            } else if ((v97 & 0x7fe0000) != (v94 & 0xfffe0000)) {
                                                v95 = 0;
                                            } else {
                                                v95 = v96 * v87->f0x8_32 + v87->f0x0_64;
                                            }
                                        }
                                        if (*(uint32_u *)local_bc0 != 0x1ffff) {
                                            v98 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v90 << 2));
                                            if ((~v98 & v87->f0x30_32) == 0) {
                                                if ((v98 & 0x7fe0000) != v91) {
                                                    v99 = 0;
                                                    goto continue_b94;
                                                }
                                                v99 = v87->f0x8_32 * v90 + v87->f0x0_64;
                                                goto continue_b94;
                                            }
                                        }
                                        v99 = 0;
                                    continue_b94:
                                        v9 = local_bc4;
                                        v18 = local_bc8;
                                        v92 = v92 + 44;
                                        v100 = v93 | (v95 == v99);
                                        v93 = v100;
                                    } while (v88 != v92);
                                    v20 = local_bb8;
                                    if ((v100 & 1) != 0) {
                                        v17 = *(ptr_u *)&g_14a9e88c0;
                                        goto continue_b34;
                                    }
                                    *(uint32_u *)v84 = v85 + 1;
                                }
                                v101 = *(uint64_u *)local_bd0 + (uint64_t)v85 * 44;
                                *(uint32_u *)v101 = *(uint64_u *)local_bc0;
                                *(v256_u *)(v101 + 4) = *(v256_u *)local_b98;
                                *(uint64_u *)(v101 + 33) = *(uint64_u *)&local_b98[29];
                                v17 = *(ptr_u *)&g_14a9e88c0;
                                goto continue_b34;
                            }
                            v102 = (v69 - 1) & v69;
                            if (v102 == 0) {
                                v50 = *(uint64_u *)local_bc0;
                                break;
                            }
                            v69 = v102;
                        }
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v62 = v64 + 1;
                    v63 = *(uint32_u *)local_bd0;
                }
                v49 = (struct s_141ca80c0_41 *)local_bb0;
                v57 = v58;
            } else {
                v57 = v58;
            }
        }
    L_b38:
        v103 = (struct s_141ca80c0_42 *)local_ba0;
        v104 = v54 >> 7;
        local_b60 = (uint64_t)local_b58;
        *(uint64_u *)local_b68 = 0x100000040;
        *(uint32_u *)local_b58 = v50;
        *(uint64_u *)&local_b58[33] = v103->f0x1d_64;
        *(v256_u *)&local_b58[4] = *(v256_u *)v103;
        v105 = v53;
        for (;;) {
            if ((uint32_t)v105 != 0) {
                v106 = (void *)v49->f0x8_64;
                v107 = v105 - 1;
                v108 = v104 & v107;
                if (v57 != 0xffff) {
                    for (;;) {
                        v109 = (uint32_t)v108;
                        v110 = v106 + v109 * 0xb190;
                        v111 = *(uint128_t *)v110;
                        v112 = movemask8x16(v_eq8x16(v111, v56));
                        if (v112 != 0) {
                            v113 = v110 + 16;
                            v114 = (uint16_t)v112;
                            for (;;) {
                                *(uint32_u *)local_bc0 = v114;
                                v115 = ctz32(v114);
                                v116 = (uint64_t)v115 * 2840;
                                v117 = *(uint16_u *)(v113 + v116);
                                *(uint64_u *)local_bd0 = v116;
                                if (v117 != 0xffff && *(uint32_u *)(v113 + *(uint64_u *)local_bd0) == v46) {
                                    v118 = (uint32_t)v105 << 4;
                                    v119 = v115 | ((uint32_t)v108 << 4);
                                    if (v119 == v118) {
                                        v120 = (void *)local_b60;
                                        goto break_b56;
                                    }
                                    v121 = v118 - 1;
                                    v122 = v119;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)((uint32_t)v122 >> 4) * 0xb190 + ((uint32_t)v122 & 0xf)))) {
                                            v120 = (void *)local_b60;
                                            goto break_b56;
                                        }
                                        if (v121 != (uint32_t)v122) {
                                            v122 = (uint32_t)(v122 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    v120 = (void *)local_b60;
                                    goto break_b56;
                                }
                                v123 = *(uint32_u *)local_bc0;
                                v124 = (v123 - 1) & v123;
                                if (v124 == 0) break;
                                v114 = v124;
                            }
                        }
                        v125 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                        if (v125 != 0) break;
                        v108 = ((uint32_t)v108 + 1) & v107;
                    }
                    v49 = (struct s_141ca80c0_41 *)local_bb0;
                    v126 = v125;
                } else {
                    v127 = *(uint128_t *)(v106 + v108 * 0xb190);
                    v126 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                    v109 = v108;
                    while (v126 == 0) {
                        v108 = ((uint32_t)v108 + 1) & v107;
                        v128 = *(uint128_t *)(v106 + v108 * 0xb190);
                        v126 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                        v109 = v108;
                    }
                }
                v129 = v49->f0x4_32;
                if (v129 == (uint32_t)v105 * 1392 / 100) {
                    v130 = v129;
                    goto continue_b82;
                }
                v131 = ctz32(v126);
                *(uint8_t *)(v106 + v109 * 0xb190 + v131) = v55;
                v49->f0x4_32 = v49->f0x4_32 + 1;
                v132 = ((uint32_t)v108 << 4) | v131;
                v133 = (void *)v49->f0x8_64;
                v134 = v49->f0x0_32 << 4;
                if (v132 == v134) {
                    v135 = v132;
                } else {
                    v135 = v132;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v135 >> 4) * 0xb190 + (v135 & 0xf)))) break;
                        v136 = v135 + 1;
                        if (v134 == v136) {
                            v135 = v134;
                            break;
                        }
                        v135 = v136;
                    }
                }
                v137 = (uint64_t)(v135 & 0xf) * 2840 + ((uint64_t)v133 + (uint64_t)(v135 >> 4) * 0xb190);
                v138 = (void *)(v137 + 40);
                *(uint32_u *)(v137 + 16) = v46;
                v139 = (void *)(v137 + 32);
                *(ptr_u *)v139 = v138;
                v140 = (void *)(v137 + 24);
                *(uint64_u *)v140 = 64;
                v120 = (void *)local_b60;
                v141 = *(uint32_u *)&local_b68[4];
                if (v141 == 0) break;
                v142 = (uint64_t)v141 * 44;
                if (v141 > 64) {
                    v143 = (void *)sub_144d9c140(4, v142);
                    if (v143 == NULL) {
                        v143 = v138;
                    }
                    *(ptr_u *)v139 = v143;
                    *(uint32_u *)v140 = v141;
                    v138 = v143;
                }
                v144 = v142 + (uint64_t)v120;
                v145 = 0;
                do {
                    v146 = v120 + v145;
                    v147 = v138 + v145;
                    *(uint32_u *)v147 = *(uint32_u *)v146;
                    *(v256_u *)(v147 + 4) = *(v256_u *)(v146 + 4);
                    *(uint64_u *)(v147 + 33) = *(uint64_u *)(v146 + 33);
                    v145 = v145 + 44;
                } while ((uint64_t)v146 + 44 != v144);
                *(uint32_u *)(v137 + 28) = v141;
                v120 = (void *)local_b60;
                break;
            }
            v130 = 0;
        continue_b82:
            sub_141ca8a10(v49, v130 << 1);
            v105 = v49->f0x0_32;
        }
    break_b56:
        v9 = local_bc4;
        v20 = local_bb8;
        v18 = local_bc8;
        *(uint32_u *)&local_b68[4] = 0;
        if ((void *)local_b58 != v120) {
            if (v120 == NULL) {
                v17 = *(ptr_u *)&g_14a9e88c0;
            } else {
                sub_144d9c130(v120);
                v17 = *(ptr_u *)&g_14a9e88c0;
            }
        } else {
            v17 = *(ptr_u *)&g_14a9e88c0;
        }
    continue_b34:
        v16 = v29;
    } while (v16 != v20);
    return;
}

void sub_141ca8a10(struct s_141ca8a10_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v30, *v31;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v19, v26;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 0xb190;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 0xb190;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 0xb190 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b11;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 2840;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 0xb190;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 0xb190;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            v27 = v13 + 8;
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v28 = v20 + v26 * 2840;
            v29 = v28 + 24;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)v13;
            *(ptr_u *)(v28 + 32) = v28 + 40;
            *(uint64_u *)v29 = 64;
            sub_141ca8c00(v29, v27);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v13 + 12) = 0;
            v30 = v13 + 16;
            v31 = *(ptr_u *)v30;
            if ((uint64_t)v13 + 24 != (uint64_t)v31 && v31 != NULL) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)v27 = 64;
            *(uint64_u *)v30 = 0;
        continue_b11:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 0xb190;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
