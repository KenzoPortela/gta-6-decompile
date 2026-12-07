#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/task/ai_140e4fdc0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141761890.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/physics/physics_14267e260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_14294f830(void)
{
    uint32_t v1, v2, v5, v7, v9, v17, v19, v20, v21, v25, v26, v28, v29, v31, v35, v37, v38, v39, v41,
        v42, v45, v47, v49, v57, v59, v63, v64, v66, v67, v68, v70, v71, v74, v76, v78, v86, v88, v92,
        v93, v94, v97, v99, v101, v110, v111, v112, v113, v116, v117, v118, v119, v120, v124, v125, v126,
        v127, v128, v129, v131, v133, v135;
    bool v3, v6, v11, v15, v33, v43, v46, v51, v55, v72, v75, v80, v84, v95, v98, v103, v107, v121, v132,
        v137, v141;
    uint64_t v4, v16, v27, v30, v32, v34, v44, v60, v73, v89, v96, v115, v130;
    int64_t v8, v10, v12, v13, v14, v48, v50, v52, v53, v54, v77, v79, v81, v82, v83, v100, v102, v104,
        v105, v106, v134, v136, v138, v139, v140;
    struct s_14294f830_32 *v18;
    void *v22, *v23, *v40, *v56, *v58, *v61, *v62, *v69, *v85, *v87, *v90, *v91, *v109, *v114, *v123;
    struct s_14294f830_33 *v24;
    struct s_14294f830_34 *v36;
    struct s_14294f830_35 *v65;
    struct s_14294f830_36 *v108;
    struct s_14294f830_37 *v122;
    uint64_t local_40;

    if (*(uint32_u *)&g_149df76b4 != 0) {
        v1 = *(uint32_u *)&g_149df73c0;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149df73c0, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = atomic_cas32((uint64_t)&g_149df73c0, v1, v1 + 0x10000);
                v6 = v1 == v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_149df73d0 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_149df73d0;
                    v9 = v7;
                    for (;;) {
                        if (v8 < 4294967296) {
                            pause();
                            v8 = *(uint64_u *)&g_149df73d0;
                        } else {
                            v10 = atomic_cas64((uint64_t)&g_149df73d0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                            v11 = v8 == v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b18;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = *(uint64_u *)&g_149df73d0;
                do {
                    local_40 = v13;
                    for (; v13 <= 4294967295; v13 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df73d0, 1, &local_40) != 0) goto L_b18;
                    }
                    v14 = atomic_cas64((uint64_t)&g_149df73d0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                } while (local_40 != (uint64_t)v13);
            L_b18:
                v1 = v4;
            }
        }
        if (*(uint32_u *)&g_149df76b4 != 0) {
            v16 = 0;
            do {
                v17 = *(uint32_u *)(*(uint64_u *)&g_149df76b8 + (v16 << 2));
                if (v17 == 0x1ffff) goto continue_b21;
                v18 = *(ptr_u *)&g_149df7ab0;
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((v17 ^ v20) > 0x1ffff) goto continue_b21;
                v21 = v18->f0x30_32;
                if ((v20 & v21) != v21) goto continue_b21;
                v22 = (void *)v18->f0x0_64;
                if (v22 == NULL) goto continue_b21;
                v23 = v22 + v19 * v18->f0x8_32;
                sub_141761890(v23);
                v24 = *(ptr_u *)&g_149df7ab0;
                v25 = ((uint64_t)v23 - v24->f0x0_64) / v24->f0x8_32;
                v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v27 = v24->f0x20_64;
                v28 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                v30 = v28 & 0x1ffff;
                v31 = v28 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v27 & 0x1ffff) | v31;
                    v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v27, (v27 & 0xffffffff00000000) + v30 + 0x100000000);
                    v33 = v27 == v32;
                    if (v27 != v32) {
                        v27 = v33 ? v27 : v32;
                    } else {
                        break;
                    }
                }
                if (v24->f0x18_64 != 0) {
                    sub_140189080(v24, v23);
                }
            continue_b21:
                v16 = v16 + 1;
            } while (v16 < *(uint32_u *)&g_149df76b4);
        }
        *(uint32_u *)&g_149df76b4 = 0;
        v34 = *(uint64_u *)&g_149df76b8;
        if (((v34 == 0) | (v34 == (uint64_t)&g_149df76c0)) == 0) {
            sub_144d9c130(v34);
        }
        *(ptr_u *)&g_149df76b8 = (void *)&g_149df76c0;
        *(uint32_u *)&g_149df76b0 = 64;
        sub_140465670(&g_149df73c0);
    }
    v35 = *(uint32_u *)&g_149df73d8;
    if (v35 != 0x1ffff) {
        v36 = *(ptr_u *)&g_149df7ab0;
        v37 = v35 & 0x1ffff;
        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
        if ((v35 ^ v38) <= 0x1ffff) {
            v39 = v36->f0x30_32;
            if ((v38 & v39) == v39) {
                v40 = (void *)v36->f0x0_64;
                if (v40 != NULL) {
                    if ((uint8_t)sub_1416b0e20(v40 + v37 * v36->f0x8_32) == 0) goto L_b65;
                }
            }
        }
        v41 = *(uint32_u *)&g_149df7390;
        for (;;) {
            if ((v41 & 0x10000ff) == 0) {
                v42 = atomic_cas32((uint64_t)&g_149df7390, v41, v41 | 0x1000000);
                v43 = v41 == v42;
                if (v41 == v42) break;
                v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
            } else {
                v44 = v41;
                v45 = atomic_cas32((uint64_t)&g_149df7390, v41, v41 + 0x10000);
                v46 = v41 == v45;
                if (v41 != v45) {
                    v41 = v46 ? v44 : (uint64_t)v45;
                    continue;
                }
                v47 = ((uint32_t)*(uint64_u *)&g_149df73a0 >> 7) & 0xffffff;
                if (v47 != 0) {
                    v48 = *(uint64_u *)&g_149df73a0;
                    v49 = v47;
                    for (;;) {
                        if (v48 < 4294967296) {
                            pause();
                            v48 = *(uint64_u *)&g_149df73a0;
                        } else {
                            v50 = atomic_cas64((uint64_t)&g_149df73a0, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                            v51 = v48 == v50;
                            v52 = v51 ? v48 : v50;
                            if (v48 == v52) goto L_b55;
                            v48 = v52;
                        }
                        if (v49 == 1) break;
                        v49 = v49 - 1;
                    }
                }
                v53 = *(uint64_u *)&g_149df73a0;
                do {
                    local_40 = v53;
                    for (; v53 <= 4294967295; v53 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df73a0, 1, &local_40) != 0) goto L_b55;
                    }
                    v54 = atomic_cas64((uint64_t)&g_149df73a0, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                    v55 = v53 == v54;
                    v53 = v55 ? v53 : v54;
                } while (local_40 != (uint64_t)v53);
            L_b55:
                v41 = v44;
            }
        }
        v56 = *(ptr_u *)&g_149df7498;
        v57 = *(uint32_u *)&g_149df7494;
        if (v57 == 0) {
            v58 = v56;
        } else {
            v59 = *(uint32_u *)&g_149df73d8;
            v60 = (uint64_t)v57 << 2;
            v61 = v56 + v60;
            v58 = v56;
            while (*(uint32_u *)v58 != v59) {
                if (v60 == 4) {
                    v58 = v61;
                    break;
                }
                v58 = v58 + 4;
                v60 = v60 - 4;
            }
        }
        if ((uint64_t)v58 != (uint64_t)v56 + ((uint64_t)*(uint32_u *)&g_149df7494 << 2)) {
            v62 = v56 + ((uint64_t)(*(uint32_u *)&g_149df7494 - 1) << 2);
            if (v62 != v58) {
                *(uint32_u *)v58 = *(uint32_u *)v62;
            }
            v63 = atomic_add32((uint64_t)&g_149df7494, 0xffffffff);
        }
        *(uint32_u *)&g_149df73d8 = 0x1ffff;
        sub_140465670(&g_149df7390);
    }
