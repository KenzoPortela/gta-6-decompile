#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141cece40.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/system/system_141e819b0.h"
#include "americas/src/sub_story/game/system/system_141e81f50.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142daffe0.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/camera/camera_144d96390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0d10.h"
#include "americas/src/sub_story/game/scene/scene_145bd4820.h"

int32_t sub_142c8a0f0(struct s_142c8a0f0_0 *a1, struct s_142c8a0f0_1 *a2, int32_t a3)
{
    uint32_t v1;
    struct s_142c8a0f0_32 *v2;
    uint64_t v3;
    uint8_t local_130[258];

    if (a1->f0x28_16 <= a3) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = (struct s_142c8a0f0_32 *)sub_14520f7a0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_142daffe0(v2->f0x1c50_64, v2->f0x1c58_32, local_130, v1);
            if (*(uint32_u *)local_130 == *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)a3 << 3))) {
                return 0;
            }
        }
    }
    if (a1->f0x18_64 == 0) {
        v3 = v1;
    } else {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, a2);
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(a1->f0x18_64, local_130) == 0), 1)) {
            return 0;
        }
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

void sub_142c8a1f0(struct s_142c8a1f0_0 *a1, struct s_142c8a1f0_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v9, v14, v23, v24, v27, v29, v32, v37, v41, v48, v54, v61, v68, v79, v92, v100, v107,
        v109, v114, v125, v129, v130, v132, v135, v141, v144, v147, v150, v153, v155, v157, v160;
    struct s_142c8a1f0_0 *v2, *v5, *v12, *v20, *v85, *v86, *v87, *v88, *v94, *v97, *v111, *v121, *v142,
        *v143, *v149;
    void *v3, *v13, *v15, *v31, *v33, *v38, *v42, *v44, *v45, *v47, *v49, *v52, *v53, *v55, *v57, *v60,
        *v62, *v63, *v65, *v67, *v69, *v70, *v72, *v74, *v75, *v82, *v83, *v99, *v101, *v102, *v104, *v117,
        *v118, *v119, *v120, *v122, *v123, *v126, *v128, *v131, *v133, *v134, *v137, *v138, *v139, *v140,
        *v151, *v152, *v154, *v156, *v158, *v159;
    int32_t v6, v7, v8, v11, v17, v22, v25, v26, v30, v35, v36, v39, v40, v46, v51, v56, v58, v59, v66,
        v73, v76, v77, v78, v81, v84, v89, v90, v95, v96, v146, v148;
    uint32_t v10, v16, v18, v19, v21, v28, v34, v43, v50, v64, v71, v80, v91, v93, v98, v103, v105, v106,
        v108, v110, v112, v113, v115, v116, v124, v127, v145;
    uint64_t v136;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                if (__builtin_expect(!!((int64_t)v4 < 961), 0)) {
                    v7 = a1->f0x0_32;
                    v6 = v5->f0x0_32;
                    if (v6 >= v7) {
                        v8 = v6;
                    } else {
                        v9 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_32 = v7;
                        v5->f0x8_64 = a1->f0x8_64;
                        a1->f0x0_32 = v6;
                        a1->f0x8_64 = v9;
                        v10 = v5->f0x10_32;
                        v5->f0x10_32 = a1->f0x10_32;
                        v5->f0x10_32 = 0;
                        a1->f0x10_32 = v10;
                        v8 = v5->f0x0_32;
                    }
                    v11 = *(uint32_u *)v3;
                    if (v11 >= v8) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v13 = (void *)a2 - 16;
                    v14 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)v3 = v8;
                    *(uint64_u *)v13 = v5->f0x8_64;
                    v5->f0x0_32 = v11;
                    v5->f0x8_64 = v14;
                    v15 = (void *)a2 - 8;
                    v16 = *(uint64_u *)v15;
                    *(uint32_u *)v15 = v5->f0x10_32;
                    *(uint32_u *)v15 = 0;
                    v5->f0x10_32 = v16;
                    v17 = a1->f0x0_32;
                    if (v11 >= v17) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v18 = v16;
                    v19 = v17;
                    v20 = a1;
                    v21 = v11;
                } else {
                    v22 = a1->f0x0_32;
                    *(ptr_u *)&local_78[24] = v2;
                    v23 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v24 = v23 * 24;
                    v20 = (void *)a1 + v24;
                    v25 = v20->f0x0_32;
                    if (__builtin_expect(!!(v25 >= v22), 0)) {
                        v26 = v25;
                    } else {
                        v27 = v20->f0x8_64;
                        v20->f0x8_64 = 0;
                        v20->f0x0_32 = v22;
                        a1->f0x0_32 = v25;
                        v20->f0x8_64 = a1->f0x8_64;
                        a1->f0x8_64 = v27;
                        v28 = v20->f0x10_32;
                        v20->f0x10_32 = a1->f0x10_32;
                        v20->f0x10_32 = 0;
                        a1->f0x10_32 = v28;
                        v26 = v20->f0x0_32;
                    }
                    v29 = v23 * 48 + (uint64_t)a1;
                    v30 = *(uint32_u *)v29;
                    if (v30 < v26) {
                        v31 = (void *)(v29 + 8);
                        v32 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = 0;
                        *(uint32_u *)v29 = v26;
                        *(uint64_u *)v31 = v20->f0x8_64;
                        v20->f0x0_32 = v30;
                        v20->f0x8_64 = v32;
                        v33 = (void *)(v29 + 16);
                        v34 = *(uint64_u *)v33;
                        *(uint32_u *)v33 = 0;
                        *(uint32_u *)v33 = v20->f0x10_32;
                        v20->f0x10_32 = v34;
                        v35 = a1->f0x0_32;
                        if (v30 < v35) {
                            v20->f0x8_64 = 0;
                            v20->f0x8_64 = a1->f0x8_64;
                            v20->f0x0_32 = v35;
                            a1->f0x0_32 = v30;
                            a1->f0x8_64 = v32;
                            v20->f0x10_32 = 0;
                            v20->f0x10_32 = a1->f0x10_32;
                            a1->f0x10_32 = v34;
                        }
                    }
                    v36 = v5->f0x0_32;
                    v37 = ((-v23 << 1) - v23) << 3;
                    v38 = (void *)v5 + v37;
                    v39 = *(uint32_u *)v38;
                    if (v36 >= v39) {
                        v40 = v36;
                    } else {
                        v41 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_32 = v39;
                        v42 = v38 + 8;
                        v5->f0x8_64 = *(uint64_u *)v42;
                        *(uint32_u *)v38 = v36;
                        *(uint64_u *)v42 = v41;
                        v43 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v44 = v38 + 16;
                        v5->f0x10_32 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v43;
                        v40 = v5->f0x0_32;
                    }
                    v45 = (void *)v5 + v24;
                    v46 = *(uint32_u *)v45;
                    if (v46 < v40) {
                        v47 = v45 + 8;
                        v48 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = 0;
                        *(uint32_u *)v45 = v40;
                        *(uint64_u *)v47 = v5->f0x8_64;
                        v5->f0x0_32 = v46;
                        v5->f0x8_64 = v48;
                        v49 = v45 + 16;
                        v50 = *(uint64_u *)v49;
                        *(uint32_u *)v49 = v5->f0x10_32;
                        *(uint32_u *)v49 = 0;
                        v5->f0x10_32 = v50;
                        v51 = *(uint32_u *)v38;
                        if (v46 < v51) {
                            v5->f0x8_64 = 0;
                            v5->f0x0_32 = v51;
                            v52 = v38 + 8;
                            v5->f0x8_64 = *(uint64_u *)v52;
                            *(uint32_u *)v38 = v46;
                            *(uint64_u *)v52 = v48;
                            v5->f0x10_32 = 0;
                            v53 = v38 + 16;
                            v5->f0x10_32 = *(uint32_u *)v53;
                            *(uint32_u *)v53 = v50;
                        }
                    }
                    v54 = v23 << 1;
                    v55 = v3 + v37;
                    v56 = *(uint32_u *)v55;
                    v57 = v3 + (((-v54 << 1) - v54) << 3);
                    v58 = *(uint32_u *)v57;
                    if (v56 >= v58) {
                        v59 = v56;
                    } else {
                        v60 = v55 + 8;
                        v61 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        *(uint32_u *)v55 = v58;
                        v62 = v57 + 8;
                        *(uint64_u *)v60 = *(uint64_u *)v62;
                        *(uint32_u *)v57 = v56;
                        *(uint64_u *)v62 = v61;
                        v63 = v55 + 16;
                        v64 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = 0;
                        v65 = v57 + 16;
                        *(uint32_u *)v65 = v64;
                        *(uint32_u *)v63 = *(uint32_u *)v65;
                        v59 = *(uint32_u *)v55;
                    }
                    v2 = *(ptr_u *)&local_78[24];
                    v66 = *(uint32_u *)v3;
                    if (v66 < v59) {
                        v67 = (void *)a2 - 16;
                        v68 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = 0;
                        *(uint32_u *)v3 = v59;
                        v69 = v55 + 8;
                        *(uint64_u *)v67 = *(uint64_u *)v69;
                        *(uint32_u *)v55 = v66;
                        *(uint64_u *)v69 = v68;
                        v70 = (void *)a2 - 8;
                        v71 = *(uint64_u *)v70;
                        *(uint32_u *)v70 = 0;
                        v72 = v55 + 16;
                        *(uint32_u *)v72 = v71;
                        *(uint32_u *)v70 = *(uint32_u *)v72;
                        v73 = *(uint32_u *)v57;
                        if (v66 < v73) {
                            *(uint64_u *)v69 = 0;
                            *(uint32_u *)v55 = v73;
                            v74 = v57 + 8;
                            *(uint64_u *)v69 = *(uint64_u *)v74;
                            *(uint32_u *)v57 = v66;
                            *(uint64_u *)v74 = v68;
                            *(uint32_u *)v72 = 0;
                            v75 = v57 + 16;
                            *(uint32_u *)v75 = v71;
                            *(uint32_u *)v72 = *(uint32_u *)v75;
                        }
                    }
                    v76 = v5->f0x0_32;
                    v77 = v20->f0x0_32;
                    if (v76 >= v77) {
                        v78 = v76;
                    } else {
                        v79 = v5->f0x8_64;
                        v5->f0x8_64 = 0;
                        v5->f0x0_32 = v77;
                        v5->f0x8_64 = v20->f0x8_64;
                        v20->f0x0_32 = v76;
                        v20->f0x8_64 = v79;
                        v80 = v5->f0x10_32;
                        v5->f0x10_32 = 0;
                        v5->f0x10_32 = v20->f0x10_32;
                        v78 = v5->f0x0_32;
                        v20->f0x10_32 = v80;
                    }
                    v81 = *(uint32_u *)v55;
                    if (v81 >= v78) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v82 = v55 + 8;
                    v14 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = 0;
                    *(uint32_u *)v55 = v78;
                    *(uint64_u *)v82 = v5->f0x8_64;
                    v5->f0x0_32 = v81;
                    v5->f0x8_64 = v14;
                    v83 = v55 + 16;
                    v16 = *(uint64_u *)v83;
                    *(uint32_u *)v83 = v5->f0x10_32;
                    *(uint32_u *)v83 = 0;
                    v5->f0x10_32 = v16;
                    v84 = v20->f0x0_32;
                    if (v81 >= v84) {
                        v12 = v5;
                        goto L_b55;
                    }
                    v18 = v16;
                    v19 = v84;
                    v21 = v81;
                }
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                v5->f0x0_32 = v19;
                v5->f0x8_64 = v20->f0x8_64;
                v5->f0x10_16 = v20->f0x10_16;
                v5->f0x12_16 = v20->f0x12_16;
                v20->f0x0_32 = v21;
                v20->f0x8_64 = v14;
                v20->f0x10_16 = v16;
                v20->f0x12_16 = (uint16_t)(v18 >> 16);
                v12 = v5;
            L_b55:
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v85 = (void *)v12 - 24;
                    if (v12->f0x0_32 != v85->f0x0_32) break;
                    v12 = v85;
                }
                v86 = (void *)v5 + 24;
                while ((uint64_t)v86 < (uint64_t)a2) {
                    if (v12->f0x0_32 != v86->f0x0_32) break;
                    v86 = (void *)v86 + 24;
                }
                v87 = v86;
                v88 = v12;
                for (;;) {
                    if ((uint64_t)v86 < (uint64_t)a2) {
                        v89 = v12->f0x0_32;
                        v90 = v86->f0x0_32;
                        if (v89 >= v90) {
                            if (v89 > v90) goto L_142c8a83e;
                            if (v86 != v87) {
                                v92 = v87->f0x8_64;
                                v91 = v87->f0x0_32;
                                v87->f0x8_64 = 0;
                                v87->f0x0_32 = v90;
                                v87->f0x8_64 = v86->f0x8_64;
                                v86->f0x0_32 = v91;
                                v86->f0x8_64 = v92;
                                v93 = v87->f0x10_32;
                                v87->f0x10_32 = 0;
                                v87->f0x10_32 = v86->f0x10_32;
                                v86->f0x10_32 = v93;
                            }
                            v87 = (void *)v87 + 24;
                        }
                        v86 = (void *)v86 + 24;
                        continue;
                    }
                L_142c8a83e:
                    if ((uint64_t)v88 <= (uint64_t)a1) {
                        v94 = v88;
                    } else {
                        do {
                            v94 = (void *)v88 - 24;
                            v95 = v94->f0x0_32;
                            v96 = v12->f0x0_32;
                            if (v95 >= v96) {
                                if (v95 > v96) {
                                    v94 = v88;
                                    goto L_b79;
                                }
                                v97 = (void *)v12 - 24;
                                if (v88 == v12) {
                                    v12 = v97;
                                } else {
                                    v98 = v97->f0x0_32;
                                    v99 = (void *)v12 - 16;
                                    v100 = *(uint64_u *)v99;
                                    *(uint64_u *)v99 = 0;
                                    v97->f0x0_32 = v95;
                                    v101 = (void *)v88 - 16;
                                    *(uint64_u *)v99 = *(uint64_u *)v101;
                                    v94->f0x0_32 = v98;
                                    *(uint64_u *)v101 = v100;
                                    v102 = (void *)v12 - 8;
                                    v103 = *(uint32_u *)v102;
                                    *(uint32_u *)v102 = 0;
                                    v104 = (void *)v88 - 8;
                                    *(uint32_u *)v102 = *(uint32_u *)v104;
                                    *(uint32_u *)v104 = v103;
                                    v12 = v97;
                                }
                            }
                            v88 = v94;
                        } while ((uint64_t)v88 > (uint64_t)a1);
                    }
                L_b79:
                    if (v86 == a2 && v94 == a1) break;
                    if (v94 == a1) {
                        v105 = v12->f0x0_32;
                        if (v87 == v86) {
                            v106 = v105;
                        } else {
                            v107 = v12->f0x8_64;
                            v12->f0x8_64 = 0;
                            v12->f0x0_32 = v87->f0x0_32;
                            v12->f0x8_64 = v87->f0x8_64;
                            v87->f0x0_32 = v105;
                            v87->f0x8_64 = v107;
                            v108 = v12->f0x10_32;
                            v12->f0x10_32 = 0;
                            v12->f0x10_32 = v87->f0x10_32;
                            v87->f0x10_32 = v108;
                            v106 = v12->f0x0_32;
                        }
                        v109 = v12->f0x8_64;
                        v12->f0x8_64 = 0;
                        v12->f0x0_32 = v86->f0x0_32;
                        v12->f0x8_64 = v86->f0x8_64;
                        v86->f0x0_32 = v106;
                        v86->f0x8_64 = v109;
                        v110 = v12->f0x10_32;
                        v12->f0x10_32 = 0;
                        v12->f0x10_32 = v86->f0x10_32;
                        v86->f0x10_32 = v110;
                        v86 = (void *)v86 + 24;
                        v12 = (void *)v12 + 24;
                        v87 = (void *)v87 + 24;
                        v88 = a1;
                    } else {
                        v88 = (void *)v94 - 24;
                        if (v86 == a2) {
                            v111 = (void *)v12 - 24;
                            v112 = v111->f0x0_32;
                            if (v94 == v12) {
                                v113 = v112;
                                v114 = *(uint64_u *)((void *)v12 - 16);
                                v115 = *(uint64_u *)((void *)v12 - 8);
                            } else {
                                v116 = v88->f0x0_32;
                                v117 = (void *)v94 - 16;
                                v114 = *(uint64_u *)v117;
                                v118 = (void *)v94 - 8;
                                v115 = *(uint64_u *)v118;
                                *(uint64_u *)v117 = 0;
                                *(uint32_u *)v118 = 0;
                                v88->f0x0_32 = v112;
                                *(uint64_u *)v117 = *(uint64_u *)((void *)v12 - 16);
                                *(uint32_u *)v118 = *(uint32_u *)((void *)v12 - 8);
                                v111->f0x0_32 = v116;
                                v113 = v116;
                            }
                            v119 = (void *)v12 - 16;
                            *(uint64_u *)v119 = 0;
                            v120 = (void *)v12 - 8;
                            *(uint32_u *)v120 = 0;
                            v121 = (void *)v87 - 24;
                            v111->f0x0_32 = v121->f0x0_32;
                            v122 = (void *)v87 - 16;
                            *(uint64_u *)v119 = *(uint64_u *)v122;
                            v123 = (void *)v87 - 8;
                            *(uint32_u *)v120 = *(uint32_u *)v123;
                            v121->f0x0_32 = v113;
                            *(uint64_u *)v122 = v114;
                            *(uint32_u *)v123 = v115;
                            v12 = v111;
                            v87 = v121;
                        } else {
                            v124 = v86->f0x0_32;
                            v125 = v86->f0x8_64;
                            v86->f0x8_64 = 0;
                            v86->f0x0_32 = v88->f0x0_32;
                            v126 = (void *)v94 - 16;
                            v86->f0x8_64 = *(uint64_u *)v126;
                            v88->f0x0_32 = v124;
                            *(uint64_u *)v126 = v125;
                            v127 = v86->f0x10_32;
                            v86->f0x10_32 = 0;
                            v128 = (void *)v94 - 8;
                            v86->f0x10_32 = *(uint32_u *)v128;
                            *(uint32_u *)v128 = v127;
                            v86 = (void *)v86 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v87)) {
                    sub_142c8a1f0(v87, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_142c8a1f0(a1, v12, a3);
                    v2 = a2;
                    a1 = v87;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v129 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v130 = v129 >> 1;
        v131 = (void *)a1 + ((v130 + (v129 & 0xfffffffffffffffe)) << 3) - 6;
        v132 = v130 + 1;
        do {
            *(uint32_u *)local_78 = *(uint32_u *)(v131 - 18);
            v133 = v131 - 10;
            *(uint64_u *)&local_78[8] = *(uint64_u *)v133;
            v134 = v131 - 2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)v134;
            *(uint64_u *)v133 = 0;
            *(uint32_u *)v134 = 0;
            sub_142c8abd0(a1, v132 - 2, v129, local_78);
            if (*(uint16_u *)&local_78[18] == 0) goto continue_b100;
            v135 = *(uint64_u *)&local_78[8];
            if (v135 != 0) {
                sub_144d9c130(v135);
            }
        continue_b100:
            v132 = v132 - 1;
            v131 = v131 - 24;
        } while (v132 > 1);
        v136 = (uint64_t)a2 - (uint64_t)a1;
        if (v136 < 25) {
            return;
        }
        v137 = (void *)a2 - 6;
        for (;;) {
            v138 = v137 - 18;
            v136 = v136 - 24;
            *(uint32_u *)local_78 = *(uint32_u *)v138;
            v139 = v137 - 10;
            *(uint64_u *)&local_78[8] = *(uint64_u *)v139;
            v140 = v137 - 2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)v140;
            *(uint64_u *)v139 = 0;
            *(uint32_u *)v140 = 0;
            *(uint32_u *)v138 = a1->f0x0_32;
            *(uint64_u *)v139 = a1->f0x8_64;
            *(uint32_u *)v140 = a1->f0x10_32;
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            sub_142c8abd0(a1, 0, (v136 >> 3) * -6148914691236517205, local_78);
            if (*(uint16_u *)&local_78[18] == 0) goto continue_b106;
            v141 = *(uint64_u *)&local_78[8];
            if (v141 != 0) {
                sub_144d9c130(v141);
            }
        continue_b106:
            if (v136 <= 24) {
                return;
            }
            v137 = v137 - 24;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v142 = a1;
    v143 = (void *)a1 + 24;
    v144 = 24;
    for (;;) {
        v145 = v142->f0x28_64;
        v146 = v142->f0x18_32;
        v147 = v142->f0x20_64;
        v142->f0x20_64 = 0;
        v142->f0x28_32 = 0;
        if (__builtin_expect(!!(v146 >= (int32_t)a1->f0x0_32), 0)) {
            v148 = *(uint32_u *)((void *)v143 - 24);
            v149 = v143;
            for (;;) {
                if (v146 >= v148) break;
                v149->f0x0_32 = v148;
                if (v149->f0x12_16 == 0) goto continue_b19;
                v150 = v149->f0x8_64;
                if (v150 != 0) {
                    sub_144d9c130(v150);
                }
            continue_b19:
                v151 = (void *)v149 - 16;
                v149->f0x8_64 = *(uint64_u *)v151;
                v152 = (void *)v149 - 8;
                v149->f0x10_32 = *(uint32_u *)v152;
                *(uint64_u *)v151 = 0;
                *(uint32_u *)v152 = 0;
                v148 = *(uint32_u *)((void *)v149 - 48);
                v149 = (void *)v149 - 24;
            }
            v149->f0x0_32 = v146;
            if (v149->f0x12_16 != 0) {
                v153 = v149->f0x8_64;
                if (v153 != 0) {
                    sub_144d9c130(v153);
                }
            }
            v149->f0x8_64 = v147;
            v149->f0x10_16 = v145;
            v154 = (void *)v149 + 18;
        } else {
            v155 = v144;
            do {
                v156 = (void *)a1 + v155;
                *(uint32_u *)v156 = *(uint32_u *)(v156 - 24);
                if (*(uint16_u *)(v156 + 18) == 0) goto continue_b9;
                v157 = *(uint64_u *)(v156 + 8);
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
            continue_b9:
                v158 = v156 - 16;
                *(uint64_u *)(v156 + 8) = *(uint64_u *)v158;
                v159 = v156 - 8;
                *(uint32_u *)(v156 + 16) = *(uint32_u *)v159;
                *(uint64_u *)v158 = 0;
                *(uint32_u *)v159 = 0;
                v155 = v155 - 24;
            } while (v155 != 0);
            a1->f0x0_32 = v146;
            if (a1->f0x12_16 != 0) {
                v160 = a1->f0x8_64;
                if (v160 != 0) {
                    sub_144d9c130(v160);
                }
            }
            a1->f0x8_64 = v147;
            a1->f0x10_16 = v145;
            v154 = (void *)a1 + 18;
        }
        *(uint16_u *)v154 = (uint16_t)(v145 >> 16);
        if (__builtin_expect(!!((void *)&v143->f0x18_32 != a2), 0)) {
            v142 = v143;
            v143 = (void *)v143 + 24;
            v144 = v144 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_142c8abd0(void *a1, int64_t a2, uint64_t a3, struct s_142c8abd0_3 *a4)
{
    int64_t v1, v2, v3, v5, v6, v8, v14, v24;
    uint64_t v4, v10, v13, v21, v28, v32;
    void *v7, *v9, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v23, *v25, *v27, *v29, *v30,
        *v31;
    int32_t v26;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2 << 1;
        v5 = v4 + 2;
        v7 = a1 + a2 * 24;
        v6 = v4 + 1;
        v8 = *(int32_u *)(a1 + v5 * 24) < *(int32_u *)(a1 + v6 * 24) ? v6 : v5;
        v9 = a1 + v8 * 24;
        *(uint32_u *)v7 = *(uint32_u *)v9;
        if (*(uint16_u *)(v7 + 18) != 0) {
            v10 = *(uint64_u *)(v7 + 8);
            if (v10 != 0) {
                local_48 = a3;
                sub_144d9c130(v10);
            }
        }
        v11 = v9 + 8;
        *(uint64_u *)(v7 + 8) = *(uint64_u *)v11;
        v12 = v9 + 16;
        *(uint32_u *)(v7 + 16) = *(uint32_u *)v12;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v12 = 0;
        if (v8 >= v2) {
            v3 = v8;
        } else {
            do {
                v13 = v8 << 1;
                v14 = v13 + 2;
                v3 = v13 + 1;
                if (*(int32_u *)(a1 + v14 * 24) >= *(int32_u *)(a1 + v3 * 24)) {
                    v3 = v14;
                }
                v15 = a1 + v3 * 24;
                v16 = a1 + v8 * 24;
                *(uint32_u *)v16 = *(uint32_u *)v15;
                v17 = v15 + 8;
                *(uint64_u *)(v16 + 8) = *(uint64_u *)v17;
                v18 = v15 + 16;
                *(uint32_u *)(v16 + 16) = *(uint32_u *)v18;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v18 = 0;
                v8 = v3;
            } while (v8 < v2);
        }
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v3 == v2), 1)) {
        v19 = a1 + v1 * 24;
        v20 = a1 + v2 * 24;
        *(uint32_u *)v20 = *(uint32_u *)v19;
        if (*(uint16_u *)(v20 + 18) != 0) {
            v21 = *(uint64_u *)(v20 + 8);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
        v22 = v19 + 8;
        *(uint64_u *)(v20 + 8) = *(uint64_u *)v22;
        v23 = v19 + 16;
        *(uint32_u *)(v20 + 16) = *(uint32_u *)v23;
        *(uint64_u *)v22 = 0;
        *(uint32_u *)v23 = 0;
        v3 = v1;
    }
    while (v3 > a2) {
        v24 = (v3 - 1) >> 1;
        v25 = a1 + v24 * 24;
        v26 = *(uint32_u *)v25;
        if (v26 >= (int32_t)a4->f0x0_32) break;
        v27 = a1 + v3 * 24;
        *(uint32_u *)v27 = v26;
        if (*(uint16_u *)(v27 + 18) == 0) goto continue_b20;
        v28 = *(uint64_u *)(v27 + 8);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    continue_b20:
        v29 = v25 + 8;
        *(uint64_u *)(v27 + 8) = *(uint64_u *)v29;
        v30 = v25 + 16;
        *(uint32_u *)(v27 + 16) = *(uint32_u *)v30;
        *(uint64_u *)v29 = 0;
        *(uint32_u *)v30 = 0;
        v3 = v24;
    }
    v31 = a1 + v3 * 24;
    *(uint32_u *)v31 = a4->f0x0_32;
    if (*(uint16_u *)(v31 + 18) != 0) {
        v32 = *(uint64_u *)(v31 + 8);
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    *(uint64_u *)(v31 + 8) = a4->f0x8_64;
    *(uint32_u *)(v31 + 16) = a4->f0x10_32;
    a4->f0x8_64 = 0;
    a4->f0x10_32 = 0;
    return;
}

void sub_142c8ae00(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142c8ae30(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 108);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142c8ae60(void *a1, void *a2)
{
    sub_144d96390(a2, a1 + 648); return;
}

void sub_142c8ae80(void)
{
    struct s_142c8ae80_32 *v1;

    sub_145bb0d10(*(uint64_u *)&g_149dc62c0);
    v1 = *(ptr_u *)&g_149dc62c0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b93570(v1->f0x288_64, v1->f0x292_16);
        sub_141e81f50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    *(uint64_u *)&g_149dc62c0 = 0;
    return;
}

int8_t sub_142c8aee0(void)
{
    sub_145bd4820();
    return 1;
}

int32_t sub_142c8aef0(struct s_142c8aef0_0 *a1, struct s_14120a580_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v7;
    uint16_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    int8_t v8;
    uint32_t local_c;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v1 = sub_14120a580(&local_c, a2);
    v2 = a1->f0x38_16;
    v3 = (v1 & 0xffffffffffffff00) | 255;
    if (v2 == 0) {
        return v3;
    }
    v5 = local_c;
    v4 = (void *)a1->f0x30_64;
    v6 = 0;
    v7 = 0;
    while (*(uint32_u *)(v4 + ((uint64_t)v6 << 2)) != v5) {
        v8 = (uint8_t)v7 + 1;
        if (v2 <= (int32_t)v8) {
            return v3;
        }
        v6 = v8;
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
    }
    return v7;
}

uint64_t sub_142c8af50(struct s_142c8af70_0 *a1, void *a2, void *a3, uint8_t a4)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_142c8af70(a1, *(uint32_u *)(a2 + ((uint64_t)a4 << 2) + 28), a3);
}

uint64_t sub_142c8af70(struct s_142c8af70_0 *a1, uint32_t a2, void *a3)
{
    struct s_140a35080_2 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_140a35080_2 *)sub_1400ff260(a1->f0x200_64, a1->f0x208_16, a2);
    if (v1 == NULL) {
        v2 = a2;
    } else {
        sub_142c276d0(&local_1c, a3, v1, 0);
        v2 = local_1c;
    }
    return sub_1400ff260(a1->f0x128_64, a1->f0x130_16, v2);
}

uint64_t sub_142c8afd0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c8afd0_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1400ff260(a1, a2, a3->f0x74_32);
}

uint64_t sub_142c8aff0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c8aff0_2 *a3)
{
    return sub_1400ff260(a1, a2, a3->f0x78_32);
}

