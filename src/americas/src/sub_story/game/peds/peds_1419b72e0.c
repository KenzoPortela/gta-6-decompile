#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d1b0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/stats/stats_140f99670.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/weapons/weapons_141509770.h"
#include "americas/src/sub_story/game/renderer/renderer_14183b510.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_1420a8bf0.h"
#include "americas/src/sub_story/game/network/network_142e520e0.h"
#include "americas/src/sub_story/game/network/network_142e52130.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/audio/audio_143d66ea0.h"
#include "americas/src/sub_story/game/scene/scene_1445556b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"

void sub_1419b72e0(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((*(uint8_t *)(sub_144db6340(v2) + 1696) & 4) == 0 && a2 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)sub_145038590(v2) == 0), 1)) {
            sub_1419b7340(a2, v1); return;
        }
    }
    return;
}

void sub_1419b7340(void *a1, struct s_1419b7340_1 *a2)
{
    uint32_t v1, v4, v6, v8, v10, v13, v14, v15, v19, v21, v22, v23, v25, v27, v29, v32, v34, v36, v37,
        v38, v39, v40, v41, v42, v55, v57, v59, v63, v66, v68, v70, v74, v75, v76, v81, v85, v87, v89,
        v92, v95, v97, v98, v101, v104;
    struct s_1419b7340_33 *v2;
    struct s_1419b7340_35 *v3;
    struct s_1419b7340_34 *v5;
    uint64_t v7, v24, v33, v43, v45, v67, v72, v77, v78, v82, v84, v86, v93, v96, v100, v103, v106;
    struct s_1419b7340_48 *v9;
    void *v11, *v28, *v30, *v71, *v73, *v79, *v80, *v83, *v90, *v91, *v94, *v99, *v102;
    struct s_1419b7340_37 *v12;
    uint8_t v16, v51, v52, v53, v62, v64;
    struct s_1419b7340_38 *v17;
    struct s_1419b8470_0 *v18;
    bool v20;
    struct s_1419b7340_49 *v26;
    struct s_1419b87d0_0 *v31;
    struct s_140fc5030_0 *v35;
    struct s_1419b7340_65 *v44;
    struct s_1414e4fc0_0 *v46;
    struct s_1419b7340_63 *v47;
    struct s_1419b7340_64 *v48;
    struct s_1419b7340_54 *v49;
    uint128_t v50;
    struct s_1419b7340_41 *v54;
    struct s_1419b7340_42 *v56;
    struct s_14121dd20_0 *v58;
    struct s_1419b7340_43 *v60, *v65;
    struct s_1419b7340_46 *v61;
    struct s_1419b7340_57 *v69;
    struct s_1419b7340_61 *v88;
    struct s_1419b7340_47 *v105;
    uint8_t local_d1[17];
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a4[12];
    uint8_t local_98[57];

    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_d1[1] = a1;
    v2 = (struct s_1419b7340_33 *)sub_144eb34d0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x108_32;
        if (v4 == -1) {
            v3 = NULL;
        } else {
            v5 = (struct s_1419b7340_34 *)sub_14080e0b0(v4);
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_1419b7340_35 *)sub_144f91750(v5->f0x8_32);
            }
        }
    }
    v6 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + 84);
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + (v7 << 2) + 64);
            if ((v8 & 0x3f8000) != 0x138000) goto continue_1419b73d0;
            v9 = *(ptr_u *)&g_14ab7f7c8;
            v10 = v8 & 0x7fff;
            v11 = (void *)v9->f0x0_64;
            if (((v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0)) != 0) break;
            v12 = v11 + v10 * v9->f0x8_32;
            v13 = v1;
            v14 = *(uint32_u *)((void *)v12 + 24);
            v15 = *(uint32_u *)((void *)v12 + 28);
            v16 = 0;
            goto L_b10;
        continue_1419b73d0:
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    v16 = 1;
    if (v3 == NULL) {
        v13 = v1;
        v14 = 0;
        v15 = 0;
        v12 = NULL;
    } else {
        v14 = (uint32_t)sub_145288e70(v3);
        v15 = (uint32_t)sub_145288ed0(v3);
        v13 = a2->f0x9c_32;
        v12 = NULL;
    }
L_b10:
    v17 = (struct s_1419b7340_38 *)sub_14047d150(v13);
    v17->f0x28_32 = v14;
    v17->f0x2c_32 = v15;
    v18 = (struct s_1419b8470_0 *)sub_144f1bf10(a2->f0x9c_32);
    v19 = *(uint32_u *)(a2->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v19) == 0) {
        if (((v18 == NULL) | (uint8_t)sub_144fc64b0(v19)) == 0) {
            sub_1419b8470(v18, v14, v15);
        }
    }
    *(ptr_u *)&local_d1[9] = v12;
    v20 = v16 == 0;
    if (v20) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = v12->f0x28_32;
        local_bc = v21;
        v22 = v21;
    } else {
        if (v3 == NULL) {
            local_bc = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                v22 = 0;
                goto L_b17;
            }
            local_bc = 0;
            v22 = 0;
            goto L_b17;
        }
        sub_145288bd0(v3, &local_bc);
        v22 = local_bc;
    }
    if ((v22 >> 13) & 1) {
        *(uint8_t *)(sub_1409f0a30(a2->f0x9c_32) + 1) = 0;
        sub_1457f6890(a2->f0x9c_32);
    }