L_b65:
    v64 = *(uint32_u *)&g_149df73dc;
    if (v64 != 0x1ffff) {
        v65 = *(ptr_u *)&g_149df7ab0;
        v66 = v64 & 0x1ffff;
        v67 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2));
        if ((v64 ^ v67) <= 0x1ffff) {
            v68 = v65->f0x30_32;
            if ((v67 & v68) == v68) {
                v69 = (void *)v65->f0x0_64;
                if (v69 != NULL) {
                    if ((uint8_t)sub_142950120(v69 + v66 * v65->f0x8_32) == 0) goto L_b97;
                }
            }
        }
        v70 = *(uint32_u *)&g_149df73a8;
        for (;;) {
            if ((v70 & 0x10000ff) == 0) {
                v71 = atomic_cas32((uint64_t)&g_149df73a8, v70, v70 | 0x1000000);
                v72 = v70 == v71;
                if (v70 == v71) break;
                v70 = v72 ? (uint64_t)v70 : (uint64_t)v71;
            } else {
                v73 = v70;
                v74 = atomic_cas32((uint64_t)&g_149df73a8, v70, v70 + 0x10000);
                v75 = v70 == v74;
                if (v70 != v74) {
                    v70 = v75 ? v73 : (uint64_t)v74;
                    continue;
                }
                v76 = ((uint32_t)*(uint64_u *)&g_149df73b8 >> 7) & 0xffffff;
                if (v76 != 0) {
                    v77 = *(uint64_u *)&g_149df73b8;
                    v78 = v76;
                    for (;;) {
                        if (v77 < 4294967296) {
                            pause();
                            v77 = *(uint64_u *)&g_149df73b8;
                        } else {
                            v79 = atomic_cas64((uint64_t)&g_149df73b8, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                            v80 = v77 == v79;
                            v81 = v80 ? v77 : v79;
                            if (v77 == v81) goto L_b87;
                            v77 = v81;
                        }
                        if (v78 == 1) break;
                        v78 = v78 - 1;
                    }
                }
                v82 = *(uint64_u *)&g_149df73b8;
                do {
                    local_40 = v82;
                    for (; v82 <= 4294967295; v82 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df73b8, 1, &local_40) != 0) goto L_b87;
                    }
                    v83 = atomic_cas64((uint64_t)&g_149df73b8, (uint64_t)v82, (uint64_t)(v82 + -4294967296));
                    v84 = v82 == v83;
                    v82 = v84 ? v82 : v83;
                } while (local_40 != (uint64_t)v82);
            L_b87:
                v70 = v73;
            }
        }
        v85 = *(ptr_u *)&g_149df75a8;
        v86 = *(uint32_u *)&g_149df75a4;
        if (v86 == 0) {
            v87 = v85;
        } else {
            v88 = *(uint32_u *)&g_149df73dc;
            v89 = (uint64_t)v86 << 2;
            v90 = v85 + v89;
            v87 = v85;
            while (*(uint32_u *)v87 != v88) {
                if (v89 == 4) {
                    v87 = v90;
                    break;
                }
                v87 = v87 + 4;
                v89 = v89 - 4;
            }
        }
        if ((uint64_t)v87 != (uint64_t)v85 + ((uint64_t)*(uint32_u *)&g_149df75a4 << 2)) {
            v91 = v85 + ((uint64_t)(*(uint32_u *)&g_149df75a4 - 1) << 2);
            if (v91 != v87) {
                *(uint32_u *)v87 = *(uint32_u *)v91;
            }
            v92 = atomic_add32((uint64_t)&g_149df75a4, 0xffffffff);
        }
        *(uint32_u *)&g_149df73dc = 0x1ffff;
        sub_140465670(&g_149df73a8);
    }