uint64_t sub_142c8b000(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c8b000_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1400ff260(a1, a2, a3->f0x80_32);
}

uint64_t sub_142c8b020(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c8b020_2 *a3)
{
    return sub_1400ff260(a1, a2, a3->f0x7c_32);
}

void *sub_142c8b030(struct s_142c8b030_0 *a1)
{
    void *v1;
    struct s_142c8b030_32 *v2;
    uint16_t v3;
    struct s_1400ff260_0 *v4;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_149dc62c0;
        v4 = (struct s_1400ff260_0 *)v2->f0x38_64;
        v3 = v2->f0x40_16;
        v1 = (void *)sub_1400ff260(v4, v3, a1->f0x10_32);
        if (v1 == NULL) {
            return sub_142c55cb0(v4, v3, sub_1400ff260(v2->f0x8_64, v2->f0x10_16, a1->f0x0_32), 0);
        }
    }
    return v1;
}

int8_t sub_142c8b0a0(struct s_142c8b0a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    bool v3;
    uint16_t v4, v7;
    struct s_142c8b0a0_35 *v5;
    void *v6, *v19, *v24;
    uint32_t v8, v12, v15;
    uint64_t v9, v10, v13, v17, v18, v21, v22, v23, v26;
    struct s_142c8b0a0_32 *v11, *v14;
    struct s_142c8b0a0_33 *v16;
    struct s_142c8b0a0_36 *v20;
    struct s_142c8b0a0_34 *v25;

    v1 = a6;
    v2 = a5;
    if (a1 == NULL) {
        return *(uint32_u *)a3 != 0;
    }
    v3 = a4 == 0;
    if (v3 || (a1->f0xd1_8 & 8) != 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | a1->f0x18_32;
    }
    if (v2 == 0) {
        return *(uint32_u *)a3 != 0;
    }
    v4 = a1->f0x98_16;
    if (v4 == 0) {
        return *(uint32_u *)a3 != 0;
    }
    if (v1 == 0) {
        v6 = (void *)a1->f0x90_64;
        v5 = *(ptr_u *)&g_149dc62c0;
        v8 = *(uint32_u *)a3;
        v7 = v5->f0x10_16;
        v9 = (uint64_t)((uint32_t)v4 << 3) * 3;
        if (v3) {
            v10 = 0;
            do {
                v11 = (struct s_142c8b0a0_32 *)sub_1400ff260(v5->f0x8_64, v7, *(uint32_u *)(v6 + v10));
                if (v11 != NULL) {
                    v12 = v8 | v11->f0x18_32;
                    *(uint32_u *)a3 = v12;
                    v8 = v12;
                }
                v10 = v10 + 24;
            } while (v9 != v10);
        } else {
            v13 = 0;
            do {
                v14 = (struct s_142c8b0a0_32 *)sub_1400ff260(v5->f0x8_64, v7, *(uint32_u *)(v6 + v13));
                if (v14 != NULL && (v14->f0xd1_8 & 8) != 0) {
                    v15 = v8 | v14->f0x18_32;
                    *(uint32_u *)a3 = v15;
                    v8 = v15;
                }
                v13 = v13 + 24;
            } while (v9 != v13);
        }
    } else {
        v16 = *(ptr_u *)&g_149dc62c0;
        if (__builtin_expect(!!(v3), 0)) {
            v17 = 0;
            v18 = 0;
            for (;;) {
                v19 = (void *)(a1->f0x90_64 + v17);
                v20 = (struct s_142c8b0a0_36 *)sub_1400ff260(v16->f0x8_64, v16->f0x10_16, *(uint32_u *)v19);
                if (v20 == NULL) goto continue_b29;
                v21 = sub_142c46000(v19, a1, a2, 0);
                v16 = *(ptr_u *)&g_149dc62c0;
                if ((uint8_t)v21 != 0) {
                    *(uint32_u *)a3 = *(uint32_u *)a3 | v20->f0x18_32;
                }
            continue_b29:
                v18 = v18 + 1;
                if (v18 >= a1->f0x98_16) {
                    return *(uint32_u *)a3 != 0;
                }
                v17 = v17 + 24;
            }
        }
        v22 = 0;
        v23 = 0;
        do {
            v24 = (void *)(a1->f0x90_64 + v22);
            v25 = (struct s_142c8b0a0_34 *)sub_1400ff260(v16->f0x8_64, v16->f0x10_16, *(uint32_u *)v24);
            if (v25 == NULL || (v25->f0xd1_8 & 8) == 0) goto continue_b13;
            v26 = sub_142c46000(v24, a1, a2, 0);
            v16 = *(ptr_u *)&g_149dc62c0;
            if (__builtin_expect(!!((uint8_t)v26 != 0), 0)) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | v25->f0x18_32;
            }
        continue_b13:
            v23 = v23 + 1;
            v22 = v22 + 24;
        } while (v23 < a1->f0x98_16);
    }
    return *(uint32_u *)a3 != 0;
}

