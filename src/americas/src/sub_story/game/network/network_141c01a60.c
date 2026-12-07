#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c01a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1400e8a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141431630.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/camera/camera_142f7c580.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145b91d30.h"

void sub_141c01a60(struct s_141c01a60_0 *a1)
{
    int32_t v1, v95, v96;
    uint32_t v2, v16, v28, v29, v33, v35, v36, v37, v39, v44, v50, v52, v54, v55, v56, v59, v61, v63,
        v65, v66, v67, v77, v80, v81, v85, v86, v87, v89, v93, v94, v99, v101;
    void *v3, *v49, *v97, *v102;
    uint64_t v4, v19, v30, v32, v34, v43, v45, v53, v64, v71, v84, v100, v103;
    struct s_141c01a60_33 *v5;
    struct s_141c01a60_45 *v6, *v21;
    struct s_1412f1610_0 *v7, *v10, *v12;
    uint8_t v8, v14, v15, v18, v20, v26, v40, v47, v58, v60, v72, v75, v79, v82, v91;
    struct s_141c01a60_46 *v9, *v17, *v23, *v31;
    struct s_141c01a60_47 *v11;
    struct s_141c01a60_48 *v13;
    struct s_1450caf90_0 *v22;
    struct s_141c01a60_51 *v24;
    uint16_t v25;
    struct s_141c01a60_34 *v27;
    struct s_141c01a60_41 *v38;
    struct s_141c01a60_43 *v41;
    struct s_141c01a60_44 *v42;
    struct s_141c01a60_56 *v46;
    struct s_141c01a60_57 *v48;
    struct s_141c01a60_37 *v51;
    struct s_141c01a60_35 *v57;
    struct s_141c01a60_36 *v62;
    v256_t v68, v69, v73, v74;
    struct s_141c01a60_38 *v70;
    struct s_141c01a60_59 *v76;
    struct s_141c01a60_60 *v78;
    struct s_141c01a60_61 *v83;
    struct s_141c01a60_62 *v88;
    int64_t v90, v98;
    struct s_141c01a60_50 *v92;
    struct s_141c01a60_63 *v104, *v105;
    uint64_t local_1b0;
    uint32_t local_1a4;
    uint8_t local_1a0[24];
    uint8_t local_188[76];
    uint32_t local_13c;
    uint8_t local_138[88];
    uint8_t local_d8[32];
    uint8_t local_a8[24];
    uint8_t local_90[73];

    v1 = a1->f0x2540_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x2538_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b103;
            }
        }
        do {
            v6 = (struct s_141c01a60_45 *)v5->f0x8_64;
            v7 = (struct s_1412f1610_0 *)v5->f0x18_64;
            sub_142f7c580((void *)v5 + 8);
            if (v6 != NULL) {
                v8 = v6->f0xed_8 & 1;
                v9 = (struct s_141c01a60_46 *)a1->f0x28_64;
                local_1b0 = (uint64_t)v7;
                if (v8 == 0) {
                    sub_141677b70(v6, 0, v9);
                    v10 = v7;
                } else {
                    v10 = (struct s_1412f1610_0 *)sub_144de6230(v6->f0x9c_32);
                    if (v10 == NULL) {
                        sub_141677b70(v6, 0, v9);
                        v10 = v7;
                    } else {
                        v11 = (struct s_141c01a60_47 *)sub_140b07760(v6);
                        if (v11 == NULL) {
                            sub_141677b70(v6, 0, v9);
                        } else if ((uint8_t)sub_141431630(v11->f0xd0_32) == 0) {
                            sub_141677b70(v6, 0, v9);
                        } else if (v11->f0x4c8_64 != (uint64_t)v10) {
                            sub_141677b70(v6, 0, v9);
                        }
                    }
                }
                if (v9 != NULL) {
                    sub_145b91d30(v9->f0x9c_32, v6);
                }
                v12 = (struct s_1412f1610_0 *)sub_1450bb780(v6->f0x9c_32);
                v13 = (struct s_141c01a60_48 *)local_1b0;
                if (v12 != NULL) {
                    sub_1412f1610(v12, 0xec8d60b5);
                    sub_1412f1610(v12, 0x19c1910a);
                    v10 = v12;
                }
                *(uint8_t *)&local_1a0[16] = 1;
                if (v13 == NULL) {
                    v14 = 0;
                    v15 = 1;
                } else {
                    v16 = v13->f0x138_64;
                    if ((v5->f0x68_8 & 2) != 0) {
                        v14 = 0;
                    } else if (((uint8_t)v16 & 8) != 0) {
                        v14 = 1;
                    } else if ((int8_t)v16 < 0) {
                        v14 = (a1->f0x19_8 & 0x20) == 0;
                    } else {
                        v14 = 0;
                    }
                    if ((v16 >> 17) & 1) {
                        v15 = 0;
                    } else {
                        if ((v13->f0xc4_8 & 1) != 0) {
                            v17 = (struct s_141c01a60_46 *)sub_14134d000(a1);
                        } else {
                            v17 = (struct s_141c01a60_46 *)a1->f0x28_64;
                        }
                        *(uint8_t *)&local_1a0[16] = (uint8_t)sub_142fb0350(v17, v6, (void *)v13 + 128);
                        v15 = 1;
                    }
                }
                if (v6->f0x30_8 != 4) {
                    v18 = v15;
                } else if (v9->f0x30_8 != 3) {
                    v18 = v15;
                } else {
                    v19 = sub_1450e1520(v9->f0x9c_32);
                    if (v19 == 0) {
                        v18 = v15;
                    } else {
                        v18 = (*(uint32_u *)(sub_140ae0d70(v19 + 88, v6, 1) + 32) == -1) & v15;
                    }
                }
                if (v18 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, 0)   == 0) {
                        v20 = 0;
                    } else {
                        v21 = (struct s_141c01a60_45 *)v5->f0x8_64;
                        *(ptr_u *)local_a8 = v21;
                        if (v21 != NULL) {
                            sub_1450caf90(v21, local_a8);
                        }
                        *(uint128_u *)&local_a8[8] = *(uint128_u *)((void *)v5 + 16);
                        v22 = (struct s_1450caf90_0 *)v5->f0x20_64;
                        *(ptr_u *)local_90 = v22;
                        if (v22 != NULL) {
                            sub_1450caf90(v22, local_90);
                        }
                        *(uint64_u *)&local_90[32] = v5->f0x40_64;
                        *(uint128_u *)&local_90[16] = *(uint128_u *)((void *)v5 + 48);
                        *(ptr_u *)&local_90[8] = (void *)&g_1463b6720;
                        *(v256_u *)&local_90[40] = *(v256_u *)((void *)v5 + 72);
                        *(uint8_t *)&local_90[72] = v5->f0x68_8;
                        v20 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_a8);
                    }
                } else {
                    v20 = 0;
                }
                v23 = (struct s_141c01a60_46 *)sub_14134d000(a1);
                if (v14 == 0) {
                    if ((v5->f0x68_8 & 8) != 0) {
                        sub_141fec1c0(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1, 31, __noarg);
                        v5->f0x68_8 = v5->f0x68_8 & 0xf7;
                    }
                    if (v20 != 0) {
                        v24 = (struct s_141c01a60_51 *)local_1b0;
                        if (v24 != NULL) {
                            if ((uint8_t)sub_14182f020((void *)v24 + 128) != 0) {
                                if (*(uint8_t *)&local_1a0[16] != 0) goto L_b91;
                                v25 = *(uint32_u *)(local_1b0 + 196);
                                if ((v25 >> 11) & 1) {
                                    v26 = v6->f0x30_8;
                                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
                                    v28 = (uint32_t)(((uint64_t)v6 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                                    *(ptr_u *)local_138 = local_188;
                                    *(ptr_u *)&local_138[8] = (void *)sub_142fb0590;
                                    *(ptr_u *)&local_138[16] = (void *)sub_1413b41f0;
                                    *(uint32_u *)local_188 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((v29 << 5) & 0xffc00000);
                                    v30 = (uint64_t)sub_140004380;
                                    goto L_b90;
                                }
                                v31 = ((uint8_t)v25 & 1) == 0 ? v9 : v23;
                                if (v31 == NULL) goto L_b91;
                                if (sub_140c7b450(v31, v6) != 0) goto L_b91;
                                v32 = sub_1450da490(v6->f0x9c_32);
                                if (v32 != 0 && ((*(uint8_t *)(v32 + 21) & 4) != 0 || (*(uint8_t *)(v32 + 16) & 4) != 0)) goto L_b91;
                                v33 = v24->f0x80_32;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                sub_144f3ef00(local_d8, v31);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                local_13c = 0xfffffffe;
                                sub_1405487b0(local_d8, local_188, v33, &local_13c, 0);
                                *(ptr_u *)&local_188[32] = v6;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v34 = *(uint64_u *)&local_188[16];
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                        v35 = *(uint32_u *)&local_188[24];
                                    } else {
                                        sub_1455db994();
                                        v36 = *(uint32_u *)&local_188[24];
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v37 = *(uint32_u *)&local_188[40];
                                            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            *(uint64_u *)local_1a0 = *(uint64_u *)&local_188[32];
                                            *(uint32_u *)&local_1a0[8] = v37;
                                            if (v38->f0x8_8 != 0) {
                                                v39 = v36;
                                                *(uint128_t *)local_138 = *(uint128_u *)local_188;
                                                *(uint64_u *)&local_138[16] = v34;
                                            } else {
                                                sub_1455db994();
                                                v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint128_t *)local_138 = *(uint128_u *)local_188;
                                                if (v40 != 0) {
                                                    v35 = v36;
                                                    goto L_b81;
                                                }
                                                sub_1455db994();
                                                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                *(uint64_u *)&local_138[16] = v34;
                                                if (v41->f0x8_8 == 0) {
                                                    sub_1455db994();
                                                    v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                    *(uint32_u *)&local_138[24] = v36;
                                                    if (v42->f0x8_8 != 0) goto L_b83;
                                                    sub_1455db994();
                                                    goto L_b83;
                                                }
                                                v39 = v36;
                                            }
                                            *(uint32_u *)&local_138[24] = v39;
                                            goto L_b83;
                                        }
                                        v35 = v36;
                                    }
                                } else {
                                    v34 = *(uint64_u *)&local_188[16];
                                    v35 = *(uint32_u *)&local_188[24];
                                }
                                v43 = *(uint64_u *)&local_188[32];
                                *(uint32_u *)&local_1a0[8] = *(uint32_u *)&local_188[40];
                                *(uint64_u *)local_1a0 = v43;
                                *(uint128_t *)local_138 = *(uint128_u *)local_188;
                            L_b81:
                                *(uint64_u *)&local_138[16] = v34;
                                *(uint32_u *)&local_138[24] = v35;
                            L_b83:
                                v44 = *(uint32_u *)&local_1a0[8];
                                *(uint32_u *)&local_138[28] = 32;
                                *(uint32_u *)&local_138[40] = v44;
                                *(uint64_u *)&local_138[32] = *(uint64_u *)local_1a0;
                                if ((uint8_t)sub_140c70250(local_138) != 0) goto L_b91;
                                v45 = v31->f0x30_8;
                                *(uint64_u *)&local_1a0[16] = v45;
                                v46 = *(ptr_u *)(g_14abbe7c0 + (v45 << 3));
                                v47 = v6->f0x30_8;
                                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
                                v49 = (void *)v6 - v48->f0x0_64;
                                v50 = (uint32_t)(((uint64_t)v31 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                                *(uint32_u *)&local_188[72] = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v50 << 2));
                                v51 = (struct s_141c01a60_37 *)local_1b0;
                                v52 = v51->f0x10c_32;
                                v53 = v51->f0x138_64;
                                v54 = (uint32_t)((uint64_t)v49 / v48->f0x8_32) & 0x1ffff;
                                *(uint32_u *)&local_188[68] = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v54 << 2));
                                sub_142fabd40(v52, v53, local_1a0, v6);
                                v55 = v51->f0x80_32;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    local_1a4 = v55;
                                    sub_1455db994();
                                    v56 = v51->f0x84_32;
                                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    *(v256_u *)&local_188[16] = *(v256_u *)((void *)v51 + 152);
                                    v58 = v57->f0x8_8;
                                    *(v256_u *)local_188 = *(v256_u *)((void *)v51 + 136);
                                    v59 = v51->f0xc0_32;
                                    *(uint64_u *)&local_188[56] = v51->f0xb8_64;
                                    if (v58 != 0) {
                                        v60 = v58;
                                        v61 = v59;
                                    } else {
                                        *(uint32_u *)&local_188[64] = v59;
                                        sub_1455db994();
                                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v60 = v62->f0x8_8;
                                        v61 = *(uint32_u *)&local_188[64];
                                    }
                                    v51 = (struct s_141c01a60_37 *)local_1b0;
                                    v63 = local_1a4;
                                } else {
                                    v56 = v51->f0x84_32;
                                    *(v256_u *)&local_188[16] = *(v256_u *)((void *)v51 + 152);
                                    *(v256_u *)local_188 = *(v256_u *)((void *)v51 + 136);
                                    v64 = v51->f0xb8_64;
                                    v61 = v51->f0xc0_32;
                                    *(uint64_u *)&local_188[56] = v64;
                                    v63 = v55;
                                    v60 = 1;
                                }
                                v65 = v51->f0xc4_32;
                                v66 = v50 | (((uint32_t)*(uint64_u *)&local_1a0[16] & 0x1f) << 17) | ((*(uint32_u *)&local_188[72] << 5) & 0xffc00000);
                                v67 = *(uint32_u *)local_1a0;
                                *(uint32_u *)local_138 = v54 | (((uint32_t)v47 & 0x1f) << 17) | ((*(uint32_u *)&local_188[68] << 5) & 0xffc00000);
                                *(uint32_u *)&local_138[4] = v66;
                                *(uint32_u *)&local_138[8] = v67;
                                *(uint32_u *)&local_138[16] = v63;
                                if (v60 == 0) {
                                    ((void (*)(FD_ANYARGS))sub_1455db994)(0);
                                    v68 = *(v256_u *)local_188;
                                    v69 = *(v256_u *)&local_188[16];
                                    v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    *(uint32_u *)&local_138[20] = v56;
                                    v71 = *(uint64_u *)&local_188[56];
                                    v72 = v70->f0x8_8;
                                    *(v256_u *)&local_138[40] = v69;
                                    *(v256_u *)&local_138[24] = v68;
                                    *(uint64_u *)&local_138[72] = v71;
                                    *(uint32_u *)&local_138[80] = v61;
                                    if (v72 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    v73 = *(v256_u *)local_188;
                                    v74 = *(v256_u *)&local_188[16];
                                    v71 = *(uint64_u *)&local_188[56];
                                    *(uint32_u *)&local_138[20] = v56;
                                    *(v256_u *)&local_138[40] = v74;
                                    *(v256_u *)&local_138[24] = v73;
                                    *(uint64_u *)&local_138[72] = v71;
                                    *(uint32_u *)&local_138[80] = v61;
                                }
                                *(uint32_u *)&local_138[84] = v65;
                                *(ptr_u *)local_d8 = local_138;
                                *(ptr_u *)&local_d8[8] = (void *)sub_142fb0600;
                                *(ptr_u *)&local_d8[16] = (void *)sub_142fb07c0;
                                *(ptr_u *)&local_d8[24] = (void *)sub_142fb0890;
                                sub_1402e5b80(17, local_d8);
                                sub_14194ac90(*(uint64_u *)&local_138[72]);
                                sub_14194ac90(v71);
                                goto L_b91;
                            }
                        }
                        if ((uint8_t)sub_144dd11b0(v6->f0x9c_32) == 0) goto L_b91;
                        v75 = v6->f0x30_8;
                        v76 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3));
                        v77 = ((uint64_t)v6 - v76->f0x0_64) / v76->f0x8_32;
                        v78 = (struct s_141c01a60_60 *)local_1b0;
                        if (v78 == NULL) {
                            v79 = 0;
                        } else {
                            v79 = v78->f0x13a_8 & 1;
                        }
                        v80 = v77 & 0x1ffff;
                        v81 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v80 << 2));
                        *(ptr_u *)local_138 = local_188;
                        *(ptr_u *)&local_138[8] = (void *)sub_142fb04e0;
                        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
                        *(uint32_u *)local_188 = (((uint32_t)v75 & 0x1f) << 17) | v80 | ((v81 << 5) & 0xffc00000);
                        *(uint8_t *)&local_188[4] = v79;
                        v30 = (uint64_t)sub_140004380;
                    L_b90:
                        *(uint64_u *)&local_138[24] = v30;
                        sub_1402e5b80(17, local_138);
                    }
                L_b91:
                    v82 = v6->f0x30_8;
                    v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3));
                    v84 = v5->f0x20_64;
                    v85 = (uint32_t)(((uint64_t)v6 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
                    v86 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v85 << 2));
                    if (v84 == 0) {
                        v87 = 0x1ffff;
                    } else {
                        v88 = *(ptr_u *)&g_14ab56668;
                        v89 = (uint32_t)((v84 - v88->f0x0_64) / v88->f0x8_32) & 0x1ffff;
                        v87 = (*(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2)) & 0xfffe0000) | v89;
                    }
                    *(ptr_u *)local_138 = local_188;
                    *(ptr_u *)&local_138[8] = (void *)sub_142fb08a0;
                    *(ptr_u *)&local_138[16] = (void *)sub_14236c450;
                    *(uint32_u *)local_188 = v85 | (((uint32_t)v82 & 0x1f) << 17) | ((v86 << 5) & 0xffc00000);
                    *(uint32_u *)&local_188[4] = v87;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    v90 = 4;
                } else {
                    v91 = v6->f0x30_8;
                    v92 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v91 << 3));
                    v93 = (uint32_t)(((uint64_t)v6 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
                    v94 = *(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2));
                    *(ptr_u *)local_138 = local_188;
                    *(ptr_u *)&local_138[8] = (void *)sub_142fb0450;
                    *(ptr_u *)&local_138[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    *(uint32_u *)local_188 = (((uint32_t)v91 & 0x1f) << 17) | v93 | ((v94 << 5) & 0xffc00000);
                    v90 = 17;
                }
                sub_1402e5b80(v90, local_138);
            }
            v95 = a1->f0x2540_32;
            v5 = (struct s_141c01a60_33 *)v5->f0x70_64;
            if (v5 != NULL) continue;
            v96 = v4 + 1;
            if (v96 >= v95) continue;
            v97 = (void *)a1->f0x2538_64;
            v98 = (int64_t)v96 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v97 + (v98 << 3) - 8);
                if (v5 != NULL) break;
                if (v98 < v95) {
                    v98 = v98 + 1;
                } else {
                    break;
                }
            }
            v4 = v98 - 1;
        } while (v5 != NULL);
        v2 = v95;
    }
L_b103:
    v99 = a1->f0x2548_32;
    if (((v99 != 0) & (v2 != 0)) != 1) {
        a1->f0x2548_32 = 0;
        return;
    }
    v100 = 0;
    v101 = v99;
    do {
        v102 = (void *)a1->f0x2538_64;
        v103 = v100 << 3;
        v104 = *(ptr_u *)(v102 + v103);
        if (v104 == NULL) goto continue_b108;
        do {
            v105 = (struct s_141c01a60_63 *)v104->f0x70_64;
            sub_142f7c310((void *)v104 + 8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 120);
            v101 = v101 - 1;
            v104 = v105;
        } while (v104 != NULL);
        v102 = (void *)a1->f0x2538_64;
    continue_b108:
        *(uint64_u *)(v102 + v103) = 0;
        v100 = v100 + 1;
    } while (v100 < v2 && v101 != 0);
    a1->f0x2548_32 = 0;
    return;
}