L_b17:
    v23 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + 84);
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + (v24 << 2) + 64);
            if ((v25 & 0x3f8000) != 0x130000) goto continue_1419b74b5;
            v26 = *(ptr_u *)&g_14ab7f7c0;
            v27 = v25 & 0x7fff;
            v28 = (void *)v26->f0x0_64;
            if (((v28 == NULL) | ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & v26->f0x30_32) != 0)) != 0) break;
            v29 = *(uint32_u *)(v28 + v27 * v26->f0x8_32 + 8);
            if (v29 == 0) break;
            v30 = (void *)sub_1409f07c0(a2->f0x9c_32);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint8_t *)(v30 + 7) = 1;
            }
            if ((int8_t)v29 < 0) {
                *(uint8_t *)(v30 + 10) = 1;
            }
            if (((uint8_t)v29 & 2) != 0) {
                *(uint8_t *)(v30 + 11) = 1;
            }
            if (((uint8_t)v29 & 4) != 0) {
                *(uint8_t *)(v30 + 12) = 1;
            }
            if (((uint8_t)v29 & 8) != 0) {
                *(uint8_t *)(v30 + 13) = 1;
            }
            if (((uint8_t)v29 & 0x10) != 0) {
                *(uint8_t *)(v30 + 14) = 1;
            }
            if (((uint8_t)v29 & 0x20) != 0) {
                *(uint8_t *)(v30 + 15) = 1;
            }
            if (((uint8_t)v29 & 0x40) != 0) {
                *(uint8_t *)(v30 + 16) = 1;
            }
            if ((v29 >> 8) & 1) {
                *(uint8_t *)(v30 + 17) = 1;
            }
            v31 = (struct s_1419b87d0_0 *)sub_1400f7490(a2->f0x9c_32);
            if (v31 == NULL) break;
            sub_1419b87d0(v31, v30);
            break;
        continue_1419b74b5:
            v24 = v24 + 1;
        } while (v23 != v24);
    }
    if ((v22 & 0x2070) != 0) {
        v32 = v22 & 0x2010;
        v33 = sub_1409f07c0(a2->f0x9c_32);
        v34 = ((uint8_t)v22 & 0x40) == 0 ? (v32 == 16 ? (uint32_t)7 : 1) : 3;
        *(uint32_u *)v33 = v34;
        v35 = (struct s_140fc5030_0 *)((void * (*)(FD_ANYARGS))sub_1400f7490)(a2->f0x9c_32, __noarg);
        if (v35 != NULL) {
            sub_140fc5030(v35, v34, 0, 0);
        }
    }
    if (v20) {
        v36 = *(uint32_u *)(*(uint64_u *)&local_d1[9] + 8);
        if (v36 != 0) {
            v37 = v36;
            goto L_b88;
        }
    }
    if (v3 == NULL) {
        v37 = 0;
    } else {
        sub_140452110(v3, local_98);
        v37 = *(uint32_u *)local_98;
    }
    if (v20) {
    L_b88:
        v38 = *(uint32_u *)(*(uint64_u *)&local_d1[9] + 12);
        if (v38 != 0) {
            v39 = v38;
            goto L_b89;
        }
    }
    if (v3 == NULL) {
        v39 = 0;
    } else {
        sub_140452310(v3, local_98);
        v39 = *(uint32_u *)local_98;
    }
    if (v20) {
    L_b89:
        v40 = *(uint32_u *)(*(uint64_u *)&local_d1[9] + 16);
        if (v40 != 0) {
            v41 = v40;
            goto L_b31;
        }
    }
    if (v3 == NULL) {
        v41 = 0;
    } else {
        sub_140452210(v3, local_98);
        v41 = *(uint32_u *)local_98;
    }