L_b97:
    if (*(uint32_u *)&g_149df73d8 == 0x1ffff) {
        if (*(uint32_u *)&g_149df7494 != 0) {
            v93 = *(uint32_u *)&g_149df7390;
            for (;;) {
                if ((v93 & 0x10000ff) == 0) {
                    v94 = atomic_cas32((uint64_t)&g_149df7390, v93, v93 | 0x1000000);
                    v95 = v93 == v94;
                    if (v93 == v94) break;
                    v93 = v95 ? (uint64_t)v93 : (uint64_t)v94;
                } else {
                    v96 = v93;
                    v97 = atomic_cas32((uint64_t)&g_149df7390, v93, v93 + 0x10000);
                    v98 = v93 == v97;
                    if (v93 != v97) {
                        v93 = v98 ? v96 : (uint64_t)v97;
                        continue;
                    }
                    v99 = ((uint32_t)*(uint64_u *)&g_149df73a0 >> 7) & 0xffffff;
                    if (v99 != 0) {
                        v100 = *(uint64_u *)&g_149df73a0;
                        v101 = v99;
                        for (;;) {
                            if (v100 < 4294967296) {
                                pause();
                                v100 = *(uint64_u *)&g_149df73a0;
                            } else {
                                v102 = atomic_cas64((uint64_t)&g_149df73a0, (uint64_t)v100, (uint64_t)(v100 + -4294967296));
                                v103 = v100 == v102;
                                v104 = v103 ? v100 : v102;
                                if (v100 == v104) goto L_b116;
                                v100 = v104;
                            }
                            if (v101 == 1) break;
                            v101 = v101 - 1;
                        }
                    }
                    v105 = *(uint64_u *)&g_149df73a0;
                    do {
                        local_40 = v105;
                        for (; v105 <= 4294967295; v105 = local_40) {
                            if ((uint8_t)sub_140006180(&g_149df73a0, 1, &local_40) != 0) goto L_b116;
                        }
                        v106 = atomic_cas64((uint64_t)&g_149df73a0, (uint64_t)v105, (uint64_t)(v105 + -4294967296));
                        v107 = v105 == v106;
                        v105 = v107 ? v105 : v106;
                    } while (local_40 != (uint64_t)v105);
                L_b116:
                    v93 = v96;
                }
            }
            v108 = *(ptr_u *)&g_149df7ab0;
            v109 = *(ptr_u *)&g_149df7498;
            while (*(uint32_u *)&g_149df7494 != 0) {
                v110 = *(uint32_u *)v109;
                if (v110 != 0x1ffff) {
                    v111 = v110 & 0x1ffff;
                    v112 = *(uint32_u *)(v108->f0x28_64 + ((uint64_t)v111 << 2));
                    if ((v112 ^ v110) <= 0x1ffff && (v113 = v108->f0x30_32, (v112 & v113) == v113)) {
                        v114 = (void *)v108->f0x0_64;
                        if (v114 != NULL) {
                            v115 = v111 * v108->f0x8_32;
                            *(uint32_u *)&g_149df73d8 = v110;
                            sub_1416b0e20(v114 + v115);
                            goto L_b127;
                        }
                    }
                }
                v116 = *(uint32_u *)&g_149df7494;
                v117 = v116 - 1;
                if (v116 != 1) {
                    *(uint32_u *)v109 = *(uint32_u *)(v109 + ((uint64_t)v117 << 2));
                    v109 = *(ptr_u *)&g_149df7498;
                }
                v118 = atomic_add32((uint64_t)&g_149df7494, 0xffffffff);
            }
        L_b127:
            sub_140465670(&g_149df7390);
        }
    }
    if (*(uint32_u *)&g_149df73dc != 0x1ffff) {
        return;
    }
    if (*(uint32_u *)&g_149df75a4 == 0) {
        return;
    }
    v119 = *(uint32_u *)&g_149df73a8;
    for (;;) {
        if ((v119 & 0x10000ff) == 0) {
            v120 = atomic_cas32((uint64_t)&g_149df73a8, v119, v119 | 0x1000000);
            v121 = v119 == v120;
            if (v119 != v120) {
                v119 = v121 ? (uint64_t)v119 : (uint64_t)v120;
                continue;
            }
            if (*(uint32_u *)&g_149df75a4 == 0) {
                sub_140465670(&g_149df73a8); return;
            }
            v122 = *(ptr_u *)&g_149df7ab0;
            v123 = *(ptr_u *)&g_149df75a8;
            do {
                v124 = *(uint32_u *)v123;
                if (v124 != 0x1ffff) {
                    v125 = *(uint32_u *)(v122->f0x28_64 + ((uint64_t)(v124 & 0x1ffff) << 2));
                    if ((v125 ^ v124) <= 0x1ffff) {
                        v126 = v122->f0x30_32;
                        if ((v125 & v126) == v126 && v122->f0x0_64 != 0) {
                            *(uint32_u *)&g_149df73dc = v124;
                            sub_140465670(&g_149df73a8); return;
                        }
                    }
                }
                v127 = *(uint32_u *)&g_149df75a4;
                v128 = v127 - 1;
                if (v127 != 1) {
                    *(uint32_u *)v123 = *(uint32_u *)(v123 + ((uint64_t)v128 << 2));
                    v123 = *(ptr_u *)&g_149df75a8;
                }
                v129 = atomic_add32((uint64_t)&g_149df75a4, 0xffffffff);
            } while (*(uint32_u *)&g_149df75a4 != 0);
            sub_140465670(&g_149df73a8); return;
        }
        v130 = v119;
        v131 = atomic_cas32((uint64_t)&g_149df73a8, v119, v119 + 0x10000);
        v132 = v119 == v131;
        if (v119 != v131) {
            v119 = v132 ? v130 : (uint64_t)v131;
            continue;
        }
        v133 = ((uint32_t)*(uint64_u *)&g_149df73b8 >> 7) & 0xffffff;
        if (v133 != 0) {
            v134 = *(uint64_u *)&g_149df73b8;
            v135 = v133;
            for (;;) {
                if (v134 < 4294967296) {
                    pause();
                    v134 = *(uint64_u *)&g_149df73b8;
                } else {
                    v136 = atomic_cas64((uint64_t)&g_149df73b8, (uint64_t)v134, (uint64_t)(v134 + -4294967296));
                    v137 = v134 == v136;
                    v138 = v137 ? v134 : v136;
                    if (v134 == v138) goto L_b147;
                    v134 = v138;
                }
                if (v135 == 1) break;
                v135 = v135 - 1;
            }
        }
        v139 = *(uint64_u *)&g_149df73b8;
        do {
            local_40 = v139;
            for (; v139 <= 4294967295; v139 = local_40) {
                if ((uint8_t)sub_140006180(&g_149df73b8, 1, &local_40) != 0) goto L_b147;
            }
            v140 = atomic_cas64((uint64_t)&g_149df73b8, (uint64_t)v139, (uint64_t)(v139 + -4294967296));
            v141 = v139 == v140;
            v139 = v141 ? v139 : v140;
        } while (local_40 != (uint64_t)v139);
    L_b147:
        v119 = v130;
    }
}