int8_t sub_142c8b270(struct s_142c8b270_0 *a1, void *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_142c8af50(*(uint64_u *)&g_149dc62c0, a1, a2, 1);
        if (v1 != 0) {
            return a1->f0xd2_8 & 1;
        }
    }
    return 0;
}

int8_t sub_142c8b2b0(struct s_14120a580_1 *a1, struct s_142c8b2b0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t v6;
    uint32_t local_2c;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x98_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x90_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    for (;;) {
        sub_14120a580(&local_2c, a1);
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == local_2c && (*(uint8_t *)(v5 + 20) & 0x10) != 0) break;
        v4 = v4 + 24;
        if (v3 == v4) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_142c8b320(struct s_142c8b320_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1->f0xcc_32;
    return ((a3 & v1) | (~v1 & a2)) == 0;
}

float sub_142c8b340(struct s_142c8b340_0 *a1, struct s_142c8b340_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v8, *v11;
    uint32_t v3, v7, v12;
    uint64_t v4, v5, v6, v9, v10;
    struct s_142c8b340_32 *v13;
    struct s_142c8b340_33 *v14;
    float v15;

    if (a2 == NULL) {
        return -1.0f;
    }
    v1 = a2->f0x30_16;
    if (v1 == 0) {
        return -1.0f;
    }
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint32_u *)a3;
    v4 = (uint32_t)v1 << 3;
    if (v3 == 0) {
        v5 = v4 * 5;
        v6 = 0;
        v7 = 0x40490fdb;
        do {
            v8 = v2 + v6;
            v6 = v6 + 40;
            v7 = as_u32(f32_min_x86(f32_min_x86(as_f32(v7), 0.017453292f * *(float_u *)(v8 + 12)), 0.017453292f * *(float_u *)(v8 + 16)));
        } while (v5 != v6);
    } else {
        v9 = v4 * 5;
        v10 = 0;
        v7 = 0x40490fdb;
        do {
            v11 = v2 + v10;
            v12 = *(uint32_u *)v11;
            if ((*(uint32_u *)(a3 + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
                v7 = as_u32(f32_min_x86(f32_min_x86(as_f32(v7), 0.017453292f * *(float_u *)(v11 + 12)), 0.017453292f * *(float_u *)(v11 + 16)));
            }
            v10 = v10 + 40;
        } while (v9 != v10);
    }
    if (__builtin_expect(!!(((a1 != NULL) & (uint8_t)((v3 & 8) >> 3)) == 0), 0)) {
        return as_f32(v7);
    }
    v13 = (struct s_142c8b340_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_142c8b340_33 *)v13->f0x28d8_64;
        if (v14 == NULL) {
            v15 = 0.04363323f;
        } else {
            v15 = v14->f0x50_f32;
        }
        v7 = as_u32(f32_max_x86(as_f32(v7), v15));
    }
    return as_f32(v7);
}

float sub_142c8b460(struct s_142c8b460_0 *a1, struct s_142c8b460_1 *a2, void *a3)
{
    uint16_t v1;
    uint32_t v2, v4, v12;
    void *v3, *v8, *v11;
    uint64_t v5, v6, v7, v9, v10;
    struct s_142c8b460_32 *v13;
    struct s_142c8b460_33 *v14;
    float v15;

    v1 = a2->f0x30_16;
    if (v1 == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = (void *)a2->f0x28_64;
        v4 = *(uint32_u *)a3;
        v5 = (uint32_t)v1 << 3;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v6 = v5 * 5;
            v7 = 0;
            v2 = 0xbf800000;
            do {
                v8 = v3 + v7;
                v7 = v7 + 40;
                v2 = as_u32(f32_max_x86(f32_max_x86(as_f32(v2), 0.017453292f * *(float_u *)(v8 + 12)), 0.017453292f * *(float_u *)(v8 + 16)));
            } while (v6 != v7);
        } else {
            v9 = v5 * 5;
            v10 = 0;
            v2 = 0xbf800000;
            do {
                v11 = v3 + v10;
                v12 = *(uint32_u *)v11;
                if ((*(uint32_u *)(a3 + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
                    v2 = as_u32(f32_max_x86(f32_max_x86(as_f32(v2), 0.017453292f * *(float_u *)(v11 + 12)), 0.017453292f * *(float_u *)(v11 + 16)));
                }
                v10 = v10 + 40;
            } while (v9 != v10);
        }
        if (__builtin_expect(!!(((a1 != NULL) & (uint8_t)((v4 & 8) >> 3)) == 0), 0)) {
            return as_f32(v2);
        }
        v13 = (struct s_142c8b460_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_142c8b460_33 *)v13->f0x28d8_64;
            if (v14 == NULL) {
                v15 = 0.04363323f;
            } else {
                v15 = v14->f0x50_f32;
            }
            v2 = as_u32(f32_max_x86(as_f32(v2), v15));
        }
    }
    return as_f32(v2);
}

uint64_t sub_142c8b570(struct s_142c8b5e0_0 *a1, struct s_144337380_0 *a2, void *a3)
{
    uint128_t v1;
    uint32_t local_2c;

    ((float (*)(FD_ANYARGS))sub_144337380)(a2, 1,   &v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_2c = *(uint32_u *)a3;
    return sub_142c8b5e0(a1, v1, &local_2c);
}

uint64_t sub_142c8b5e0(struct s_142c8b5e0_0 *a1, float a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v11;
    float v3, v6, v7, v8, v9, v10, v13, v14, v15, v16;
    uint32_t v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_64;
    if (*(uint32_u *)a3 == 0) {
        v3 = 0.0f;
        v4 = 0;
        v5 = v1;
        do {
            v6 = -0.017453292f * *(float_u *)(v2 + 12);
            v7 = 0.017453292f * *(float_u *)(v2 + 16);
            if (v6 > a2) {
                v8 = as_f32(as_u32(v6) & 0x7fffffff);
                if (v8 > v3) {
                    v3 = v8;
                    v4 = v2;
                    goto continue_b22;
                }
            }
            if (a2 > v7) {
                v9 = as_f32(as_u32(v7) & 0x7fffffff);
                if (v9 > v3) {
                    v3 = v9;
                    v4 = v2;
                }
            }
        continue_b22:
            v2 = v2 + 40;
            v5 = v5 - 1;
        } while (v5 != 0);
        return v4;
    }
    v10 = 0.0f;
    v4 = 0;
    v11 = v1;
    do {
        v12 = *(uint32_u *)v2;
        if ((*(uint32_u *)(a3 + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
            v13 = -0.017453292f * *(float_u *)(v2 + 12);
            v14 = 0.017453292f * *(float_u *)(v2 + 16);
            if (v13 > a2) {
                v15 = as_f32(as_u32(v13) & 0x7fffffff);
                if (v15 > v10) {
                    v10 = v15;
                    v4 = v2;
                    goto continue_b11;
                }
            }
            if (a2 > v14) {
                v16 = as_f32(as_u32(v14) & 0x7fffffff);
                if (!(v16 > v10)) goto continue_b11;
                v10 = v16;
                v4 = v2;
                goto continue_b11;
            }
        }
    continue_b11:
        v2 = v2 + 40;
        v11 = v11 - 1;
    } while (v11 != 0);
    return v4;
}

uint64_t sub_142c8b720(struct s_1400ff260_0 *a1, uint64_t a2, struct s_142c8b720_2 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 != NULL) {
        if (a4 != 0) {
            v1 = a3->f0x1c_32;
            if (v1 != 0) {
                v2 = sub_1400ff260(a1, (uint16_t)a2, v1);
                if (v2 != 0) {
                    return v2;
                }
                a2 = (uint32_t)a2;
            }
        }
        return sub_1400ff260(a1, a2, a3->f0x18_32);
    }
    return 0;
}

uint64_t sub_142c8b790(struct s_142c8b790_0 *a1, struct s_140fd6b60_0 *a2, struct s_142c8b790_2 *a3)
{
    uint64_t v1;

    if (a3->f0x30_8 != 3) {
        v1 = 0xf57160ac;
    } else {
        v1 = (uint8_t)sub_140fd6b60(a2, 0, 1) != 0 ? (uint32_t)0x6329d635 : 0x400923ac;
    }
    return sub_1400ff260(a1->f0xc8_64, a1->f0xd0_16, v1);
}

uint64_t sub_142c8b7e0(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_1400ff260(a1, a2, 0x789b051d);
}

void sub_142c8b7f0(struct s_142c8b7f0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x58_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a1 + (v2 << 3) + 32) == a2) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    return;
}

int32_t sub_142c8b820(struct s_142c8b820_0 *a1, void *a2, struct s_142c8b820_2 *a3)
{
    float v1, v7, v8, v10, v21, v27, v28, v30, v31, v33, v35, v36, v37, v39;
    uint128_t v2, v3, v4, v6, v9, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v29,
        v32, v34, v38;
    struct s_142c8b820_32 *v5;
    uint64_t v11;
    uint32_t v12;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return 0;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_98);
    local_88 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_88, local_a8);
    v1 = a3->f0x10_f32;
    if (v1 >= 0.0f) {
        v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)local_a8);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    if (a3->f0x14_f32 >= 0.0f) {
        v5 = (struct s_142c8b820_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
            v6 = sub_14430fa60(a1, 0);
            v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_98 - *(float_u *)local_a8, *(float_u *)&local_a8[4] - *(float_u *)&local_98[4])));
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            if (as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a3->f0x14_f32 * 0.017453292f) {
                return 0;
            }
            a2 = NULL;
        }
    }
    v11 = sub_144da28f0(a1->f0x9c_32);
    v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 == 0) {
        return v12;
    }
    if (!(a3->f0x18_f32 >= 0.0f)) {
        if (!(a3->f0x1c_f32 >= 0.0f)) {
            return v12;
        }
    }
    v13 = *(uint128_t *)(sub_1453aaf60(1) + 48);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)local_a8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v15, rsqrtps(v18));
    v20 = *(uint128_t *)(sub_1453aaf60(1) + 16);
    v21 = a3->f0x18_f32;
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(rsqrtps(v24), v20);
    if (v21 >= 0.0f) {
        v26 = sub_144f7b090(v25, v_shuffle32x4(v25, v25, 1, 1, 3, 3));
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_144f7b090(v19, v_shuffle32x4(v19, v19, 1, 1, 3, 3)));
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        if (as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v21 * 0.017453292f) {
            return 0;
        }
    }
    v31 = a3->f0x1c_f32;
    if (!(v31 >= 0.0f)) {
        return v12;
    }
    v32 = v_shuffle64x2(v25, v25, 1, 2);
    if (!(as_f32((uint32_t)v32) > -1.0f)) {
        v33 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v32))) {
        v33 = 1.5707964f;
    } else {
        v33 = as_f32((uint32_t)as_u128(asinf(v32)));
    }
    v34 = v_shuffle64x2(v19, v19, 1, 2);
    if (!(as_f32((uint32_t)v34) > -1.0f)) {
        v35 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v34))) {
        v35 = 1.5707964f;
    } else {
        v35 = as_f32((uint32_t)as_u128(asinf(v34)));
    }
    v36 = v33 - v35;
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v31 * 0.017453292f)) {
        return v12;
    }
    return 0;
}