L_b31:
    v42 = v22 & 8;
    if (v37 != 0 || v39 != 0 || (v41 | v42) != 0) {
        v43 = sub_14183b510(a2);
        *(uint64_u *)&local_a4[4] = v43;
        if (v43 == 0) {
            v44 = (struct s_1419b7340_65 *)sub_1409f0940(a2->f0x9c_32);
            if (v37 != 0) {
                v44->f0x1c_32 = v37;
            }
            if (v39 != 0) {
                v44->f0x20_32 = v39;
            }
            if (v41 != 0) {
                v44->f0x24_32 = v41;
            }
            if (v42 != 0) {
                v44->f0x28_64 = 0x100000001;
            }
            v44->f0x38_8 = 1;
        } else {
            sub_1414e4890(local_98);
            *(uint64_u *)local_98 = sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, v37);
            if (v39 != 0) {
                v45 = sub_144e7e0f0(sub_144ddb100(0), v39, 289);
            } else {
                v45 = 0;
            }
            v46 = *(ptr_u *)&local_a4[4];
            *(uint64_u *)&local_98[24] = v45;
            *(uint64_u *)&local_98[8] = sub_144e7e0f0(sub_144ddb100(2), v41, 54);
            if (v42 != 0) {
                *(uint64_u *)&local_98[32] = 0x100000001;
            }
            *(uint32_u *)&local_98[40] = 6;
            *(uint8_t *)&local_98[56] = (*(uint8_t *)&local_98[56] & 0xfa) | 4;
            sub_1414e4fc0(v46, local_98);
        }
    }
    if ((v22 >> 17) & 1) {
        v47 = (struct s_1419b7340_63 *)sub_143d66ea0(a2->f0x9c_32);
        v47->f0x4_8 = 1;
        *(uint8_t *)sub_1457e0990(a2->f0x9c_32) = 1;
    }
    if ((v22 >> 18) & 1) {
        *(uint8_t *)sub_1411c4190(a2->f0x9c_32) = 1;
        v48 = (struct s_1419b7340_64 *)sub_144dc3fe0(a2->f0x9c_32);
        if (v48 != NULL) {
            v48->f0x1d9_8 = 0;
        }
    }
    *(uint8_t *)local_d1 = 0;
    if (v20) {
        v49 = *(ptr_u *)&local_d1[9];
        *(uint8_t *)local_d1 = v49->f0x30_8;
        v50 = v49->f0x34_32;
        if ((uint8_t)sub_1419b8000(a2->f0x20_64) == 0) {
            v51 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v52 = v49->f0x29_8;
            v51 = v52 >> 7;
        }
    } else if (v3 == NULL) {
        sub_1419b8000(a2->f0x20_64);
        v50 = 0;
        v51 = 0;
    } else {
        v50 = sub_1419b8350(v3, local_d1);
        if ((uint8_t)sub_1419b8000(a2->f0x20_64) != 0) {
            sub_145288bd0(v3, local_98);
            v53 = *(uint8_t *)&local_98[1];
            v51 = v53 >> 7;
        } else {
            v51 = 0;
        }
    }
    v54 = (struct s_1419b7340_41 *)sub_14121dc30(a2->f0x9c_32);
    v54->f0x2_8 = *(uint8_t *)local_d1;
    v54->f0x4_32 = v50;
    v54->f0x1_8 = v51;
    v55 = a2->f0x9c_32;
    v56 = (struct s_1419b7340_42 *)sub_144ec2d10(v55);
    if (v56 == NULL) {
        v57 = v55;
    } else {
        sub_145415720(v56, v50);
        v58 = (struct s_14121dd20_0 *)sub_14515d910(a2->f0x9c_32);
        if (v58 != NULL) {
            sub_14121dd20(v58, v50);
        }
        v56->f0xf9_8 = 1;
        v57 = a2->f0x9c_32;
    }
    v59 = v22 & 0x80;
    v60 = (struct s_1419b7340_43 *)sub_1419b8010(v57);
    v60->f0x6_8 = (uint8_t)(v59 >> 7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_a4 = 0;
    }
    v61 = *(ptr_u *)&local_d1[1];
    v62 = 1;
    *(uint128_t *)local_98 = 0;
    v63 = v61->f0x54_32;
    if (v63 == 0) {
        v64 = 0;
        v65 = v60;
        v66 = 0;
    } else {
        v67 = 0;
        for (;;) {
            v68 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + (v67 << 2) + 64);
            if ((v68 & 0x3f8000) == 0x150000) break;
            v67 = v67 + 1;
            if (v63 == v67) {
                v64 = 0;
                v65 = v60;
                v66 = 0;
                goto L_b52;
            }
        }
        v69 = *(ptr_u *)&g_14ab7f7e0;
        v70 = v68 & 0x7fff;
        if ((~*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) & v69->f0x30_32) != 0) {
            v64 = 0;
            v65 = v60;
            v66 = 0;
        } else {
            v71 = (void *)v69->f0x0_64;
            if (v71 == NULL) {
                v64 = 0;
                v65 = v60;
                v66 = 0;
            } else {
                v72 = v70 * v69->f0x8_32;
                v73 = v71 + v72;
                v64 = *(uint8_t *)(v73 + 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v62 = (uint8_t)(uint64_t)v60;
                }
                v74 = *(uint32_u *)v73;
                v62 = v74 == 0;
                if (v74 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)&local_d1[1] = v60;
                        sub_1455db994();
                        v75 = *(uint32_u *)v73;
                        v65 = *(ptr_u *)&local_d1[1];
                    } else {
                        v75 = v74;
                        v65 = v60;
                    }
                    *(uint32_u *)local_a4 = v75;
                    v66 = v75;
                } else {
                    v65 = v60;
                    v66 = 0;
                }
                *(uint128_t *)local_b8 = 0;
                v76 = *(uint32_u *)(v73 + 12);
                if (v76 != 0) {
                    v77 = *(uint64_u *)(v73 + 16);
                    *(ptr_u *)&local_d1[1] = v65;
                    *(ptr_u *)&local_d1[9] = v71;
                    v78 = (uint64_t)v76 << 2;
                    *(uint64_u *)&local_a4[4] = v77;
                    sub_1418d8b20(local_b8, v76);
                    v79 = *(ptr_u *)&local_b8[8];
                    memcpy(v79, *(uint64_u *)&local_a4[4], v78);
                    if (v79 != NULL) {
                        sub_144d9c130(v79);
                    }
                    v80 = *(ptr_u *)&local_d1[9];
                    *(uint128_t *)local_b8 = 0;
                    v81 = *(uint32_u *)(v80 + v72 + 12);
                    if (v81 != 0) {
                        v82 = (uint64_t)v81 << 2;
                        v83 = *(ptr_u *)(*(uint64_u *)&local_d1[9] + v72 + 16);
                        sub_1418d8b20(local_b8, v81);
                        memcpy(*(uint64_u *)&local_b8[8], v83, v82);
                        *(uint32_u *)&local_b8[4] = v81;
                    }
                    sub_141b774b0(local_98, local_b8);
                    *(uint32_u *)&local_b8[4] = 0;
                    v84 = *(uint64_u *)&local_b8[8];
                    if (v84 != 0) {
                        sub_144d9c130(v84);
                    }
                    v65 = *(ptr_u *)&local_d1[1];
                    goto L_b58;
                }
            }
        }
    }