int8_t sub_142950120(struct s_142950120_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v12, v17, v19, v21;
    struct s_1429502f0_1 *v2;
    uint64_t v3, v11, v14, v16;
    bool v6, v13, v18, v23, v27;
    struct s_142950120_32 *v7;
    void *v15;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_40;

    v1 = a1->f0x60_32;
    v2 = (struct s_1429502f0_1 *)sub_141ca4760(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_14294f320(v1) == 0) {
            sub_142950580(a1);
        }
    } else {
        v3 = sub_1429502f0(a1, v2);
        sub_141761980(a1);
        if ((uint8_t)v3 == 0) {
            a1->f0x60_64 = 0;
            v4 = *(uint32_u *)&g_149df7390;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_149df7390, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(ptr_u *)&g_149df7ab0;
                    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                    v10 = *(uint32_u *)&g_149df7490;
                    v11 = *(uint32_u *)&g_149df7494;
                    for (;;) {
                        if ((uint32_t)v11 == v10) break;
                        v12 = atomic_cas32((uint64_t)&g_149df7494, (uint32_t)v11, (uint32_t)(v11 + 1));
                        v13 = (uint32_t)v11 == v12;
                        v14 = v13 ? v11 : (uint64_t)v12;
                        if ((uint32_t)v11 == v12) {
                            v15 = *(ptr_u *)&g_149df7498;
                            if (v15 == NULL) break;
                            *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = v9;
                            break;
                        }
                        v11 = v14;
                    }
                    sub_140323580(&g_149df7390);
                    return v2 != NULL;
                }
                v16 = v4;
                v17 = atomic_cas32((uint64_t)&g_149df7390, v4, v4 + 256);
                v18 = v4 == v17;
                if (v4 != v17) {
                    v4 = v18 ? v16 : (uint64_t)v17;
                    continue;
                }
                v19 = ((uint32_t)*(uint64_u *)&g_149df7398 >> 7) & 0xffffff;
                v20 = *(uint64_u *)&g_149df7398;
                v21 = v19;
                while (v21 != 0) {
                    if (v20 < 4294967296) {
                        pause();
                        v20 = *(uint64_u *)&g_149df7398;
                    } else {
                        v22 = atomic_cas64((uint64_t)&g_149df7398, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                        v23 = v20 == v22;
                        v24 = v23 ? v20 : v22;
                        if (v20 == v24) goto L_b22;
                        v20 = v24;
                    }
                    v21 = v21 - 1;
                }
                v25 = *(uint64_u *)&g_149df7398;
                do {
                    local_40 = v25;
                    for (; v25 <= 4294967295; v25 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df7398, 1, &local_40) != 0) goto L_b22;
                    }
                    v26 = atomic_cas64((uint64_t)&g_149df7398, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v27 = v25 == v26;
                    v25 = v27 ? v25 : v26;
                } while (local_40 != (uint64_t)v25);
            L_b22:
                v4 = v16;
            }
        } else {
            a1->f0x64_32 = 2;
        }
    }
    return v2 != NULL;
}

