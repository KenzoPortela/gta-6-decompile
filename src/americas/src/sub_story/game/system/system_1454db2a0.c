#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454db2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_141324e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3a50.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfa0.h"

int32_t sub_1454db2a0(void)
{
    uint64_t v1, v2, v8, v9, v10, v11, v12, v15, v16, v18, v19, v20, v26, v29, v35, v36, v39, v44, v49,
        v53, v54, v60, v69, v74, v75, v76, v77, v80, v81, v87, v92, v93, v96, v97, v98, v99, v100, v108,
        v109, v110;
    uint32_t v3, v5, v6, v7, v13, v25, v27, v37, v38, v41, v48, v51, v55, v57, v58, v59, v62, v63, v64,
        v65, v66, v67, v68;
    void *v4, *v21, *v23, *v24, *v30, *v33, *v34, *v40, *v42, *v56, *v78, *v79, *v82, *v83, *v90, *v91,
        *v94, *v95, *v101, *v105, *v106, *v107;
    bool v14, v28;
    uint16_t v17, v22, v32, v70, v71, v72, v73, v85, v86, v88, v89;
    v256_t v31, v84, v102, v103, v104;
    struct s_1454db2a0_38 *v43;
    uint8_t v45, v46, v50;
    struct s_1454db2a0_39 *v47;
    uint128_t v52;
    struct s_1454db2a0_40 *v61;
    uint8_t local_3e1[9];
    uint8_t local_3d8[16];
    uint8_t local_3c1[89];
    uint8_t local_359[89];
    uint8_t local_2f8[132];
    uint8_t local_268[104];

    sub_140f70a80(sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0));
    v1 = (uint64_t)(uint32_t)sub_140a2dde0() * 0x19fd0;
    v2 = sub_145220e10();
    v3 = *(uint32_u *)&g_1476aa820;
    v4 = *(ptr_u *)&g_1476aa828;
    *(uint8_t *)(g_147690840 + v1) = v2;
    v5 = v3 << 4;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = v1 + (uint64_t)g_147676880;
    v9 = (uint64_t)v5 * 9;
    v10 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (v10 != v9) {
        v11 = v9 + 16;
        v12 = v10 + 16;
        for (;;) {
            *(uint8_t *)(v4 + v12 + 4) = 0;
            if (v6 != v5) {
                v13 = v6 + 1;
                for (;;) {
                    v14 = v13 == v5;
                    if (v13 >= v5) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto L_b72;
                    v13 = v13 + 1;
                }
                v13 = v5;
            } else {
                v13 = v5;
            }
        L_b72:
            v12 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
            if (v12 == v11) break;
            v6 = v13;
        }
    }
    v15 = v1 + (uint64_t)g_147676884;
    *(uint32_u *)v15 = 0;
    *(uint32_u *)v8 = 350;
    v16 = v1 + (uint64_t)g_147690838;
    *(uint16_u *)v16 = 0;
    v17 = *(uint16_u *)&g_14ab83df0;
    if (v17 != 0) {
        v18 = v1 + (uint64_t)&g_147676890;
        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v20 = 0;
        v21 = *(ptr_u *)&g_14ab83de8;
        v22 = v17;
        do {
            v23 = v21 + v20 * 304;
            v24 = v23 + 12;
            if (*(uint32_u *)v24 == -1) goto continue_b12;
            v25 = *(uint32_u *)v8;
            v26 = *(uint32_u *)v15;
            for (;;) {
                if ((uint32_t)v26 == v25) break;
                v27 = atomic_cas32(v15, (uint32_t)v26, (uint32_t)(v26 + 1));
                v28 = (uint32_t)v26 == v27;
                v29 = v28 ? v26 : (uint64_t)v27;
                if ((uint32_t)v26 == v27) {
                    v30 = (void *)(v18 + (uint64_t)(uint32_t)v29 * 304);
                    *(uint64_u *)v30 = *(uint64_u *)v23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)&g_14ab83de8;
                    }
                    if (*(uint64_u *)v19 == 0) {
                        *(uint32_u *)(v30 + 8) = 0;
                    }
                    *(uint32_u *)(v30 + 8) = *(uint32_u *)(v23 + 8);
                    *(uint64_u *)(v30 + 12) = *(uint64_u *)v24;
                    *(uint8_t *)(v30 + 20) = *(uint8_t *)(v23 + 20);
                    memcpy(v30 + 24, v23 + 24, 172);
                    v22 = *(uint16_u *)&g_14ab83df0;
                    *(uint128_t *)(v30 + 208) = *(uint128_t *)(v23 + 208);
                    *(uint128_t *)(v30 + 224) = *(uint128_t *)(v23 + 224);
                    v31 = *(v256_u *)(v23 + 240);
                    *(v256_u *)(v30 + 268) = *(v256_u *)(v23 + 268);
                    *(v256_u *)(v30 + 240) = v31;
                    break;
                }
                v26 = v29;
            }
        continue_b12:
            v20 = v20 + 1;
        } while (v20 < v22);
    }
    v32 = *(uint16_u *)&g_14ab83e30;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_14ab83e28;
        v34 = (void *)g_147690830 + v1;
        v35 = (uint32_t)v32 << 2;
        v36 = 0;
        v37 = *(uint16_u *)v16;
        for (;;) {
            v38 = *(uint32_u *)(v33 + v36);
            if ((uint16_t)v37 == *(uint16_u *)(g_14769083a + v1)) {
                v39 = (uint16_t)v37;
                sub_1411a1610(v34, v39 + 16, v39);
                v37 = *(uint16_u *)v16;
            }
            v40 = *(ptr_u *)v34;
            v41 = v37 + 1;
            v36 = v36 + 4;
            *(uint16_u *)v16 = v41;
            *(uint32_u *)(v40 + ((uint64_t)(uint16_t)v37 << 2)) = v38;
            if (v35 == v36) break;
            v37 = v41;
        }
    }
    *(uint32_u *)&local_2f8[128] = 0;
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
        v43 = *(ptr_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v44 = *(uint64_u *)v42 + 4824;
        v45 = v43->f0x8_8;
        if (((*(uint8_t *)v44 & 6) | v45) != 0) {
            v46 = v45;
        } else {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = v47->f0x8_8;
        }
        if (v46 == 0) {
            sub_1455db994();
        }
    } else {
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    }
    v48 = *(uint32_u *)v44;
    if (((uint8_t)v48 & 6) != 0) {
        v49 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = *(uint32_u *)v44;
        } else {
            v50 = v48;
        }
        if ((v50 & 0x20) == 0) {
            v49 = 88;
        } else {
            v49 = 92;
        }
    }
    sub_145252bd0(local_2f8, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v49) * 1840, 0);
    v51 = *(uint32_u *)&g_14ab56f70;
    *(uint8_t *)local_3e1 = 0;
    if (v51 != 0) {
        *(uint128_t *)local_3d8 = *(uint128_t *)&g_14ab56f50;
    } else {
        sub_144f8c5c0(local_3d8);
    }
    v52 = *(uint128_t *)local_3d8;
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = v52;
    *(uint64_u *)&local_268[48] = 0x143480000;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(uint64_u *)&g_14ab775b0;
    *(uint32_u *)&local_268[88] = 109;
    *(ptr_u *)local_3d8 = (void *)&g_1466dea50;
    v54 = (uint64_t)local_3c1 & 0xfffffffffffffff0;
    *(uint128_u *)&local_268[72] = 0;
    *(uint128_u *)&local_268[60] = 0;
    *(uint32_u *)&local_268[80] = 0x100000;
    *(uint32_u *)&local_268[92] = 2;
    *(uint64_u *)&local_268[96] = v53;
    if (v54 != 0) {
        *(ptr_u *)v54 = local_2f8;
        *(uint64_u *)(v54 + 8) = v8;
        *(ptr_u *)(v54 + 16) = local_3e1;
    }
    *(uint64_u *)&local_3e1[1] = v54;
    *(ptr_u *)&local_3c1[65] = (void *)sub_1419f3a50;
    *(ptr_u *)&local_3c1[73] = (void *)sub_14580bfa0;
    *(ptr_u *)&local_3c1[81] = (void *)sub_140004380;
    *(uint128_u *)&local_359[65] = 0;
    *(uint64_u *)&local_359[81] = 0;
    sub_145024b40(local_268, local_3d8);
    v55 = *(uint32_u *)&g_1476aa820;
    v56 = *(ptr_u *)&g_1476aa828;
    v57 = v55 << 4;
    if (v57 != 0) {
        v58 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) break;
            v59 = v58 + 1;
            if (v57 == v59) {
                v58 = v57;
                break;
            }
            v58 = v59;
        }
    } else {
        v58 = 0;
    }
    v60 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3);
    if (v60 != (uint64_t)v57 * 9) {
        v61 = v56 + (v60 + 16);
        v62 = v57;
        v63 = v55;
        for (;;) {
            if (v61->f0x4_8 != 1) {
                *(uint8_t *)local_3e1 = 1;
                if (v58 != v62) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) break;
                        v64 = v58 + 1;
                        if (v62 == v64) {
                            v58 = v62;
                            break;
                        }
                        v58 = v64;
                    }
                }
                sub_14261fa70(v58);
                v65 = *(uint32_u *)&g_1476aa820;
                v56 = *(ptr_u *)&g_1476aa828;
                v66 = v65 << 4;
                if (v58 != v66) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) {
                            v63 = v65;
                            v62 = v66;
                            break;
                        }
                        v67 = v58 + 1;
                        if (v66 == v67) {
                            v62 = v66;
                            v63 = v65;
                            v58 = v62;
                            break;
                        }
                        v58 = v67;
                    }
                } else {
                    v63 = v65;
                    v62 = v58;
                }
            } else if (v58 == v62) {
                v62 = v58;
            } else {
                for (;;) {
                    v68 = v58 + 1;
                    if (v68 >= v62) {
                        if (v68 == v62) break;
                        v58 = v68;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v68 >> 4) * 144 + (v68 & 0xf)))) {
                            v58 = v68;
                            goto L_b107;
                        }
                        v58 = v68;
                    }
                }
                v58 = v62;
            }
        L_b107:
            v69 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3);
            v61 = v56 + v69 + 16;
            if (v69 == (uint64_t)(v63 << 4) * 9) break;
        }
    }
    if (*(uint8_t *)local_3e1 != 0) {
        *(uint32_u *)&g_14ab83e48 = *(uint32_u *)&g_14a94378c;
    }
    v70 = *(uint16_u *)&g_14ab83e00;
    v71 = *(uint16_u *)&g_14ab83df0;
    if (v70 == v71 || *(uint16_u *)&g_14ab83e02 == 0) {
        v72 = v70;
        v73 = v71;
    } else {
        v74 = *(uint64_u *)&g_14ab83df8;
        if (v74 == 0) {
            v72 = v70;
            v73 = v71;
        } else {
            sub_144d9c130(v74);
            v72 = *(uint16_u *)&g_14ab83e00;
            v73 = *(uint16_u *)&g_14ab83df0;
        }
    }
    if (v72 != v73) {
        *(uint16_u *)&g_14ab83e00 = v73;
        *(uint16_u *)&g_14ab83e02 = v73;
        if (v73 == 0) {
            *(uint64_u *)&g_14ab83df8 = 0;
            goto L_b35;
        }
        v75 = (uint64_t)v73 * 304;
        v76 = sub_144d9c140(16, v75);
        v77 = 0;
        do {
            v78 = (void *)(v76 + v77);
            if (v78 != NULL) {
                sub_140f708a0(v78);
            }
            v77 = v77 + 304;
        } while (v75 != v77);
        *(uint64_u *)&g_14ab83df8 = v76;
        v73 = *(uint16_u *)&g_14ab83e00;
    } else {
        v76 = *(uint64_u *)&g_14ab83df8;
    }
    if (v73 != 0) {
        v79 = *(ptr_u *)&g_14ab83de8;
        v80 = (uint64_t)v73 * 304 + (uint64_t)v79;
        v81 = 0;
        do {
            v82 = v79 + v81;
            v83 = (void *)(v76 + v81);
            *(uint64_u *)v83 = *(uint64_u *)v82;
            *(uint32_u *)(v83 + 8) = *(uint32_u *)(v82 + 8);
            *(uint64_u *)(v83 + 12) = *(uint64_u *)(v82 + 12);
            *(uint8_t *)(v83 + 20) = *(uint8_t *)(v82 + 20);
            memcpy(v83 + 24, v82 + 24, 172);
            *(uint128_t *)(v83 + 208) = *(uint128_t *)(v82 + 208);
            *(uint128_t *)(v83 + 224) = *(uint128_t *)(v82 + 224);
            v84 = *(v256_u *)(v82 + 240);
            *(v256_u *)(v83 + 268) = *(v256_u *)(v82 + 268);
            *(v256_u *)(v83 + 240) = v84;
            v81 = v81 + 304;
        } while ((uint64_t)v82 + 304 != v80);
    }