L_b52:
    if (v3 != NULL && v62 != 0) {
        v85 = v3->f0x48_32;
        if (v85 != 0) {
            v86 = 0;
            do {
                v87 = *(uint32_u *)((void *)v3 + (v86 << 2) + 40);
                if ((v87 & 0x3f8000) != 0x150000) goto continue_1419b76e7;
                v88 = *(ptr_u *)&g_14ab7f7e0;
                v89 = v87 & 0x7fff;
                if ((~*(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2)) & v88->f0x30_32) != 0) break;
                v90 = (void *)v88->f0x0_64;
                if (v90 == NULL) break;
                v91 = v90 + v89 * v88->f0x8_32;
                v64 = v64 | *(uint8_t *)(v91 + 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v60->f0x0_32 = *(uint32_u *)v91;
                *(uint128_t *)local_b8 = 0;
                v92 = *(uint32_u *)(v91 + 12);
                if (v92 != 0) {
                    v93 = *(uint64_u *)(v91 + 16);
                    *(uint64_u *)&local_d1[1] = (uint64_t)v92 << 2;
                    *(uint64_u *)&local_d1[9] = v93;
                    sub_1418d8b20(local_b8, v92);
                    v94 = *(ptr_u *)&local_b8[8];
                    memcpy(v94, *(uint64_u *)&local_d1[9], *(uint64_u *)&local_d1[1]);
                    *(uint32_u *)&local_b8[4] = v92;
                    v95 = v92;
                } else {
                    v95 = 0;
                    v94 = NULL;
                }
                v60->f0x24_32 = 0;
                v96 = v60->f0x28_64;
                if (v96 == 0) {
                    v97 = v92;
                } else {
                    sub_144d9c130(v96);
                    v97 = v95;
                }
                v98 = *(uint32_u *)local_b8;
                if (((v98 != 0) | (v97 == 0)) != 1) {
                    v60->f0x28_64 = 0;
                    *(ptr_u *)&local_d1[1] = v65;
                    v60->f0x20_32 = 0;
                    v99 = (void *)sub_144d9c140(4, (uint64_t)v97 << 2);
                    v60->f0x28_64 = (uint64_t)v99;
                    if (v99 == NULL) {
                        __trap("bp");
                    }
                    v60->f0x20_32 = v97;
                    memcpy(v99, v94, (uint64_t)v95 << 2);
                    v100 = v60->f0x28_64;
                    v60->f0x20_64 = *(uint64_u *)local_b8;
                    if (v100 == 0) {
                        v65 = *(ptr_u *)&local_d1[1];
                    } else {
                        sub_144d9c130(v100);
                        v65 = *(ptr_u *)&local_d1[1];
                    }
                } else {
                    v60->f0x20_32 = v98;
                    v60->f0x24_32 = v97;
                }
                v60->f0x28_64 = (uint64_t)v94;
                break;
            continue_1419b76e7:
                v86 = v86 + 1;
            } while (v85 != v86);
        }
    }
