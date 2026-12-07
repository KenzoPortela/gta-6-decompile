#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/audio/audio_1411db060.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420327b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1404d3af0(struct s_1404d3af0_0 *a1, uint32_t a2, struct s_1417cbb00_0 *a3, struct s_1404d3af0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v13, v16, v17, v19, v20, v23, v25, v26, v27, v28, v29, v30,
        v37, v41, v42, v43, v44, v45, v47, v49, v52, v53, v55, v56, v59, v61, v62, v63, v64, v65, v66,
        v72, v76, v77, v78, v84, v85, v86, v89, v90, v94, v95, v98, v106, v107, v108, v110, v111, v114,
        v116, v117, v118, v124, v125, v126, v128, v130, v132, v140, v142, v144;
    uint64_t v5, v12, v14, v15, v32, v33, v50, v51, v67, v68, v80, v82, v96, v97, v100, v101, v104, v109,
        v119, v120, v127, v139;
    void *v6, *v11, *v21, *v24, *v31, *v34, *v35, *v36, *v39, *v48, *v57, *v60, *v69, *v70, *v71, *v74,
        *v81, *v83, *v87, *v99, *v102, *v103, *v112, *v122;
    bool v9, v46, v93, v129, v134, v138, v141, v146, v150;
    uint128_t v18, v22, v54, v58, v91;
    struct s_1404d3af0_35 *v38;
    struct s_1404d3af0_36 *v40;
    struct s_1404d3af0_39 *v73;
    struct s_1404d3af0_40 *v75;
    uint16_t v79;
    struct s_1404d3af0_32 *v88;
    struct s_1404d3af0_33 *v92;
    struct s_1404d3af0_41 *v105;
    struct s_1404d3af0_34 *v113;
    struct s_1404d3af0_42 *v115;
    struct s_1404d3af0_37 *v121;
    struct s_1404d3af0_38 *v123;
    int64_t v131, v133, v135, v136, v137, v143, v145, v147, v148, v149;
    uint8_t local_1eac[12];
    uint8_t local_1ea0[17];
    uint8_t local_1e88[32];
    uint8_t local_1e68[24];
    uint8_t local_f68[3840];

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 <= a2) {
        v2 = 0;
    } else {
        v3 = a6;
        v4 = a5;
        sub_1435ae6a0(v1, a1->f0x8_64, local_1e88, a2, a3);
        sub_1417cba80(local_f68, a3, a4->f0x0_64, (uint8_t)a4->f0x8_32, local_1e88, v4, v3);
        v5 = sub_145232960(local_f68, 3840);
        v6 = (void *)a1->f0x8_64;
        v7 = *(uint32_u *)&g_148d44db8;
        for (;;) {
        continue_b2:
            if ((v7 & 0x1ff0000) == 0) {
                v8 = atomic_cas32((uint64_t)&g_148d44db8, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 != v8) {
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint32_u *)&g_148d44da8;
                v11 = *(ptr_u *)&g_148d44db0;
                v12 = (uint64_t)a2 << 5;
                if (v10 == 0) {
                    v13 = v10 << 4;
                } else {
                    v14 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
                    v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                    v16 = (v15 >> 33) ^ v15;
                    v17 = v10 - 1;
                    v18 = (uint8_t)v16 & 0x7f;
                    v19 = v16 >> 7;
                    for (;;) {
                        v20 = v19 & v17;
                        v21 = v11 + (uint64_t)v20 * 400;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = v21 + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint64_u *)(v24 + (uint64_t)v26 * 24) != v5) goto continue_1404d3d2a;
                                v27 = v26 | (v20 << 4);
                                if (v27 == -1) {
                                    v13 = v10 << 4;
                                    goto L_b32;
                                }
                                v28 = v10 << 4;
                                if (v27 == v28) {
                                    v13 = v27;
                                    goto L_b32;
                                }
                                v13 = v27;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b32;
                                    v29 = v13 + 1;
                                    if (v28 == v29) {
                                        v13 = v28;
                                        goto L_b32;
                                    }
                                    v13 = v29;
                                }
                            continue_1404d3d2a:
                                v30 = (v25 - 1) & v25;
                                v25 = v30;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                    v13 = v10 << 4;
                }
            L_b32:
                v31 = v6 + v12;
                v32 = (v13 & 0xf) * 24;
                v33 = (uint64_t)(v13 >> 4) * 400 + v32;
                if (v33 != (uint64_t)(v10 & 0xfffffff) * 400) {
                    v34 = *(ptr_u *)v31;
                    v35 = v11 + (v33 + 16);
                    v36 = *(ptr_u *)(v35 + 8);
                    if (v34 != NULL) {
                        v37 = *(uint32_u *)v36;
                        if ((uint8_t)sub_1422fd440(*(uint32_u *)v34, v37) == 0) {
                            v2 = *(uint32_u *)v34;
                            sub_140323580(&g_148d44db8);
                            return v2;
                        }
                        v32 = v37;
                    }
                    if (v34 == v36) {
                        v2 = *(uint32_u *)v34;
                        sub_140323580(&g_148d44db8);
                        return v2;
                    }
                    v38 = *(ptr_u *)(v35 + 16);
                    v39 = v31 + 8;
                    v40 = *(ptr_u *)v39;
                    if (v40 != NULL) {
                        v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
                        if (v41 == 1) {
                            VCALL(v40, 1)(v40, v32, v33);
                            v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                            if (v42 == 1) {
                                VCALL(v40, 2)(v40);
                            }
                        }
                    }
                    *(ptr_u *)v31 = v36;
                    *(ptr_u *)v39 = v38;
                    if (v38 == NULL) {
                        v34 = v36;
                        v2 = *(uint32_u *)v34;
                        sub_140323580(&g_148d44db8);
                        return v2;
                    }
                    v43 = atomic_add32((uint64_t)&v38->f0x8_32, 1);
                    v34 = *(ptr_u *)v31;
                    v2 = *(uint32_u *)v34;
                    sub_140323580(&g_148d44db8);
                    return v2;
                }
                sub_140323580(&g_148d44db8);
                v44 = *(uint32_u *)&g_148d44db8;
                for (;;) {
                continue_b34:
                    if ((v44 & 0x10000ff) == 0) {
                        v45 = atomic_cas32((uint64_t)&g_148d44db8, v44, v44 | 0x1000000);
                        v46 = v44 == v45;
                        if (v44 != v45) {
                            v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                            continue;
                        }
                        v47 = *(uint32_u *)&g_148d44da8;
                        v48 = *(ptr_u *)&g_148d44db0;
                        if (v47 == 0) {
                            v49 = v47 << 4;
                        } else {
                            v50 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
                            v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                            v52 = (v51 >> 33) ^ v51;
                            v53 = v47 - 1;
                            v54 = (uint8_t)v52 & 0x7f;
                            v55 = v52 >> 7;
                            for (;;) {
                                v56 = v55 & v53;
                                v57 = v48 + (uint64_t)v56 * 400;
                                v58 = *(uint128_t *)v57;
                                v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v59 != 0) {
                                    v60 = v57 + 16;
                                    v61 = (uint16_t)v59;
                                    do {
                                        v62 = ctz32(v61);
                                        if (*(uint64_u *)(v60 + (uint64_t)v62 * 24) != v5) goto continue_1404d3f7d;
                                        v63 = v62 | (v56 << 4);
                                        if (v63 == -1) {
                                            v49 = v47 << 4;
                                            goto L_b68;
                                        }
                                        v64 = v47 << 4;
                                        if (v63 == v64) {
                                            v49 = v63;
                                            goto L_b68;
                                        }
                                        v49 = v63;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) goto L_b68;
                                            v65 = v49 + 1;
                                            if (v64 == v65) {
                                                v49 = v64;
                                                goto L_b68;
                                            }
                                            v49 = v65;
                                        }
                                    continue_1404d3f7d:
                                        v66 = (v61 - 1) & v61;
                                        v61 = v66;
                                    } while (v61 != 0);
                                }
                                if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                                v55 = v56 + 1;
                            }
                            v49 = v47 << 4;
                        }
                    L_b68:
                        v67 = (uint64_t)(v49 >> 4) * 400;
                        v68 = v67 + (v49 & 0xf) * 24;
                        if (v68 != (uint64_t)(v47 & 0xfffffff) * 400) {
                            v69 = *(ptr_u *)v31;
                            v70 = v48 + (v68 + 16);
                            v71 = *(ptr_u *)(v70 + 8);
                            if (v69 != NULL) {
                                v72 = *(uint32_u *)v71;
                                if ((uint8_t)sub_1422fd440(*(uint32_u *)v69, v72) == 0) {
                                    v2 = *(uint32_u *)v69;
                                    sub_140465670(&g_148d44db8);
                                    return v2;
                                }
                                v67 = v72;
                            }
                            if (v69 == v71) {
                                v2 = *(uint32_u *)v69;
                                sub_140465670(&g_148d44db8);
                                return v2;
                            }
                            v73 = *(ptr_u *)(v70 + 16);
                            v74 = v31 + 8;
                            v75 = *(ptr_u *)v74;
                            if (v75 != NULL) {
                                v76 = atomic_add32((uint64_t)&v75->f0x8_32, 0xffffffff);
                                if (v76 == 1) {
                                    VCALL(v75, 1)(v75, v67, v68);
                                    v77 = atomic_add32((uint64_t)&v75->f0xc_32, 0xffffffff);
                                    if (v77 == 1) {
                                        VCALL(v75, 2)(v75);
                                    }
                                }
                            }
                            *(ptr_u *)v31 = v71;
                            *(ptr_u *)v74 = v73;
                            if (v73 == NULL) {
                                v69 = v71;
                                v2 = *(uint32_u *)v69;
                                sub_140465670(&g_148d44db8);
                                return v2;
                            }
                            v78 = atomic_add32((uint64_t)&v73->f0x8_32, 1);
                            v69 = *(ptr_u *)v31;
                            v2 = *(uint32_u *)v69;
                            sub_140465670(&g_148d44db8);
                            return v2;
                        }
                        v79 = *(uint16_u *)&g_148d44b80;
                        if (v79 == 0) {
                            v80 = v79;
                        } else {
                            v81 = *(ptr_u *)&g_148d44b78;
                            v82 = 0;
                            for (;;) {
                                v83 = v81 + (v82 << 2);
                                v84 = *(uint32_u *)v83;
                                if (v84 != -1) break;
                                v82 = v82 + 1;
                                if (v79 == v82) {
                                    v67 = v84;
                                    v80 = v79;
                                    goto L_b95;
                                }
                            }
                            v85 = ctz32(~v84);
                            v86 = ((uint32_t)(uint16_t)v82 << 5) | v85;
                            if (v86 != 0 && v86 < *(uint16_u *)&g_148d44b82) {
                                *(uint32_u *)v83 = v84 | ((uint32_t)1 << (v85 & 0x1f));
                                *(uint32_u *)local_1eac = v86 * 3840;
                                sub_1420327b0(local_1e68, local_1eac);
                                v87 = v31 + 8;
                                v88 = *(ptr_u *)v87;
                                if (v88 != NULL) {
                                    v89 = atomic_add32((uint64_t)&v88->f0x8_32, 0xffffffff);
                                    if (v89 == 1) {
                                        VCALL(v88, 1)(v88);
                                        v90 = atomic_add32((uint64_t)&v88->f0xc_32, 0xffffffff);
                                        if (v90 == 1) {
                                            VCALL(v88, 2)(v88);
                                        }
                                    }
                                }
                                v91 = *(uint128_t *)local_1e68;
                                v92 = *(ptr_u *)&local_1e68[8];
                                *(uint128_u *)v31 = v91;
                                v93 = v92 == NULL;
                                if (!v93) {
                                    v94 = atomic_add32((uint64_t)&v92->f0x8_32, 1);
                                }
                                memcpy(local_1e68, local_f68, 3840);
                                v95 = *(uint32_u *)&g_148d44d8c;
                                if (v95 == *(uint32_u *)&g_148d44d88) {
                                    v96 = (v95 > 1 ? v95 >> 1 : 1) + v95;
                                    *(uint64_u *)&local_1eac[4] = v96;
                                    v97 = sub_144d9c140(8, v96 * 3856);
                                    v98 = *(uint32_u *)&g_148d44d8c;
                                    v99 = *(ptr_u *)&g_148d44d90;
                                    if (v98 != 0) {
                                        v100 = (uint64_t)v98 * 3856;
                                        v101 = 0;
                                        do {
                                            v102 = (void *)(v97 + v101);
                                            if (v102 != NULL) {
                                                v103 = v99 + v101;
                                                *(uint128_u *)v102 = *(uint128_u *)v103;
                                                *(uint128_u *)v103 = 0;
                                                memcpy(v102 + 16, v103 + 16, 3840);
                                            }
                                            v101 = v101 + 3856;
                                        } while (v100 != v101);
                                        v104 = 0;
                                        do {
                                            v105 = *(ptr_u *)(v99 + v104 + 8);
                                            if (v105 == NULL) goto continue_b115;
                                            v106 = atomic_add32((uint64_t)&v105->f0x8_32, 0xffffffff);
                                            if (v106 != 1) goto continue_b115;
                                            VCALL(v105, 1)(v105);
                                            v107 = atomic_add32((uint64_t)&v105->f0xc_32, 0xffffffff);
                                            if (v107 == 1) {
                                                VCALL(v105, 2)(v105);
                                            }
                                        continue_b115:
                                            v104 = v104 + 3856;
                                        } while (v100 != v104);
                                        v99 = *(ptr_u *)&g_148d44d90;
                                    }
                                    if (v99 != NULL) {
                                        sub_144d9c130(v99);
                                    }
                                    v108 = *(uint64_u *)&local_1eac[4];
                                    *(uint64_u *)&g_148d44d90 = v97;
                                    *(uint32_u *)&g_148d44d88 = v108;
                                    v109 = *(uint32_u *)&g_148d44d8c;
                                } else {
                                    v109 = v95;
                                    v97 = *(uint64_u *)&g_148d44d90;
                                }
                                *(uint32_u *)&g_148d44d8c = v109 + 1;
                                if (v97 == 0) {
                                    if (!v93) {
                                        v110 = atomic_add32((uint64_t)&v92->f0x8_32, 0xffffffff);
                                        if (v110 == 1) {
                                            VCALL(v92, 1)(v92);
                                            v111 = atomic_add32((uint64_t)&v92->f0xc_32, 0xffffffff);
                                            if (v111 == 1) {
                                                VCALL(v92, 2)(v92);
                                            }
                                        }
                                    }
                                } else {
                                    v112 = (void *)(v97 + (uint64_t)(uint32_t)v109 * 3856);
                                    *(uint128_u *)v112 = v91;
                                    memcpy(v112 + 16, local_1e68, 3840);
                                }
                                *(uint64_u *)local_1e68 = v5;
                                v113 = *(ptr_u *)v87;
                                *(uint128_u *)&local_1e68[8] = *(uint128_u *)v31;
                                if (v113 != NULL) {
                                    v114 = atomic_add32((uint64_t)&v113->f0x8_32, 1);
                                }
                                sub_1411db0c0(local_1ea0, local_1e68);
                                if (*(uint8_t *)&local_1ea0[16] != 1) {
                                    v115 = *(ptr_u *)&local_1e68[16];
                                    if (v115 != NULL) {
                                        v116 = atomic_add32((uint64_t)&v115->f0x8_32, 0xffffffff);
                                        if (v116 == 1) {
                                            VCALL(v115, 1)(v115);
                                            v117 = atomic_add32((uint64_t)&v115->f0xc_32, 0xffffffff);
                                            if (v117 == 1) {
                                                VCALL(v115, 2)(v115);
                                            }
                                        }
                                    }
                                } else {
                                    v118 = *(uint32_u *)&local_1ea0[12];
                                    v119 = (uint64_t)(v118 >> 4) * 400 + *(uint64_u *)local_1ea0 + (uint64_t)(v118 & 0xf) * 24;
                                    *(uint64_u *)(v119 + 16) = v5;
                                    *(uint128_u *)(v119 + 24) = *(uint128_u *)&local_1e68[8];
                                }
                                v2 = *(uint32_u *)local_1eac;
                                sub_140465670(&g_148d44db8);
                                return v2;
                            }
                            v67 = v84;
                            v80 = v86;
                        }
                    L_b95:
                        v120 = *(uint64_u *)&g_148d44dd8;
                        if (*(uint64_u *)v31 == v120) {
                            v2 = 0;
                            sub_140465670(&g_148d44db8);
                            return v2;
                        }
                        v121 = *(ptr_u *)&g_148d44de0;
                        v122 = v31 + 8;
                        v123 = *(ptr_u *)v122;
                        if (v123 != NULL) {
                            v124 = atomic_add32((uint64_t)&v123->f0x8_32, 0xffffffff);
                            if (v124 == 1) {
                                VCALL(v123, 1)(v123, v67, v80);
                                v125 = atomic_add32((uint64_t)&v123->f0xc_32, 0xffffffff);
                                if (v125 == 1) {
                                    VCALL(v123, 2)(v123);
                                }
                            }
                        }
                        *(uint64_u *)v31 = v120;
                        *(ptr_u *)v122 = v121;
                        if (v121 == NULL) {
                            v2 = 0;
                        } else {
                            v126 = atomic_add32((uint64_t)&v121->f0x8_32, 1);
                            v2 = 0;
                        }
                        sub_140465670(&g_148d44db8);
                        return v2;
                    }
                    v127 = v44;
                    v128 = atomic_cas32((uint64_t)&g_148d44db8, v44, v44 + 0x10000);
                    v129 = v44 == v128;
                    if (v44 != v128) {
                        v44 = v129 ? v127 : (uint64_t)v128;
                        continue;
                    }
                    v130 = ((uint32_t)*(uint64_u *)&g_148d44dc8 >> 7) & 0xffffff;
                    v131 = *(uint64_u *)&g_148d44dc8;
                    v132 = v130;
                    while (v132 != 0) {
                        if (v131 < 4294967296) {
                            pause();
                            v131 = *(uint64_u *)&g_148d44dc8;
                        } else {
                            v133 = atomic_cas64((uint64_t)&g_148d44dc8, (uint64_t)v131, (uint64_t)(v131 + -4294967296));
                            v134 = v131 == v133;
                            v135 = v134 ? v131 : v133;
                            if (v131 == v135) {
                                v44 = v127;
                                goto continue_b34;
                            }
                            v131 = v135;
                        }
                        v132 = v132 - 1;
                    }
                    v136 = *(uint64_u *)&g_148d44dc8;
                    do {
                        *(uint64_u *)local_1e68 = v136;
                        for (; v136 <= 4294967295; v136 = *(uint64_u *)local_1e68) {
                            if ((uint8_t)sub_140006180(&g_148d44dc8, 1, local_1e68) != 0) {
                                v44 = v127;
                                goto continue_b34;
                            }
                        }
                        v137 = atomic_cas64((uint64_t)&g_148d44dc8, (uint64_t)v136, (uint64_t)(v136 + -4294967296));
                        v138 = v136 == v137;
                        v136 = v138 ? v136 : v137;
                    } while (*(uint64_u *)local_1e68 != (uint64_t)v136);
                    v44 = v127;
                }
            } else {
                v139 = v7;
                v140 = atomic_cas32((uint64_t)&g_148d44db8, v7, v7 + 256);
                v141 = v7 == v140;
                if (v7 != v140) {
                    v7 = v141 ? v139 : (uint64_t)v140;
                    continue;
                }
                v142 = ((uint32_t)*(uint64_u *)&g_148d44dc0 >> 7) & 0xffffff;
                v143 = *(uint64_u *)&g_148d44dc0;
                v144 = v142;
                while (v144 != 0) {
                    if (v143 < 4294967296) {
                        pause();
                        v143 = *(uint64_u *)&g_148d44dc0;
                    } else {
                        v145 = atomic_cas64((uint64_t)&g_148d44dc0, (uint64_t)v143, (uint64_t)(v143 + -4294967296));
                        v146 = v143 == v145;
                        v147 = v146 ? v143 : v145;
                        if (v143 == v147) {
                            v7 = v139;
                            goto continue_b2;
                        }
                        v143 = v147;
                    }
                    v144 = v144 - 1;
                }
                v148 = *(uint64_u *)&g_148d44dc0;
                do {
                    *(uint64_u *)local_1e68 = v148;
                    for (; v148 <= 4294967295; v148 = *(uint64_u *)local_1e68) {
                        if ((uint8_t)sub_140006180(&g_148d44dc0, 1, local_1e68) != 0) {
                            v7 = v139;
                            goto continue_b2;
                        }
                    }
                    v149 = atomic_cas64((uint64_t)&g_148d44dc0, (uint64_t)v148, (uint64_t)(v148 + -4294967296));
                    v150 = v148 == v149;
                    v148 = v150 ? v148 : v149;
                } while (*(uint64_u *)local_1e68 != (uint64_t)v148);
                v7 = v139;
            }
        }
    }
    return v2;
}