L_b35:
    v85 = *(uint16_u *)&g_14ab83e20;
    v86 = *(uint16_u *)&g_14ab83e10;
    if (v85 != v86) {
        if (*(uint16_u *)&g_14ab83e22 != 0) {
            v87 = *(uint64_u *)&g_14ab83e18;
            if (v87 == 0) {
                v88 = v85;
                v89 = v86;
            } else {
                sub_144d9c130(v87);
                v88 = *(uint16_u *)&g_14ab83e20;
                v89 = *(uint16_u *)&g_14ab83e10;
            }
        } else {
            v88 = v85;
            v89 = v86;
        }
    } else {
        v88 = v85;
        v89 = v86;
    }
    if (v88 == v89) {
        v90 = *(ptr_u *)&g_14ab83e18;
    } else {
        *(uint16_u *)&g_14ab83e20 = v89;
        *(uint16_u *)&g_14ab83e22 = v89;
        if (v89 == 0) {
            *(uint64_u *)&g_14ab83e18 = 0;
            goto L_b51;
        }
        v90 = (void *)sub_144d9c140(4, (uint32_t)v89 << 2);
        *(ptr_u *)&g_14ab83e18 = v90;
        v89 = *(uint16_u *)&g_14ab83e20;
    }
    if (v89 != 0) {
        v91 = *(ptr_u *)&g_14ab83e08;
        v92 = v89;
        v93 = (v92 - 1) & 0x3fffffffffffffff;
        if (v93 < 31 || (uint64_t)v90 - (uint64_t)v91 < 128) {
            v94 = v91;
            v95 = v90;
        } else {
            v96 = v93 + 1;
            v97 = v96 & 0xffffffffffffffe0;
            v98 = v97 << 2;
            v95 = v90 + v98;
            v99 = 0;
            do {
                v100 = v99 << 2;
                v101 = v91 + v100;
                v102 = *(v256_u *)(v101 + 32);
                v103 = *(v256_u *)(v101 + 64);
                v104 = *(v256_u *)(v101 + 96);
                v105 = v90 + v100;
                *(v256_u *)v105 = *(v256_u *)v101;
                *(v256_u *)(v105 + 32) = v102;
                *(v256_u *)(v105 + 64) = v103;
                *(v256_u *)(v105 + 96) = v104;
                v99 = v99 + 32;
            } while (v97 != v99);
            if (v96 == v97) goto L_b51;
            v94 = v91 + v98;
        }
        v106 = v91 + (v92 << 2);
        do {
            v107 = v94 + 4;
            *(uint32_u *)v95 = *(uint32_u *)v94;
            v94 = v107;
            v95 = v95 + 4;
        } while (v94 != v106);
    }
L_b51:
    sub_140f70e50();
    *(ptr_u *)local_3d8 = (void *)&g_1466dea50;
    v108 = *(uint64_u *)&local_359[81];
    if (v108 != 0) {
        ((fn_t)v108)((uint64_t)local_359 & 0xfffffffffffffff0);
    }
    v109 = *(uint64_u *)&local_3c1[81];
    v110 = *(uint64_u *)&local_3e1[1];
    if (v109 != 0) {
        ((fn_t)v109)(v110);
    }
    return sub_140f70c40();
}