L_b58:
    v60->f0x4_8 = v64;
    v60->f0x0_32 = v66;
    if ((void *)local_98 != &v65->f0x20_32) {
        v60->f0x24_32 = 0;
        v101 = *(uint32_u *)&local_98[4];
        if (v101 != 0) {
            v102 = *(ptr_u *)&local_98[8];
            v103 = (uint64_t)v101 << 2;
            sub_1418d8b20((void *)v65 + 32, v101);
            memcpy(v60->f0x28_64, v102, v103);
            v60->f0x24_32 = v101;
        }
    }
    v104 = a2->f0x9c_32;
    if (sub_144ec8c40(v104) != 0) {
        v105 = (struct s_1419b7340_47 *)sub_144e9dbe0(v104);
        if (v105 != NULL) {
            sub_1419b8030(v105, 7, v59 >> 5, 1);
            if (v60->f0x4_8 == 1) {
                v105->f0x61_8 = v105->f0x61_8 | 2;
            }
            sub_1419b8910(v105, local_a4);
            sub_1419b82b0(v105, local_98);
        }
    }
    *(uint32_u *)&local_98[4] = 0;
    v106 = *(uint64_u *)&local_98[8];
    if (v106 != 0) {
        sub_144d9c130(v106);
    }
    return;
}

int32_t sub_1419b8000(struct s_144e68450_0 *a1)
{
    if (a1 != NULL) {
        return sub_144e68450(a1);
    }
    return 0;
}

void *sub_1419b8010(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 200);
}

uint64_t sub_1419b8030(struct s_1419b8030_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v7;
    uint8_t v3;
    void *v4, *v5;
    uint32_t v6;

    v1 = sub_1451ba590(a1->f0x60_8);
    sub_1419b8100(a1, a2, a3, 0, 0, 0);
    v2 = sub_1451ba590(a1->f0x60_8);
    v3 = (uint8_t)v1 ^ (uint8_t)v2;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = v4 + 156;
    if (__builtin_expect(!!((uint8_t)v2 != (uint8_t)sub_141509770(*(uint32_u *)v5)), 0)) {
        sub_1419b83c0(v4, (uint8_t)v2);
    }
    v6 = *(uint32_u *)v5;
    v7 = sub_144eb35f0(v6);
    if (__builtin_expect(!!((a4 & (uint8_t)v2 & (~(uint8_t)v7 | v3)) == 1), 0)) {
        return sub_1419b8420(v6);
    }
    if (__builtin_expect(!!(((v3 | (uint8_t)v7) & ((uint8_t)v2 ^ 1)) == 1), 0)) {
        return sub_1419b8f10(v6);
    }
    return v7;
}

uint64_t sub_1419b8100(struct s_1419b8100_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v3, v9, v13;
    int32_t v2, v5, v7, v8, v10, v11;
    uint64_t v4, v12;
    void *v6;
    uint8_t local_111;
    uint8_t local_110[104];
    uint8_t local_a8[104];

    v1 = a1->f0x60_8;
    v2 = ((uint32_t)v1 >> 3) & 7;
    v3 = a6 ^ 1;
    if ((((uint8_t)v2 == (uint8_t)a3) & v3) != 0) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    local_111 = a2;
    if ((uint8_t)a3 == 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x6c_32;
        v6 = (void *)a1->f0x70_64;
        if (__builtin_expect(!!((uint8_t)sub_143d1ddc0(v5, v6, *(uint32_u *)(g_1465462b0 + ((uint64_t)(uint8_t)a3 << 2))) != 0), 0)) {
            v4 = a3;
        } else {
            v4 = (uint8_t)sub_143d1ddc0(v5, v6, 0x4033cb99) != 0 ? 1 : (uint32_t)(uint8_t)a3;
        }
    }
    v7 = a5;
    v8 = v4 << 3;
    v9 = (uint8_t)v8 & 0x38;
    a1->f0x60_8 = (v1 & 0xc7) | v9;
    if (a4 != 1) {
        v10 = v7;
        v11 = a4;
        v12 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
    } else {
        v12 = sub_14006d1b0(a1->f0x8_64, v7);
        v10 = v12;
        v11 = 2;
    }
    v13 = local_111;
    if ((uint8_t)v2 != 0) {
        *(uint128_u *)&local_a8[80] = 0;
        *(uint64_u *)&local_a8[96] = 0;
        v12 = sub_14006c4f0(a1, g_1465462b0 + ((uint64_t)v2 << 2), v13, 0, v13 == 3, 0, v11, v10, local_a8, 0);
    }
    if ((uint8_t)v4 != 0) {
        *(uint128_u *)&local_110[80] = 0;
        *(uint64_u *)&local_110[96] = 0;
        sub_14006c4f0(a1, g_1465462b0 + ((uint64_t)(uint8_t)v4 << 2), v13, 1, v13 == 3, 0, v11, v10, local_110, 0);
        v12 = sub_1420a8bf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2376), a1);
    }
    return v12;
}

