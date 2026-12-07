#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14053ba50.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/task/ai_140ee1d30.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_141698d60(void)
{
    uint32_t v1, v2, v5, v6, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v29, v32, v34, v37, v38,
        v41, v42, v45, v46, v49, v51, v54, v56, v59, v60, v63, v64, v67, v69, v72, v74, v77, v78, v81,
        v84, v86, v89, v91, v97, v98, v104, v105, v111, v112, v118, v119, v125, v126, v132, v133;
    int32_t v3, v30, v52, v70, v83, v93, v100, v107, v114, v121, v128;
    int64_t v4, v28, v31, v50, v53, v68, v71, v82, v85, v92, v95, v99, v102, v106, v109, v113, v116, v120,
        v123, v127, v130, v134;
    uint64_t v7, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v33, v35, v36, v39, v40, v43, v44, v47,
        v48, v55, v57, v58, v61, v62, v65, v66, v73, v75, v76, v79, v80, v87, v88, v90;
    struct s_141698d60_32 *v94;
    struct s_141699640_0 *v96;
    struct s_141698d60_33 *v101;
    struct s_141699640_0 *v103;
    struct s_141698d60_34 *v108;
    struct s_141699640_0 *v110;
    struct s_141698d60_35 *v115;
    struct s_141699640_0 *v117;
    struct s_141698d60_36 *v122;
    struct s_141699640_0 *v124;
    struct s_141698d60_37 *v129;
    struct s_141699640_0 *v131;

    v1 = *(uint32_u *)&g_14a4a77ac;
    v2 = *(uint32_u *)&g_14a4a7814;
    v3 = v1 - 1;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
        v5 = v1;
        v6 = v1;
        for (;;) {
            v7 = (v4 << 4) + (uint64_t)g_14a4a77b0;
            if (v2 != 0) {
                v8 = *(uint32_u *)v7;
                v9 = (uint64_t)v2 << 4;
                v10 = 0;
                for (;;) {
                    if (v8 == *(uint32_u *)(g_14a4a7818 + v10)) goto L_141699539;
                    v10 = v10 + 16;
                    if (v9 == v10) break;
                }
            }
            v11 = *(uint32_u *)&g_14a4a787c;
            if (v11 != 0) {
                v12 = *(uint32_u *)v7;
                v13 = (uint64_t)v11 << 4;
                v14 = 0;
                for (;;) {
                    if (v12 == *(uint32_u *)(g_14a4a7880 + v14)) goto L_141699539;
                    v14 = v14 + 16;
                    if (v13 == v14) break;
                }
            }
            v15 = *(uint32_u *)&g_14a4a78e4;
            if (v15 != 0) {
                v16 = *(uint32_u *)v7;
                v17 = (uint64_t)v15 << 4;
                v18 = 0;
                for (;;) {
                    if (v16 == *(uint32_u *)(g_14a4a78e8 + v18)) goto L_141699539;
                    v18 = v18 + 16;
                    if (v17 == v18) break;
                }
            }
            v19 = *(uint32_u *)&g_14a4a794c;
            if (v19 != 0) {
                v20 = *(uint32_u *)v7;
                v21 = (uint64_t)v19 << 4;
                v22 = 0;
                for (;;) {
                    if (v20 == *(uint32_u *)(g_14a4a7950 + v22)) goto L_141699539;
                    v22 = v22 + 16;
                    if (v21 == v22) break;
                }
            }
            v23 = *(uint32_u *)&g_14a4a79b4;
            if (v23 != 0) {
                v24 = *(uint32_u *)v7;
                v25 = (uint64_t)v23 << 4;
                v26 = 0;
                while (v24 != *(uint32_u *)(g_14a4a79b8 + v26)) {
                    v26 = v26 + 16;
                    if (v25 == v26) goto L_b18;
                }
            L_141699539:
                if (v5 != v6) {
                    *(uint128_t *)v7 = *(uint128_t *)(g_14a4a77b0 + ((uint64_t)(v5 - 1) << 4));
                    v5 = *(uint32_u *)&g_14a4a77ac;
                    v2 = *(uint32_u *)&g_14a4a7814;
                }
                v27 = v5 - 1;
                *(uint32_u *)&g_14a4a77ac = v27;
                v5 = v27;
            }
        L_b18:
            v28 = v4 - 1;
            if (v4 < 1) break;
            v6 = v4;
            v4 = v28;
        }
    }
    v29 = *(uint32_u *)&g_14a4a787c;
    v30 = v2 - 1;
    if (v30 > -1) {
        v31 = (uint32_t)v30;
        v32 = v2;
        for (;;) {
            v33 = (v31 << 4) + (uint64_t)g_14a4a7818;
            if (v29 != 0) {
                v34 = *(uint32_u *)v33;
                v35 = (uint64_t)v29 << 4;
                v36 = 0;
                for (;;) {
                    if (v34 == *(uint32_u *)(g_14a4a7880 + v36)) goto L_14169956b;
                    v36 = v36 + 16;
                    if (v35 == v36) break;
                }
            }
            v37 = *(uint32_u *)&g_14a4a78e4;
            if (v37 != 0) {
                v38 = *(uint32_u *)v33;
                v39 = (uint64_t)v37 << 4;
                v40 = 0;
                for (;;) {
                    if (v38 == *(uint32_u *)(g_14a4a78e8 + v40)) goto L_14169956b;
                    v40 = v40 + 16;
                    if (v39 == v40) break;
                }
            }
            v41 = *(uint32_u *)&g_14a4a794c;
            if (v41 != 0) {
                v42 = *(uint32_u *)v33;
                v43 = (uint64_t)v41 << 4;
                v44 = 0;
                for (;;) {
                    if (v42 == *(uint32_u *)(g_14a4a7950 + v44)) goto L_14169956b;
                    v44 = v44 + 16;
                    if (v43 == v44) break;
                }
            }
            v45 = *(uint32_u *)&g_14a4a79b4;
            if (v45 != 0) {
                v46 = *(uint32_u *)v33;
                v47 = (uint64_t)v45 << 4;
                v48 = 0;
                while (v46 != *(uint32_u *)(g_14a4a79b8 + v48)) {
                    v48 = v48 + 16;
                    if (v47 == v48) goto L_b25;
                }
            L_14169956b:
                if (v2 != v32) {
                    *(uint128_u *)v33 = *(uint128_u *)(g_14a4a7818 + ((uint64_t)(v2 - 1) << 4));
                    v2 = *(uint32_u *)&g_14a4a7814;
                    v29 = *(uint32_u *)&g_14a4a787c;
                }
                v49 = v2 - 1;
                *(uint32_u *)&g_14a4a7814 = v49;
                v2 = v49;
            }
        L_b25:
            v50 = v31 - 1;
            if (v31 < 1) break;
            v32 = v31;
            v31 = v50;
        }
    }
    v51 = *(uint32_u *)&g_14a4a78e4;
    v52 = v29 - 1;
    if (v52 > -1) {
        v53 = (uint32_t)v52;
        v54 = v29;
        for (;;) {
            v55 = (v53 << 4) + (uint64_t)g_14a4a7880;
            if (v51 != 0) {
                v56 = *(uint32_u *)v55;
                v57 = (uint64_t)v51 << 4;
                v58 = 0;
                for (;;) {
                    if (v56 == *(uint32_u *)(g_14a4a78e8 + v58)) goto L_14169959d;
                    v58 = v58 + 16;
                    if (v57 == v58) break;
                }
            }
            v59 = *(uint32_u *)&g_14a4a794c;
            if (v59 != 0) {
                v60 = *(uint32_u *)v55;
                v61 = (uint64_t)v59 << 4;
                v62 = 0;
                for (;;) {
                    if (v60 == *(uint32_u *)(g_14a4a7950 + v62)) goto L_14169959d;
                    v62 = v62 + 16;
                    if (v61 == v62) break;
                }
            }
            v63 = *(uint32_u *)&g_14a4a79b4;
            if (v63 != 0) {
                v64 = *(uint32_u *)v55;
                v65 = (uint64_t)v63 << 4;
                v66 = 0;
                while (v64 != *(uint32_u *)(g_14a4a79b8 + v66)) {
                    v66 = v66 + 16;
                    if (v65 == v66) goto L_b31;
                }
            L_14169959d:
                if (v29 != v54) {
                    *(uint128_t *)v55 = *(uint128_t *)(g_14a4a7880 + ((uint64_t)(v29 - 1) << 4));
                    v29 = *(uint32_u *)&g_14a4a787c;
                    v51 = *(uint32_u *)&g_14a4a78e4;
                }
                v67 = v29 - 1;
                *(uint32_u *)&g_14a4a787c = v67;
                v29 = v67;
            }
        L_b31:
            v68 = v53 - 1;
            if (v53 < 1) break;
            v54 = v53;
            v53 = v68;
        }
    }
    v69 = *(uint32_u *)&g_14a4a794c;
    v70 = v51 - 1;
    if (v70 > -1) {
        v71 = (uint32_t)v70;
        v72 = v51;
        for (;;) {
            v73 = (v71 << 4) + (uint64_t)g_14a4a78e8;
            if (v69 != 0) {
                v74 = *(uint32_u *)v73;
                v75 = (uint64_t)v69 << 4;
                v76 = 0;
                for (;;) {
                    if (v74 == *(uint32_u *)(g_14a4a7950 + v76)) goto L_1416995cf;
                    v76 = v76 + 16;
                    if (v75 == v76) break;
                }
            }
            v77 = *(uint32_u *)&g_14a4a79b4;
            if (v77 != 0) {
                v78 = *(uint32_u *)v73;
                v79 = (uint64_t)v77 << 4;
                v80 = 0;
                while (v78 != *(uint32_u *)(g_14a4a79b8 + v80)) {
                    v80 = v80 + 16;
                    if (v79 == v80) goto L_b36;
                }
            L_1416995cf:
                if (v51 != v72) {
                    *(uint128_u *)v73 = *(uint128_u *)(g_14a4a78e8 + ((uint64_t)(v51 - 1) << 4));
                    v51 = *(uint32_u *)&g_14a4a78e4;
                    v69 = *(uint32_u *)&g_14a4a794c;
                }
                v81 = v51 - 1;
                *(uint32_u *)&g_14a4a78e4 = v81;
                v51 = v81;
            }
        L_b36:
            v82 = v71 - 1;
            if (v71 < 1) break;
            v72 = v71;
            v71 = v82;
        }
    }
    v83 = v69 - 1;
    if (v83 > -1) {
        v84 = *(uint32_u *)&g_14a4a79b4;
        v85 = (uint32_t)v83;
        v86 = v69;
        for (;;) {
            if (v84 != 0) {
                v87 = (uint64_t)v84 << 4;
                v88 = (v85 << 4) + (uint64_t)g_14a4a7950;
                v89 = *(uint32_u *)v88;
                v90 = 0;
                for (;;) {
                    if (v89 == *(uint32_u *)(g_14a4a79b8 + v90)) {
                        if (v69 != v86) {
                            *(uint128_t *)v88 = *(uint128_t *)(g_14a4a7950 + ((uint64_t)(v69 - 1) << 4));
                            v69 = *(uint32_u *)&g_14a4a794c;
                            v84 = *(uint32_u *)&g_14a4a79b4;
                        }
                        v91 = v69 - 1;
                        *(uint32_u *)&g_14a4a794c = v91;
                        v69 = v91;
                        break;
                    }
                    v90 = v90 + 16;
                    if (v87 == v90) break;
                }
            }
            v92 = v85 - 1;
            if (v85 < 1) break;
            v86 = v85;
            v85 = v92;
        }
    }
    v93 = *(uint32_u *)&g_14a4a77ac - 1;
    if (v93 > -1) {
        v94 = (void *)g_14a4a77b0 + ((uint64_t)(uint32_t)v93 << 4);
        v95 = (uint64_t)(uint32_t)v93 + 1;
        for (;;) {
            v96 = (struct s_141699640_0 *)sub_144dd0bd0(v94->f0x0_32);
            if (v96 != NULL) {
                if ((uint8_t)sub_141699640(v96, v94) != 0) goto L_b46;
            }
            v97 = *(uint32_u *)&g_14a4a77ac;
            if ((uint32_t)v95 != v97) {
                *(uint128_t *)v94 = *(uint128_t *)(g_14a4a77b0 + ((uint64_t)(v97 - 1) << 4));
                v98 = *(uint32_u *)&g_14a4a77ac;
            } else {
                v98 = v95;
            }
            *(uint32_u *)&g_14a4a77ac = v98 - 1;
        L_b46:
            v94 = (void *)v94 - 16;
            v99 = v95 - 1;
            if (v95 < 2) break;
            v95 = v99;
        }
    }
    v100 = *(uint32_u *)&g_14a4a7814 - 1;
    if (v100 > -1) {
        v101 = (void *)g_14a4a7818 + ((uint64_t)(uint32_t)v100 << 4);
        v102 = (uint64_t)(uint32_t)v100 + 1;
        for (;;) {
            v103 = (struct s_141699640_0 *)sub_144dd0bd0(v101->f0x0_32);
            if (v103 != NULL) {
                if ((uint8_t)sub_141699640(v103, v101) != 0) goto L_b51;
            }
            v104 = *(uint32_u *)&g_14a4a7814;
            if ((uint32_t)v102 != v104) {
                *(uint128_u *)v101 = *(uint128_u *)(g_14a4a7818 + ((uint64_t)(v104 - 1) << 4));
                v105 = *(uint32_u *)&g_14a4a7814;
            } else {
                v105 = v102;
            }
            *(uint32_u *)&g_14a4a7814 = v105 - 1;
        L_b51:
            v101 = (void *)v101 - 16;
            v106 = v102 - 1;
            if (v102 < 2) break;
            v102 = v106;
        }
    }
    v107 = *(uint32_u *)&g_14a4a787c - 1;
    if (v107 > -1) {
        v108 = (void *)g_14a4a7880 + ((uint64_t)(uint32_t)v107 << 4);
        v109 = (uint64_t)(uint32_t)v107 + 1;
        for (;;) {
            v110 = (struct s_141699640_0 *)sub_144dd0bd0(v108->f0x0_32);
            if (v110 != NULL) {
                if ((uint8_t)sub_141699640(v110, v108) != 0) goto L_b56;
            }
            v111 = *(uint32_u *)&g_14a4a787c;
            if ((uint32_t)v109 != v111) {
                *(uint128_t *)v108 = *(uint128_t *)(g_14a4a7880 + ((uint64_t)(v111 - 1) << 4));
                v112 = *(uint32_u *)&g_14a4a787c;
            } else {
                v112 = v109;
            }
            *(uint32_u *)&g_14a4a787c = v112 - 1;
        L_b56:
            v108 = (void *)v108 - 16;
            v113 = v109 - 1;
            if (v109 < 2) break;
            v109 = v113;
        }
    }
    v114 = *(uint32_u *)&g_14a4a78e4 - 1;
    if (v114 > -1) {
        v115 = (void *)g_14a4a78e8 + ((uint64_t)(uint32_t)v114 << 4);
        v116 = (uint64_t)(uint32_t)v114 + 1;
        for (;;) {
            v117 = (struct s_141699640_0 *)sub_144dd0bd0(v115->f0x0_32);
            if (v117 != NULL) {
                if ((uint8_t)sub_141699640(v117, v115) != 0) goto L_b61;
            }
            v118 = *(uint32_u *)&g_14a4a78e4;
            if ((uint32_t)v116 != v118) {
                *(uint128_u *)v115 = *(uint128_u *)(g_14a4a78e8 + ((uint64_t)(v118 - 1) << 4));
                v119 = *(uint32_u *)&g_14a4a78e4;
            } else {
                v119 = v116;
            }
            *(uint32_u *)&g_14a4a78e4 = v119 - 1;
        L_b61:
            v115 = (void *)v115 - 16;
            v120 = v116 - 1;
            if (v116 < 2) break;
            v116 = v120;
        }
    }
    v121 = *(uint32_u *)&g_14a4a794c - 1;
    if (v121 > -1) {
        v122 = (void *)g_14a4a7950 + ((uint64_t)(uint32_t)v121 << 4);
        v123 = (uint64_t)(uint32_t)v121 + 1;
        for (;;) {
            v124 = (struct s_141699640_0 *)sub_144dd0bd0(v122->f0x0_32);
            if (v124 != NULL) {
                if ((uint8_t)sub_141699640(v124, v122) != 0) goto L_b66;
            }
            v125 = *(uint32_u *)&g_14a4a794c;
            if ((uint32_t)v123 != v125) {
                *(uint128_t *)v122 = *(uint128_t *)(g_14a4a7950 + ((uint64_t)(v125 - 1) << 4));
                v126 = *(uint32_u *)&g_14a4a794c;
            } else {
                v126 = v123;
            }
            *(uint32_u *)&g_14a4a794c = v126 - 1;
        L_b66:
            v122 = (void *)v122 - 16;
            v127 = v123 - 1;
            if (v123 < 2) break;
            v123 = v127;
        }
    }
    v128 = *(uint32_u *)&g_14a4a79b4 - 1;
    if (v128 <= -1) {
        return;
    }
    v129 = (void *)g_14a4a79b8 + ((uint64_t)(uint32_t)v128 << 4);
    v130 = (uint64_t)(uint32_t)v128 + 1;
    for (;;) {
        v131 = (struct s_141699640_0 *)sub_144dd0bd0(v129->f0x0_32);
        if (v131 != NULL) {
            if ((uint8_t)sub_141699640(v131, v129) != 0) goto L_b71;
        }
        v132 = *(uint32_u *)&g_14a4a79b4;
        if ((uint32_t)v130 != v132) {
            *(uint128_u *)v129 = *(uint128_u *)(g_14a4a79b8 + ((uint64_t)(v132 - 1) << 4));
            v133 = *(uint32_u *)&g_14a4a79b4;
        } else {
            v133 = v130;
        }
        *(uint32_u *)&g_14a4a79b4 = v133 - 1;
    L_b71:
        v129 = (void *)v129 - 16;
        v134 = v130 - 1;
        if (v130 < 2) break;
        v130 = v134;
    }
    return;
}

