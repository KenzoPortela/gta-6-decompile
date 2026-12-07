#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b54610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec340.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

void sub_141b54610(struct s_141b54610_0 *a1, struct s_141b54610_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v15, v22, v35, v37, v43, v47, v50, v51, v55, v62, v64, v76, v80, v81,
        v82, v83, v84, v85, v88, v90, v92;
    struct s_141b54610_33 *v2;
    struct s_141b54610_34 *v3;
    uint32_t v8, v10, v16, v17, v19, v21, v24, v25, v29, v31, v34, v36, v38, v39, v40, v41, v42, v44,
        v45, v46, v48, v49, v52, v53, v57, v63, v66, v67, v72, v74;
    uint8_t v9, v12, v13, v14, v54, v56, v58, v59, v60, v61, v70;
    struct s_141b54610_37 *v11;
    struct s_141b54610_39 *v18;
    struct s_141b54610_40 *v20;
    struct s_141b54610_41 *v23;
    void *v26, *v27, *v28, *v68, *v78;
    struct s_141b54610_42 *v30;
    int32_t v32;
    int64_t v33;
    struct s_141b54610_46 *v65;
    struct s_14052a0c0_1 *v69, *v71;
    struct s_141b54610_49 *v73;
    struct s_141b54610_50 *v75;
    struct s_140dcf0a0_2 *v77;
    struct s_141bd34a0_0 *v79;
    struct s_141b54610_47 *v86;
    struct s_141b54610_53 *v87;
    struct s_141b54610_54 *v89;
    struct s_141b54610_55 *v91;
    uint8_t local_1c8[120];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[44];
    uint8_t local_118[64];
    uint8_t local_d8[8];
    uint32_t local_90;
    uint8_t local_60[24];
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if ((v1 >> 30) & 1) {
        return;
    }
    a1->f0x18_64 = v1 | 0x40000000;
    v2 = (struct s_141b54610_33 *)sub_1412eaae0(a1->f0x80_64);
    if ((v2 != NULL && (v2->f0x139_8 & 2) != 0) || a2 == NULL) {
        return;
    }
    if ((a1->f0x10_32 & 1) == 0) {
        return;
    }
    v3 = (struct s_141b54610_34 *)a1->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 3) {
        return;
    }
    *(uint64_u *)local_d8 = 8;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 1) {
        sub_142f91400(v3, local_d8);
    }
    v4 = sub_14134d000(a1);
    v5 = VCALL(a1, 10)(a1);
    v6 = a1->f0x2238_64;
    *(uint64_u *)&local_1c8[112] = v4;
    sub_14182e740(local_d8, v6, a2, 0, v3, v4, v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = VCALL(a1, 6)(a1);
    *(ptr_u *)&local_1c8[80] = v3;
    *(uint8_t *)&local_1c8[95] = a3;
    *(ptr_u *)&local_118[56] = a1;
    if ((uint32_t)v7 != 2) {
        v8 = *(uint32_u *)&local_d8[4];
        v9 = a4;
    } else {
        *(uint64_u *)&local_60[16] = 0x200000002;
        local_48 = 0xc9843c43e4b1cf68;
        sub_144f3ef00(&local_90, v3);
        v10 = *(uint32_u *)&local_60[20];
        *(ptr_u *)local_60 = &local_48;
        *(uint32_u *)&local_60[8] = v10;
        sub_14182e6c0(&local_90, local_148, local_60, 1, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_148[28] = 10;
            v12 = v11->f0x8_8;
            *(uint128_t *)local_118 = *(uint128_u *)local_148;
            if (v12 == 0) {
                sub_1455db994();
                v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_118[16] = *(uint64_u *)&local_148[16];
                if (v13 != 0) {
                    *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
                } else {
                    sub_1455db994();
                    v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
                    if (v14 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_118[16] = *(uint64_u *)&local_148[16];
                *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
            }
        } else {
            *(uint32_u *)&local_148[28] = 10;
            *(uint128_t *)local_118 = *(uint128_u *)local_148;
            *(uint64_u *)&local_118[16] = *(uint64_u *)&local_148[16];
            *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
        }
        *(uint8_t *)&local_1c8[79] = a4;
        v15 = *(uint64_u *)&local_148[32];
        v16 = *(uint32_u *)&local_148[40];
        *(uint32_u *)&local_118[28] = 10;
        *(uint64_u *)&local_118[32] = v15;
        *(uint32_u *)&local_118[40] = v16;
        ((void (*)(FD_ANYARGS))sub_14522d530)(local_118, local_148, (uint8_t)v16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v8 = *(uint32_u *)&local_d8[4];
        v17 = *(uint32_u *)&local_148[40];
        v18 = *(ptr_u *)&local_148[8];
        v19 = v17;
        while (v19 != -1) {
            v20 = (struct s_141b54610_40 *)sub_144f3f250(local_148);
            v21 = v20->f0x8_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 != 0x1ffff) {
                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                if (v23 != NULL) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22 && (v25 = v23->f0x30_32, (v24 & v25) == v25)) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            v27 = v26 + (uint32_t)v22 * v23->f0x8_32;
                            if ((*(uint8_t *)(v27 + 237) & 1) != 0) {
                                if ((uint8_t)sub_1418b7fa0(v27, v3, *(uint64_u *)&local_1c8[112]) != 0) {
                                    v28 = *(uint8_t *)(v27 + 48) != 4 ? NULL : v27;
                                    if ((uint8_t)sub_142f914a0(v28, v3, 0, 0, 0) != 0) {
                                        if (v28 == NULL) {
                                            v29 = 0x1ffff;
                                        } else {
                                            v30 = *(ptr_u *)&g_14abbe2e8;
                                            v31 = (uint32_t)(((uint64_t)v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                                            v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                                        }
                                        local_90 = v29;
                                        sub_14099c7f0(&local_90);
                                        v32 = v8 - 1;
                                        if (v32 < 0) {
                                            v8 = v8;
                                        } else {
                                            *(uint32_u *)&local_1c8[104] = v32;
                                            *(uint64_u *)&local_1c8[96] = (uint32_t)v32;
                                            v33 = (uint32_t)v32;
                                            v34 = v8;
                                            for (;;) {
                                                v35 = (uint64_t)local_1c8 + (v33 << 3) + 248;
                                                v36 = *(uint32_u *)v35;
                                                if (v36 == 0xc9843c43) {
                                                    sub_140c39280(v20->f0x0_64, &local_150);
                                                    v37 = sub_140dcf0f0(local_150);
                                                } else {
                                                    if (v36 != 0xe4b1cf68) goto continue_b56;
                                                    sub_140c39280(v20->f0x0_64, &local_14c);
                                                    v37 = sub_141315fd0(local_14c);
                                                }
                                                if ((uint8_t)v37 == 0) goto continue_b56;
                                                if (v8 != v34) {
                                                    *(uint64_u *)v35 = *(uint64_u *)(local_1c8 + (*(uint64_u *)&local_1c8[96] << 3) + 248);
                                                }
                                                v3 = *(ptr_u *)&local_1c8[80];
                                                v8 = *(uint32_u *)&local_1c8[104];
                                                goto L_b22;
                                            continue_b56:
                                                if (v33 > 0) {
                                                    v33 = v33 - 1;
                                                    v34 = v34 - 1;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v3 = *(ptr_u *)&local_1c8[80];
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b22:
            if (v18 == NULL) {
                v38 = 63;
            } else {
                v39 = v18->f0x1c_32;
                v38 = v39 == 0 ? 63 : v39 - 1;
            }
            v40 = v38 >> 6;
            for (;;) {
                v41 = v19 + 1;
                v42 = v41 >> 6;
                if (v42 > v40) {
                    v19 = 0xffffffff;
                } else {
                    v43 = *(uint64_u *)(local_1c8 + ((uint64_t)v42 << 3) + 144);
                    if (v43 != 0) {
                        v44 = v41 & 0x3f;
                        if (v44 == 0) {
                            v45 = v42;
                            v46 = (v45 << 6) - (uint32_t)clz64(-v43 & v43) + 63;
                            v19 = v46 > v38 ? 0xffffffff : v46;
                            goto L_b32;
                        }
                        v47 = shl64(lshr64(v43, (uint8_t)v44), (uint8_t)v44);
                        if (v47 != 0) {
                            v48 = v42;
                            v49 = (v48 << 6) - (uint32_t)clz64(-v47 & v47) + 63;
                            v19 = v49 > v38 ? 0xffffffff : v49;
                            goto L_b32;
                        }
                        v50 = v42;
                    } else {
                        v50 = v42;
                    }
                    for (;;) {
                        if (v40 == v50) {
                            v19 = 0xffffffff;
                            break;
                        }
                        v51 = *(uint64_u *)(local_1c8 + (v50 << 3) + 152);
                        v50 = v50 + 1;
                        if (v51 != 0) {
                            v52 = v50;
                            v53 = (v52 << 6) - (uint32_t)clz64(-v51 & v51) + 63;
                            v19 = v53 > v38 ? 0xffffffff : v53;
                            break;
                        }
                    }
                }
            L_b32:
                *(uint32_u *)&local_148[40] = v19;
                if ((uint8_t)sub_144eb1010(local_148, v19) != 0) break;
                if ((uint8_t)sub_144eb1250(v18, v19) == 0) break;
            }
        }
        a1 = *(ptr_u *)&local_118[56];
        v9 = *(uint8_t *)&local_1c8[79];
    }
    if ((int32_t)v8 < 1) {
        return;
    }
    *(uint64_u *)&local_1c8[104] = sub_140d6b730(v3->f0x9c_32, 0, 0);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 2) {
        if (sub_14134cfa0(a1, 0) != 0) {
            *(uint64_u *)&local_1c8[112] = sub_14134cfa0(a1, 0);
        }
    }
    v54 = v9 ^ 1;
    *(uint64_u *)&local_1c8[96] = 0;
    *(uint64_u *)&local_118[48] = 0;
    *(uint8_t *)&local_1c8[79] = v54;
    v55 = 0;
    v56 = v54;
    do {
        v57 = *(uint32_u *)(local_1c8 + (v55 << 3) + 248);
        v58 = (uint8_t)sub_142f916d0(a2, v57, 0);
        if ((v58 | v56) != 1) goto continue_b85;
        sub_144f3ef00(&local_90, v3);
        sub_1400b2e00(&local_90, local_148, v57, 1, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint128_t *)local_118 = *(uint128_u *)local_148;
            if (v59 == 0) {
                sub_1455db994();
                v60 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_118[16] = *(uint64_u *)&local_148[16];
                if (v60 != 0) {
                    *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
                } else {
                    sub_1455db994();
                    v61 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
                    if (v61 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_118[16] = *(uint64_u *)&local_148[16];
                *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
            }
        } else {
            *(uint128_t *)local_118 = *(uint128_u *)local_148;
            *(uint64_u *)&local_118[16] = *(uint64_u *)&local_148[16];
            *(uint32_u *)&local_118[24] = *(uint32_u *)&local_148[24];
        }
        *(uint32_u *)&local_118[28] = 10;
        v62 = *(uint64_u *)&local_148[32];
        *(uint32_u *)&local_118[40] = *(uint32_u *)&local_148[40];
        *(uint64_u *)&local_118[32] = v62;
        v63 = *(uint32_u *)(sub_144f3f090(local_118) + 8);
        v64 = (uint64_t)v63 & 0x1ffff;
        if (v64 == 0x1ffff) goto continue_b85;
        v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
        if (v65 == NULL) goto continue_b85;
        v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
        if (((v66 >> 17) & 0x3ff) != v63 >> 22) goto continue_b85;
        v67 = v65->f0x30_32;
        if ((v66 & v67) != v67) goto continue_b85;
        v68 = (void *)v65->f0x0_64;
        if (v68 == NULL) {
            v3 = *(ptr_u *)&local_1c8[80];
        } else {
            v69 = v68 + (uint32_t)v64 * v65->f0x8_32;
            if ((uint64_t)v69 == *(uint64_u *)&local_1c8[112]) {
                v3 = *(ptr_u *)&local_1c8[80];
            } else {
                v70 = *(uint8_t *)((void *)v69 + 48);
                if ((((uint32_t)1 << (v70 & 0x1f)) & 0x1c) == 0) {
                    v56 = *(uint8_t *)&local_1c8[79];
                    v3 = *(ptr_u *)&local_1c8[80];
                } else if ((*(uint8_t *)((void *)v69 + 237) & 1) != 0) {
                    if ((int8_t)a2->f0x148_8 < 0) {
                        v71 = v70 != 4 ? NULL : v69;
                        if ((uint8_t)sub_142f914a0(v71, *(uint64_u *)&local_1c8[80], 0, 0, 0) == 0) {
                            v56 = *(uint8_t *)&local_1c8[79];
                            v3 = *(ptr_u *)&local_1c8[80];
                        } else {
                            v56 = *(uint8_t *)&local_1c8[79];
                            if (v71 == NULL) {
                                v72 = 0x1ffff;
                            } else {
                                v73 = *(ptr_u *)&g_14abbe2e8;
                                v74 = (uint32_t)(((uint64_t)v71 - v73->f0x0_64) / v73->f0x8_32) & 0x1ffff;
                                v72 = (*(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2)) & 0xfffe0000) | v74;
                            }
                            v3 = *(ptr_u *)&local_1c8[80];
                            *(uint32_u *)local_118 = v72;
                            sub_14099c7f0(local_118);
                        }
                    } else {
                        if (*(uint64_u *)&local_1c8[104] != 0) {
                            v75 = *(ptr_u *)&local_1c8[104];
                            if ((uint8_t)sub_1458e3040(v75->f0x138_64, v75->f0x140_16, v69) != 0) {
                                v56 = *(uint8_t *)&local_1c8[79];
                                v3 = *(ptr_u *)&local_1c8[80];
                                goto continue_b85;
                            }
                        }
                        if (v58 != 0) {
                            v76 = sub_141f7d270(*(uint32_u *)(*(uint64_u *)&local_1c8[80] + 156), v70 == 4 ? (uint64_t)v69 : 0, 1);
                            if (v76 != 0) {
                                *(uint64_u *)&local_118[48] = (v76 & 0xffffffffffffff00) | 1;
                                v56 = *(uint8_t *)&local_1c8[79];
                                v3 = *(ptr_u *)&local_1c8[80];
                                goto continue_b85;
                            }
                        }
                        v77 = *(ptr_u *)&local_1c8[80];
                        if ((uint8_t)sub_141fec340(a2, v69, v77) != 0) {
                            v78 = (void *)v69 + 156;
                            v79 = (struct s_141bd34a0_0 *)sub_1450da490(*(uint32_u *)v78);
                            if (v79 == NULL) {
                                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v69, *(uint16_u *)((void *)v69 + 192), 33, 1, 1, 1, 1, 5);
                                v79 = (struct s_141bd34a0_0 *)sub_1450da490(*(uint32_u *)v78);
                                if (v79 == NULL) {
                                    v77 = *(ptr_u *)&local_1c8[80];
                                    goto L_b103;
                                }
                            }
                            v56 = *(uint8_t *)&local_1c8[79];
                            sub_141bd34a0(v79, (uint8_t)((a2->f0x14c_32 & 0x20) >> 5), 1);
                            v3 = *(ptr_u *)&local_1c8[80];
                            goto continue_b85;
                        }
                    L_b103:
                        ((void (*)(FD_ANYARGS))sub_140dcf0a0)(local_118, v69, v77,   &v80);
                        if ((a2->f0x146_8 & 0xc) == 0) {
                            v56 = *(uint8_t *)&local_1c8[79];
                            if ((a2->f0x14f_8 & 1) != 0) {
                                v80 = sub_141347610(*(uint32_u *)local_118);
                                if ((uint8_t)v80 == 0) {
                                    v81 = *(uint64_u *)&local_1c8[96];
                                    *(uint64_u *)&local_1c8[96] = v81;
                                    goto L_b144;
                                }
                            }
                            if (*(uint8_t *)&local_1c8[95] == 0 && v57 != 0xe7d84dd3) {
                                if (v57 != 0x831e3be5) {
                                    v82 = (v80 & 0xffffffffffffff00) | 1;
                                    *(uint64_u *)&local_1c8[96] = v82;
                                    v3 = *(ptr_u *)&local_1c8[80];
                                    goto continue_b85;
                                }
                            }
                            if ((uint8_t)sub_141bd9110(v69) != 0) {
                                v83 = *(uint64_u *)&local_1c8[96];
                                *(uint64_u *)&local_1c8[96] = v83;
                            } else {
                                sub_142f87020(v69, 0);
                                v84 = *(uint64_u *)&local_1c8[96];
                                *(uint64_u *)&local_1c8[96] = v84;
                            }
                        } else {
                            v56 = *(uint8_t *)&local_1c8[79];
                            v85 = *(uint64_u *)&local_1c8[96];
                            *(uint64_u *)&local_1c8[96] = v85;
                        }
                    L_b144:
                        v3 = *(ptr_u *)&local_1c8[80];
                    }
                } else {
                    v56 = *(uint8_t *)&local_1c8[79];
                    v3 = *(ptr_u *)&local_1c8[80];
                }
            }
        }
    continue_b85:
        v55 = v55 + 1;
    } while (v8 != v55);
    v86 = *(ptr_u *)&local_118[56];
    if ((*(uint8_t *)&local_1c8[96] & 1) != 0) {
        v87 = *(ptr_u *)&g_14ab7f650;
        v88 = sub_1400ff260(v87->f0xd0_64, v87->f0xd8_16, 0xf5543289);
        if (v88 != 0 && v86->f0x22c4_32 < v86->f0x22c0_32) {
            ((void (*)(FD_ANYARGS))sub_142f917f0)(v86, v88, 137);
            v86->f0x1e_8 = v86->f0x1e_8 | 0x10;
        }
    }
    v89 = *(ptr_u *)&local_1c8[104];
    if (((~(uint8_t)*(uint64_u *)&local_118[48] | (v89 == NULL)) & 1) == 0) {
        v90 = sub_1430596a0(v89->f0x1a8_32, v89->f0x650_64);
        v91 = *(ptr_u *)&g_14ab7f650;
        v92 = sub_1400ff260(v91->f0xd0_64, v91->f0xd8_16, (uint32_t)v90 == 2 ? (uint32_t)0x1163b3c4 : 0x213d3442);
        if (v92 != 0 && v86->f0x22c4_32 < v86->f0x22c0_32) {
            sub_142f917f0(v86, v92);
        }
    }
    return;
}