void sub_1419b82b0(struct s_14006c4f0_0 *a1, struct s_1419b82b0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_b0[104];

    if (a2->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint128_u *)&local_b0[80] = 0;
            *(uint64_u *)&local_b0[96] = 0;
            sub_1419b8e40(a1, a2->f0x8_64 + v1, 7, 1, 0, 0, local_b0);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < a2->f0x4_32);
    }
    return;
}

float sub_1419b8350(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1419b8350_32 *v4;
    void *v6, *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        *(uint8_t *)a2 = 0;
        return 0.0f;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x138000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            *(uint8_t *)a2 = 0;
            return 0.0f;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f7c8;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v5 * v4->f0x8_32;
            *(uint8_t *)a2 = *(uint8_t *)(v7 + 48);
            return *(float_u *)(v7 + 52);
        }
    }
    *(uint8_t *)a2 = 0;
    return 0.0f;
}

void sub_1419b83c0(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint8_t local_30[10];
    uint8_t local_20[32];

    v1 = *(uint8_t *)&g_149e2ff2c;
    *(ptr_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(uint8_t *)&local_30[9] = (v1 >> 1) & 1;
    *(ptr_u *)&local_20[8] = (void *)sub_1445556e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

uint64_t sub_1419b8420(uint32_t a1)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = (void *)&g_14a1e8300;
    *(uint32_u *)&local_30[8] = a1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142e52130;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_20);
}

void sub_1419b8470(struct s_1419b8470_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v8;
    int64_t v2;
    void *v3, *v4;
    uint32_t v5, v7;
    struct s_141aba480_0 *v6;
    uint64_t local_68;
    uint32_t local_5c;

    if ((int32_t)a1->f0x24_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x30_64 + v1);
        if ((*(uint8_t *)(*(uint64_u *)(v3 + 8) + 24) & 1) != 0) goto continue_b10;
        if ((*(uint32_u *)(v3 + 88) & 0x40000) != 0) goto continue_b10;
        v4 = v3 + 96;
        v5 = *(uint32_u *)v4;
        if (v5 == -1) goto continue_b10;
        if (__builtin_expect(!!((a2 >> (v5 & 0x1f)) & 1), 0)) {
            local_68 = (uint64_t)v3;
            sub_1405d2e20(v3);
            if ((*(uint32_u *)v4 & 0xfffffffe) == 4) {
                v6 = (struct s_141aba480_0 *)local_68;
                local_5c = 0;
                sub_141aba480(v6, 1.0f, 0, &local_5c, 0, 1);
            }
        } else {
            sub_1405d4080(v3, 1);
        }
        v7 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
        v8 = sub_144ec0390(v5);
        if (__builtin_expect(!!((v7 & a3) != 0), 0)) {
            if ((uint32_t)v8 != -1) {
                sub_1404579f0(a1, (uint32_t)v8, 0, -1.0f);
            }
        } else if ((uint32_t)v8 != -1) {
            sub_1419b85a0(a1, (uint32_t)v8, -1.0f);
        }
    continue_b10:
        v2 = v2 + 1;
        v1 = v1 + 192;
    } while (v2 < (int32_t)a1->f0x24_32);
    return;
}

void sub_1419b85a0(struct s_1419b85a0_0 *a1, uint32_t a2, uint128_t a3)
{
    void *v1, *v5;
    uint64_t v2, v4, v6;
    int16_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_14528a800(a1, a2) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ec04e0(a1, a2) != 0 || (int32_t)a2 < 83), 1)) {
            sub_140457bb0(v1); return;
        }
        v2 = (int32_t)a2;
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + (v2 << 1));
        if (v3 < 0) {
            sub_140457bb0(v1); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, a2)   != 0) {
            v4 = (uint64_t)a1 + (94 - v2) + 1216;
            if (__builtin_expect(!!(*(uint8_t *)v4 == 1), 0)) {
                *(uint8_t *)v4 = 0;
                sub_140f99670(a1);
            }
            sub_140457bc0(a1->f0x8_64, a2, 0);
            sub_1419b86a0(VCALL(v1, 20)(v1), (uint32_t)v3);
        }
    } else {
        v5 = v1 + 156;
        if ((uint8_t)sub_14507cca0(*(uint32_u *)v5, a2) == 0) {
            v6 = sub_14031e9d0(a2);
            sub_140457d90(*(uint32_u *)v5, (uint32_t)v6, 0.0, a3);
        }
    }
    sub_140457bb0(v1); return;
}