int32_t sub_141699640(struct s_141699640_0 *a1, struct s_141699640_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v11, v15;
    struct s_141699640_32 *v2;
    uint8_t v5;
    struct s_141699640_33 *v6;
    uint128_t v7, v8, v9;
    struct s_145234a80_0 *v10;
    float v12;
    uint64_t v13;
    struct s_141699640_34 *v14;
    uint32_t local_38c;
    uint8_t local_388[32];
    uint8_t local_368[821];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141699640_32 *)sub_144da0df0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x4_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 1) {
        v5 = a1->f0xfa_8 - 1;
        if (v5 <= 13) {
            if (((uint32_t)0x38f1 >> ((uint32_t)v5 & 0x1f)) & 1) {
                return v4;
            }
        }
        if ((uint8_t)sub_144dd0a60(v1) != 0) {
            return v4;
        }
        v6 = (struct s_141699640_33 *)sub_144eb34d0(v1);
        if (v6 != NULL && (v6->f0x10_32 & 0x12) == 2 && (v2->f0x28_32 & 6) == 4) {
            return v4;
        }
        if ((uint8_t)sub_14506c670(a1->f0x20_64, v1) != 0) {
            if (25.0f > a2->f0xc_f32) {
                return v4;
            }
        }
        sub_144fe3470(local_368, a1, 1);
        v7 = *(uint128_t *)local_368;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            if (25.0f > a2->f0xc_f32) {
                return v4;
            }
        }
    } else if (v3 == 3 || (v3 == 2 && (v2->f0x28_8 & 6) == 0)) {
        return v4;
    }
    v10 = *(ptr_u *)&g_14ab56e38;
    if (v10 != NULL) {
        if (sub_145234a80(v10, 1, 1) == (uint64_t)a1) {
            return v4;
        }
    }
    v11 = v2->f0x80_32;
    if (v11 != 0 && *(uint32_u *)&g_14abbef40 - v11 <= 249) {
        return 0;
    }
    sub_142e289f0(local_368, a1);
    *(uint64_u *)local_368 = 0x2002a40;
    sub_140549630(a1, &local_368[8]);
    if (a2->f0x4_32 == 1) {
        *(uint8_t *)local_368 = *(uint8_t *)local_368 | 0x20;
        v12 = f32_fma(f32_sqrt(a2->f0xc_f32), 0.1f, -0.5f);
        *(uint32_u *)&local_368[788] = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0xbecccccd, as_u32(f32_fma(f32_min_x86(1.0f, v12), -0.4f, 0.5f)), 0, 32));
    }
    v13 = sub_142e28a70(a1, local_368);
    if ((uint8_t)v13 != 0 && *(uint8_t *)&local_368[820] == 1) {
        v14 = *(ptr_u *)&g_14abbe8c8;
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        local_38c = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        *(ptr_u *)local_388 = &local_38c;
        *(ptr_u *)&local_388[8] = (void *)sub_142e292c0;
        *(ptr_u *)&local_388[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_388[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_388);
    }
    return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
}