int32_t sub_1429502f0(struct s_1429502f0_0 *a1, struct s_1429502f0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v19, v30;
    void *v3, *v7, *v14, *v16, *v17;
    uint64_t v4, v6, v9, v10, v11, v12, v15, v20, v24, v32;
    int32_t v5, v18, v23;
    struct s_1429502f0_32 *v8;
    uint128_t v13, v21, v22, v25, v26, v27, v31, v33;
    float v28, v29;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x8_16;
    if (v1 < 2) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        local_88 = *(uint128_t *)a1;
        v4 = sub_1453532e0(v3, v1, &local_88, 0, 0xffffffff);
        v5 = v1 - (uint32_t)v4;
        if (v5 < 2) {
            return 0;
        }
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (void *)sub_144f97130(v6);
        if (v7 != NULL) {
            memset(v7, (__clobbered_rdx & 0xffffffffffffff00) | 255, v6);
        }
        a1->f0x68_64 = (uint64_t)v7;
        a1->f0x70_64 = sub_144f97130((uint32_t)v5);
        v8 = (struct s_1429502f0_32 *)sub_144f97130(v6 + ((uint64_t)(uint32_t)v5 << 3));
        a1->f0x78_64 = (uint64_t)v8;
        v9 = sub_144f97130(v6);
        a1->f0x80_64 = v9;
        if (v1 > (int32_t)v4) {
            v10 = 0;
            v11 = 2;
            do {
                *(uint32_u *)(a1->f0x68_64 + (v10 << 2)) = 0xffffffff;
                v12 = v10 + 1;
                v8 = (struct s_1429502f0_32 *)a1->f0x78_64;
                v13 = *(uint128_t *)(a2->f0x0_64 + (uint64_t)(uint32_t)((uint32_t)v4 + v10) * 80);
                v14 = (void *)v8 + (v11 << 2);
                *(uint64_u *)(v14 - 8) = v13;
                *(uint32_u *)v14 = (uint32_t)(v13 >> 64);
                v10 = v12;
                v11 = v11 + 3;
            } while ((uint32_t)v5 != v10);
            v9 = a1->f0x80_64;
        }
        v15 = (uint32_t)(v5 - 2);
        *(uint32_u *)(v9 + v6 - 4) = 0;
        v16 = (void *)(v9 + (v15 << 2));
        v17 = (void *)v8 + v15 * 12 + 16;
        v18 = ~(uint32_t)v4 + v1;
        v19 = *(uint32_u *)(v16 + 4);
        do {
            v20 = *(uint64_u *)v17;
            v21 = *(uint32_u *)(v17 - 4);
            v22 = *(uint32_u *)(v17 - 16);
            v23 = v18 - 1;
            v17 = v17 - 12;
            v24 = *(uint64_u *)v17;
            v25 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v22, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v22, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = v19 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
            *(uint32_u *)v16 = v30;
            v18 = v23;
            v19 = v30;
            v16 = v16 - 4;
        } while (v18 > 0);
        ((uint128_t (*)(FD_ANYARGS))sub_14267e260)(a2->f0x0_64, a2->f0x8_16, (uint32_t)v4,   &v31);
        a1->f0x98_32 = v31;
        a1->f0x8c_32 = 0;
        a1->f0x9c_32 = 0;
        v32 = v8->f0x4_64;
        v33 = v8->f0x0_32;
        *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
        sub_140e4fdc0(a1->f0x78_64, a1->f0x88_32, &local_78, 0);
        *(uint128_t *)((void *)a1 + 64) = local_78;
        a1->f0x90_32 = 0;
        a1->f0x94_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)v9;
        a1->f0x88_32 = v5;
        v2 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_142950580(struct s_142950580_0 *a1)
{
    if (a1->f0xcd_8 == 0) {
        a1->f0xcd_8 = (uint8_t)sub_14294f050(a1->f0x60_32);
    }
    return;
}