void *sub_1419b86a0(struct s_1419b86a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_28[12];

    v1 = a1->f0x1d4_32;
    v2 = (int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((int64_t)v1 << 2) + 48;
    v3 = sub_145388840((uint32_t)v1) << 3;
    *(uint64_u *)local_28 = v2;
    *(uint16_u *)&local_28[10] = v3;
    *(uint16_u *)&local_28[8] = (uint16_t)((v3 + 31) >> 5);
    return (void *)sub_1419b8710(a1, a2, local_28);
}

void *sub_1419b8710(struct s_1419b8710_0 *a1, int32_t a2, void *a3)
{
    struct s_1419b8710_32 *v1;
    int32_t v2, v3, v6, v8, v13;
    void *v4, *v7, *v9, *v12;
    uint32_t v5;
    uint64_t v10, v11;
    int64_t v14;
    uint8_t local_2c[4];

    v1 = (struct s_1419b8710_32 *)sub_144da1090(a1, (uint32_t)a2, local_2c);
    v2 = v1->f0x4e_16 - (uint32_t)v1->f0x48_16;
    v3 = v2 + a2;
    if (v2 >= 1) {
        v4 = *(ptr_u *)a3;
        v5 = a2;
        do {
            v6 = v5 + 1;
            v7 = v4 + ((uint64_t)(v5 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
            v5 = v6;
        } while ((int32_t)v5 < v3);
    }
    v8 = 0xffffffff;
    for (;;) {
        v9 = (void *)a1->f0x1b0_64;
        v10 = (int64_t)v8 << 2;
        v11 = v10 - ((uint64_t)a1->f0x1ac_32 << 2) + 4;
        v12 = v9 + v10;
        do {
            if (v11 != 0) goto continue_1419b8789;
            return v9;
        continue_1419b8789:
            v12 = v12 + 4;
            v11 = v11 + 4;
            v13 = *(int16_u *)v12;
        } while (v13 < a2 || v3 <= v13);
        v14 = (uint64_t)v12 - (uint64_t)v9;
        v8 = v14 >> 2;
        if ((uint32_t)((uint64_t)v14 >> 2) == -1) {
            return v9;
        }
        sub_1419b8710(a1, (uint32_t)*(int16_u *)(v9 + ((uint64_t)(uint32_t)((uint64_t)v14 >> 2) << 2) + 2), a3);
    }
}

void sub_1419b87d0(struct s_1419b87d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = ((-(uint32_t)*(uint8_t *)(a2 + 5) ^ v1) & 0x10) ^ ((v1 & 0xdfffffff) | (-(uint32_t)*(uint8_t *)(a2 + 4) & 0x20000000));
    if (__builtin_expect(!!(*(uint8_t *)(a2 + 7) == 1), 0)) {
        sub_140db02b0(a1, 10);
    }
    if (*(uint8_t *)(a2 + 10) == 1) {
        a1->f0x10_8 = a1->f0x10_8 | 0x88;
    }
    if (*(uint8_t *)(a2 + 13) == 1) {
        a1->f0x16_8 = a1->f0x16_8 | 4;
    }
    if (*(uint8_t *)(a2 + 14) == 1) {
        a1->f0x18_8 = a1->f0x18_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a2 + 12) == 1), 0)) {
        v2 = a1->f0x14_32 | 0x2000000;
    } else {
        v3 = a1->f0x14_32;
        if (*(uint8_t *)(a2 + 11) == 1) {
            v2 = v3 | 0x400000;
        } else {
            v2 = v3;
        }
    }
    v4 = (v2 & 0xfffdffff) | (-(uint32_t)*(uint8_t *)&g_1499f730c & 0x20000);
    if (__builtin_expect(!!(*(uint8_t *)(a2 + 15) == 1), 0)) {
        v5 = v4 ^ ((v2 & 0x1000000) ^ 0x1000000);
    } else {
        v5 = v4;
    }
    if (*(uint8_t *)(a2 + 16) == 1) {
        a1->f0x1a_8 = a1->f0x1a_8 | 2;
    }
    if (*(uint8_t *)(a2 + 17) == 1) {
        a1->f0x1a_8 = a1->f0x1a_8 | 8;
    }
    a1->f0x14_32 = (v5 & 0xffffbfff) | (-(uint32_t)*(uint8_t *)(a2 + 6) & 0x4000);
    return;
}