uint64_t sub_142c8bc10(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c8bc10_2 *a3)
{
    return sub_1400ff260(a1, a2, a3->f0x40_32);
}

uint64_t sub_142c8bc20(struct s_142c8bc20_0 *a1, struct s_142c8bc20_1 *a2, uint32_t a3, struct s_144e6e530_1 *a4)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;
    uint32_t local_1c;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x18_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = v7 < a3 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a3) {
        sub_142c27780(&local_1c, a4, v4 + 8);
        return sub_1400ff260(a1->f0x140_64, a1->f0x148_16, local_1c);
    }
    return 0;
}

uint64_t sub_142c8bcd0(struct s_142c8bcd0_0 *a1, struct s_142c8a0f0_1 *a2)
{
    uint16_t v1, v8;
    struct s_142c8bcd0_32 *v2;
    struct s_142c8bcd0_33 *v3;
    uint64_t v4, v6, v7, v9, v10, v12, v14, v15, v16;
    float v5, v11, v13, v17;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_149dc62c0;
        return sub_1400ff260(v2->f0x140_64, v2->f0x148_16, *(uint32_u *)a1->f0x20_64);
    }
    v3 = *(ptr_u *)&g_149dc62c0;
    v4 = 0;
    v5 = 0.0f;
    do {
        v6 = v4 << 3;
        if (sub_1400ff260(v3->f0x140_64, v3->f0x148_16, *(uint32_u *)(a1->f0x20_64 + v6)) == 0) goto continue_b8;
        v7 = sub_142c8a0f0(a1, a2, (uint32_t)v4);
        v3 = *(ptr_u *)&g_149dc62c0;
        if ((uint8_t)v7 != 0) {
            v5 = v5 + *(float_u *)(a1->f0x20_64 + v6 + 4);
        }
    continue_b8:
        v8 = a1->f0x28_16;
        v4 = v4 + 1;
    } while (v4 < v8);
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    if (v8 == 0) {
        return 0;
    }
    v11 = v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff);
    v12 = 0;
    v13 = 0.0f;
    do {
        v14 = v12 << 3;
        v15 = sub_1400ff260(v3->f0x140_64, v3->f0x148_16, *(uint32_u *)(a1->f0x20_64 + v14));
        if (v15 == 0) goto continue_b14;
        v16 = sub_142c8a0f0(a1, a2, (uint32_t)v12);
        v3 = *(ptr_u *)&g_149dc62c0;
        if ((uint8_t)v16 == 0) goto continue_b14;
        v17 = v13 + *(float_u *)(a1->f0x20_64 + v14 + 4);
        if (v17 >= v11) {
            return v15;
        }
        v13 = v17;
    continue_b14:
        v12 = v12 + 1;
    } while (v12 < a1->f0x28_16);
    return 0;
}