void sub_1419b8910(struct s_1419b8910_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_6f8[104];
    uint8_t local_690[104];
    uint8_t local_628[104];
    uint8_t local_5c0[104];
    uint8_t local_558[104];
    uint8_t local_4f0[104];
    uint8_t local_488[104];
    uint8_t local_420[104];
    uint8_t local_3b8[104];
    uint8_t local_350[104];
    uint8_t local_2e8[104];
    uint8_t local_280[104];
    uint8_t local_218[104];
    uint8_t local_1b0[104];
    uint8_t local_148[104];
    uint8_t local_e0[104];
    uint8_t local_78[104];

    if (__builtin_expect(!!(*(uint32_u *)a2 == 0), 1)) {
        return;
    }
    a1->f0x61_8 = a1->f0x61_8 | 2;
    a1->f0x28_64 = 0;
    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        *(uint128_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[96] = 0;
        sub_1419b8e40(a1, &g_146544b88, 7, 1, 0, 0, local_78);
        v2 = *(uint32_u *)a2;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        *(uint128_u *)&local_e0[80] = 0;
        *(uint64_u *)&local_e0[96] = 0;
        sub_1419b8e40(a1, &g_14666d4a0, 7, 1, 0, 0, local_e0);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
        *(uint128_u *)&local_148[80] = 0;
        *(uint64_u *)&local_148[96] = 0;
        sub_1419b8e40(a1, &g_146544b90, 7, 1, 0, 0, local_148);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 8) != 0), 0)) {
        *(uint128_u *)&local_1b0[80] = 0;
        *(uint64_u *)&local_1b0[96] = 0;
        sub_1419b8e40(a1, &g_146700b84, 7, 1, 0, 0, local_1b0);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0), 0)) {
        *(uint128_u *)&local_218[80] = 0;
        *(uint64_u *)&local_218[96] = 0;
        sub_1419b8e40(a1, &g_1466cea30, 7, 1, 0, 0, local_218);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) != 0), 0)) {
        *(uint128_u *)&local_280[80] = 0;
        *(uint64_u *)&local_280[96] = 0;
        sub_1419b8e40(a1, &g_146700b80, 7, 1, 0, 0, local_280);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
        *(uint128_u *)&local_2e8[80] = 0;
        *(uint64_u *)&local_2e8[96] = 0;
        sub_1419b8e40(a1, &g_146700b7c, 7, 1, 0, 0, local_2e8);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((int8_t)v2 < 0), 0)) {
        *(uint128_u *)&local_350[80] = 0;
        *(uint64_u *)&local_350[96] = 0;
        sub_1419b8e40(a1, &g_146700b8c, 7, 1, 0, 0, local_350);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((v2 >> 8) & 1), 0)) {
        *(uint128_u *)&local_3b8[80] = 0;
        *(uint64_u *)&local_3b8[96] = 0;
        sub_1419b8e40(a1, &g_1466cea34, 7, 1, 0, 0, local_3b8);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 9) & 1) {
        *(uint128_u *)&local_420[80] = 0;
        *(uint64_u *)&local_420[96] = 0;
        sub_1419b8e40(a1, &g_146700b88, 7, 1, 0, 0, local_420);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 10) & 1) {
        *(uint128_u *)&local_488[80] = 0;
        *(uint64_u *)&local_488[96] = 0;
        sub_1419b8e40(a1, &g_146700b78, 7, 1, 0, 0, local_488);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((v2 >> 11) & 1), 0)) {
        *(uint128_u *)&local_4f0[80] = 0;
        *(uint64_u *)&local_4f0[96] = 0;
        sub_1419b8e40(a1, &g_146544ba4, 7, 1, 0, 0, local_4f0);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((v2 >> 12) & 1), 0)) {
        *(uint128_u *)&local_558[80] = 0;
        *(uint64_u *)&local_558[96] = 0;
        sub_1419b8e40(a1, &g_146544b98, 7, 1, 0, 0, local_558);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((v2 >> 13) & 1), 0)) {
        *(uint128_u *)&local_5c0[80] = 0;
        *(uint64_u *)&local_5c0[96] = 0;
        sub_1419b8e40(a1, &g_146544b9c, 7, 1, 0, 0, local_5c0);
        v2 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((v2 >> 14) & 1), 0)) {
        *(uint128_u *)&local_628[80] = 0;
        *(uint64_u *)&local_628[96] = 0;
        sub_1419b8e40(a1, &g_1466cea00, 7, 1, 0, 0, local_628);
        v2 = *(uint32_u *)a2;
    }
    if ((int16_t)v2 <= -1) {
        *(uint128_u *)&local_690[80] = 0;
        *(uint64_u *)&local_690[96] = 0;
        sub_1419b8e40(a1, &g_146544b94, 7, 1, 0, 0, local_690);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 16) & 1) {
        *(uint128_u *)&local_6f8[80] = 0;
        *(uint64_u *)&local_6f8[96] = 0;
        sub_1419b8e40(a1, &g_146544ba8, 7, 1, 0, 0, local_6f8);
    }
    return;
}

uint64_t sub_1419b8e40(struct s_14006c4f0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1419b8e40_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (struct s_1419b8e40_32 *)a7;
    v2 = a6;
    v3 = a5;
    v4 = v1->f0x58_64;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    *(uint64_u *)&local_99[65] = v1->f0x50_64;
    *(uint64_u *)&local_99[73] = v4;
    *(uint64_u *)&local_99[81] = v1->f0x60_64;
    sub_14006c4f0(a1, a2, a3, a4, 1, 1, v3, v2, local_a8, 0);
    v5 = v1->f0x60_64;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v5 = ((fn_t)v5)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return v5;
}

uint64_t sub_1419b8f10(uint32_t a1)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = (void *)&g_14a1e8300;
    *(uint32_u *)&local_30[8] = a1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142e520e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_20);
}
