#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_14011bac0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/control/control_14044da70.h"
#include "americas/src/sub_story/game/scene/scene_14052f310.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1406b0380.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daab00.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/audio/audio_1412b68c0.h"
#include "americas/src/sub_story/game/control/control_1414726a0.h"
#include "americas/src/sub_story/game/task/ai_141f65f30.h"
#include "americas/src/sub_story/game/audio/audio_141fd7670.h"
#include "americas/src/sub_story/game/system/system_141fd7700.h"
#include "americas/src/sub_story/game/system/system_141fd7740.h"
#include "americas/src/sub_story/game/audio/audio_14205f530.h"
#include "americas/src/sub_story/game/peds/peds_142069d10.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_1439863b0.h"
#include "americas/src/sub_story/game/peds/peds_143987260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_144f9f790.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/peds/peds_145047bf0.h"
#include "americas/src/sub_story/game/network/network_14511e720.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/scene/scene_1455705b0.h"
#include "americas/src/sub_story/game/physics/physics_1455b78f0.h"
#include "americas/src/sub_story/game/physics/physics_1455b7940.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14132ce20(void)
{
    sub_14132ce30();
    return 1;
}

void sub_14132ce30(void)
{
    uint32_t v1, v17, v19, v25, v26, v28, v30, v33, v35, v36, v39, v44, v51, v54, v57, v61, v63, v64,
        v65, v76, v82, v85, v87, v93, v94, v95, v96, v99, v102, v103;
    uint16_t v2, v8, v12;
    uint128_t v3, v77;
    struct s_14132ce30_32 *v4;
    uint64_t v5, v10, v11, v14, v16, v22, v31, v40, v43, v52, v71, v73, v74, v78, v81, v83, v84, v86,
        v89, v97;
    struct s_14132ce30_33 *v6, *v7;
    float v9, v18, v21, v23, v49, v68, v69, v80, v92, v98;
    struct s_14132ce30_34 *v13;
    struct s_14132ce30_35 *v15;
    struct s_14132ce30_36 *v20;
    struct s_14132ce30_37 *v24;
    struct s_14132ce30_38 *v27;
    uint8_t v29, v32, v34, v37, v38, v41, v42, v46, v50, v55, v58, v59, v66, v70, v72, v75, v88, v90,
        v91, v100, v101, v104;
    struct s_140daab00_0 *v45;
    struct s_1406b8d70_0 *v47;
    struct s_14132ce30_42 *v48;
    struct s_14132ce30_41 *v53;
    struct s_14052f320_0 *v56;
    void *v60, *v62;
    struct s_14132ce30_44 *v67;
    struct s_1406b8d70_0 *v79;
    uint8_t local_2588[56];
    uint8_t local_2550[4];
    uint8_t local_254c[8];
    uint8_t local_2544[8];
    uint32_t local_253c;
    uint32_t local_2538;
    uint8_t local_2534[44];
    uint128_t local_2508;
    uint8_t local_24f0[1024];
    uint8_t local_20f0[8];

    __chkstk();
    v1 = *(uint8_t *)&g_14a9514e0;
    v2 = *(uint16_u *)&g_147c32908;
    *(uint32_u *)local_2534 = 8;
    local_2538 = 20;
    local_253c = 5;
    *(uint32_u *)&g_147c328c0 = 0;
    *(uint32_u *)&g_147c328bc = 0;
    *(uint32_u *)&g_149c3a8f4 = v1 ^ 1;
    *(uint32_u *)local_254c = 10;
    *(uint32_u *)local_2544 = 10;
    *(uint8_t *)&g_14875c028 = (uint32_t)((uint64_t)((uint32_t)*(uint8_t *)&g_14875c028 ^ 1) * 5 + 70) <= v2;
    v3 = ((float (*)(FD_ANYARGS))sub_140073ec0)((uint8_t)v2);
    sub_142d73ad0();
    sub_142d73cb0();
    sub_142d73f80();
    *(uint32_u *)&g_147c329c0 = 0;
    *(uint64_u *)local_20f0 = 1024;
    sub_1455705b0(local_24f0);
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_14132ce30_33 *)sub_144fc64d0(v4->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else if ((uint8_t)sub_144f9f790(v6->f0x9c_32) == 0) {
            v5 = sub_145234970(v6, 0, 0);
        } else {
            v7 = (struct s_14132ce30_33 *)sub_14205f530(v6);
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v5 = sub_145234970(v7, 0, 0);
            }
        }
    }
    v8 = *(uint16_u *)&g_147c32908;
    if (v8 == 0) {
        *(uint32_u *)&g_14800a19c = *(uint32_u *)&g_147c329c0;
        return;
    }
    v9 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
    *(uint64_u *)&local_2534[36] = v5;
    *(uint64_u *)&local_2534[12] = 0;
    v10 = 0;
    v11 = 0;
    v12 = v8;
    do {
        v13 = *(ptr_u *)&g_14abb6918;
        v14 = *(uint64_u *)&g_147c32900 + v10;
        v15 = *(ptr_u *)v14;
        v16 = v13->f0x0_64;
        if (v16 > (uint64_t)v15) goto continue_b119;
        v17 = v13->f0x8_32;
        if (v13->f0xc_32 * v17 + v16 <= (uint64_t)v15) goto continue_b119;
        if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v16) / v17) & 0x1ffff) << 2)) & v13->f0x30_32) != 0) goto continue_b119;
        v18 = *(float_u *)(v14 + 8);
        v19 = v15->f0x9c_32;
        v20 = (struct s_14132ce30_36 *)sub_144fa1860(v19);
        if (v20 == NULL) goto continue_b119;
        v21 = *(float_u *)(v14 + 12);
        v22 = v20->f0xe40_64;
        *(uint64_u *)&local_2534[4] = v22;
        if (((uint32_t)v22 & 0x800000) == 0) {
            v23 = v18;
        } else {
            v23 = v9 * v18;
            v21 = v9 * v21;
        }
        v24 = (struct s_14132ce30_37 *)sub_144e371c0(v19);
        if ((int8_t)v20->f0xe5d_8 <= -1) {
            sub_142d73ff0(v24);
        }
        if ((v24->f0x63_8 & 8) != 0) {
            sub_142d73ff0(v24);
        }
        *(ptr_u *)&local_2534[20] = v20;
        sub_1455b78f0(v24, (uint16_t)v11);
        sub_142d74000(v24);
        v25 = v24->f0x4c_32;
        v26 = v15->f0x9c_32;
        if (v25 != 0) {
            v27 = (struct s_14132ce30_38 *)sub_144e63d10(v26);
            if (v27 == NULL || *(uint8_t *)(v27->f0x928_64 + 12) != 3) {
                *(uint32_u *)&g_147c329c0 = *(uint32_u *)&g_147c329c0 + ((uint64_t)(v25 == 2) << 1) + 1;
            }
        }
        v28 = v24->f0x10_32;
        v29 = *(uint8_t *)(local_2588 + v11 + 152);
        *(uint32_u *)&local_254c[4] = v28;
        v30 = v28 & 0x17;
        *(uint32_u *)local_2550 = v30;
        v31 = sub_144ef6280(v26);
        if ((v24->f0x63_8 & 2) != 0) {
            v24->f0x1c_32 = v24->f0x14_32;
        } else if ((v24->f0x62_8 & 1) != 0) {
            v24->f0x1c_32 = v24->f0x14_32;
        } else if (v24->f0x5c_32 - 1 < *(uint32_u *)&g_14abbef40) {
            v24->f0x1c_32 = v24->f0x14_32;
        } else {
            if (v31 != 0) {
                if ((*(uint8_t *)(v31 + 28) & 0x20) != 0) {
                    v24->f0x1c_32 = v24->f0x14_32;
                    goto L_b31;
                }
                if ((*(uint8_t *)(v31 + 168) & 0x20) != 0) {
                    v24->f0x1c_32 = v24->f0x14_32;
                    goto L_b31;
                }
            }
            if ((uint8_t)sub_144e72530(v26) != 0) {
                if (*(uint8_t *)(sub_144fab120(v26) + 404) != 0) {
                    v24->f0x1c_32 = v24->f0x14_32;
                    goto L_b31;
                }
            }
            if (*(uint32_u *)local_254c == 0) {
                v32 = 0;
            } else {
                v32 = (900.0f > v23) & (uint8_t)sub_144def740(*(uint32_u *)&local_254c[4], 4);
            }
            if ((uint8_t)sub_142d72db0() != 0) {
                v33 = *(uint32_u *)&local_254c[4];
                if (v32 == 0) {
                    if ((uint8_t)sub_144def740(v33, 4) == 0 && (v24->f0x64_8 & 0x10) != 0) {
                        v32 = (uint8_t)sub_143987260(v24, 4, __noarg) == 0 ? 1 : (uint32_t)v32;
                    }
                }
            }
            if (v32 == 0 && (int32_t)v24->f0x4c_32 >= 1) {
                v32 = (uint8_t)sub_144def740(v24->f0x10_32, 8) != 0 ? 1 : (uint32_t)v32;
            }
            if (v32 == 0) {
                if (!(v24->f0x24_f32 > 0.0f)) {
                    v34 = (uint8_t)sub_144def740(v24->f0x10_32, 4) ^ 1;
                    sub_1455b7940(v34, local_254c);
                    v35 = v30;
                } else if ((uint8_t)sub_142d740d0(v15, v29, __noarg, local_254c) == 0) {
                    v35 = v30;
                } else {
                    sub_1439863c0(v24, 0, local_2550);
                    v35 = *(uint32_u *)local_2550;
                }
                v36 = v24->f0x10_32;
                v37 = (uint8_t)sub_144def740(v36, 2) ^ 1;
                sub_1455b7940(v37, local_2534);
                v38 = (uint8_t)sub_144def740(v36, 1) ^ 1;
                sub_1455b7940(v38, &local_2538);
                sub_1455b7940((v24->f0x63_8 & 0x40) == 0, local_2544);
                *(uint32_u *)&g_147c328c0 = *(uint32_u *)&g_147c328c0 + 1;
                v39 = v30;
                goto L_b116;
            }
        }
    L_b31:
        if (v23 >= 400.0f) {
            v40 = sub_141fd7670(*(uint64_u *)&local_2534[20]);
            v41 = (uint8_t)v40 << 7;
        } else {
            v41 = 0;
        }
        v42 = v24->f0x63_8;
        *(uint8_t *)&local_2588[55] = v29;
        v24->f0x63_8 = (v42 & 0x7b) | v41 | ((v21 > 14400.0f) << 2);
        v43 = sub_142d740d0(v15, v29, __noarg, local_254c);
        v44 = v15->f0x9c_32;
        v45 = (struct s_140daab00_0 *)sub_144f20050(v44);
        if ((uint8_t)v43 != 0) {
            v46 = 1;
        } else {
            v47 = (struct s_1406b8d70_0 *)sub_144fab120(v44);
            if (v47 == NULL) {
                v46 = 0;
            } else {
                v48 = (struct s_14132ce30_42 *)sub_1406b8d70(v47);
                v49 = v48->f0x17c_f32;
                if (v49 >= 0.0f) {
                    v46 = v49 * v49 > v23;
                } else {
                    v46 = 0;
                }
            }
        }
        v50 = v24->f0x1c_8 & 0x10;
        *(uint32_u *)&local_2544[4] = v30;
        if (v50 != 0 || (((*(uint8_t *)(*(uint64_u *)&local_2534[20] + 3682) >> 7) | v46) & 1) != 0) {
            *(ptr_u *)&local_2534[28] = v45;
            v51 = v24->f0x10_32;
            v52 = sub_144def740(v51, 16);
            if ((uint8_t)v52 == 0) {
                v53 = (struct s_14132ce30_41 *)(uint64_t)v44;
            } else {
                if ((uint8_t)v43 == 0) {
                    v53 = (struct s_14132ce30_41 *)(uint64_t)v44;
                } else if ((uint8_t)sub_144def740(v51, 4) == 0) {
                    v53 = (struct s_14132ce30_41 *)(uint64_t)v44;
                } else {
                    v53 = (struct s_14132ce30_41 *)((void * (*)(FD_ANYARGS))sub_1414726a0)(v44, 4);
                    if (v53 == NULL) {
                        v53 = (struct s_14132ce30_41 *)(uint64_t)v44;
                    } else {
                        v54 = v53->f0xc0_32;
                        v53->f0xc0_32 = 0x3f800000;
                        v55 = v53->f0x94_8;
                        v53->f0x94_8 = 0;
                        VCALL(v53, 4)(v53, v15, 1);
                        v53->f0x94_8 = v55;
                        v53->f0xc0_32 = v54;
                    }
                }
                if (*(uint64_u *)&local_2534[28] != 0) {
                    v56 = *(ptr_u *)&local_2534[28];
                    sub_14052f310(v56);
                    sub_14074f3f0(v56);
                }
            }
            v57 = *(uint32_u *)&local_254c[4] & 7;
            v58 = v52;
            v59 = *(uint8_t *)&local_2588[55];
            *(uint32_u *)local_2550 = v57;
        } else if ((uint8_t)sub_144def740(v24->f0x10_32, 16) == 0) {
            v60 = (void *)((void * (*)(FD_ANYARGS))sub_1406b0380)(v44, 16);
            if (v60 == NULL) {
                v61 = v44;
            } else {
                VCALL(v60, 5)(v60);
                v61 = v15->f0x9c_32;
            }
            v62 = (void *)sub_1414726a0(v61);
            if (v62 != NULL) {
                VCALL(v62, 5)(v62);
            }
            v59 = *(uint8_t *)&local_2588[55];
            if (v45 != NULL) {
                sub_140daab00(v45);
            }
            v57 = v30 | 0x10;
            v58 = 0;
            *(uint32_u *)local_2550 = v57;
        } else {
            v58 = 0;
            v57 = v30;
            v59 = *(uint8_t *)&local_2588[55];
        }
        if ((uint8_t)v43 == 0) {
            *(uint32_u *)local_2550 = v57 | 4;
        } else {
            sub_1439863c0(v24, v58, local_2550);
        }
        v63 = v24->f0x1c_32;
        v64 = v15->f0x9c_32;
        if (0.0f >= v24->f0x28_f32) {
            v65 = v63 & 2;
            v66 = v65 >> 1;
            v67 = (struct s_14132ce30_44 *)sub_144dd7510(v64);
            if (v67 != NULL) {
                v66 = (v67->f0xfa_8 != 13) & (uint8_t)(v65 >> 1);
            }
            if (v59 != 0) {
                v68 = 90.0f;
            } else {
                v68 = 0.0f;
            }
            v69 = f32_max_x86(*(float_u *)(g_146167aa8 + ((uint64_t)((*(uint32_u *)&local_2534[4] >> 23) & 1) << 2)), v68);
            v70 = (v69 * v69 > v23) | v66;
            v71 = sub_144def740(v24->f0x10_32, 8);
            v72 = ((uint8_t)v71 ^ 1) & v70;
            if ((v66 & 1) != 0) {
                v73 = (v71 & 0xffffffffffffff00) | v72;
            } else {
                v73 = sub_1455b7940(v72, local_2534);
            }
            if ((uint8_t)v73 == 0) {
                *(uint8_t *)local_2550 = *(uint8_t *)local_2550 | 2;
            } else {
                *(uint8_t *)local_2550 = *(uint8_t *)local_2550 & 0xfd;
            }
        }
        v74 = sub_14511e720(v15->f0x30_8, v64);
        v75 = (uint8_t)v63 & 0x8f;
        if (v75 == 0) {
            v76 = v64;
            v77 = 0x41f00000;
        } else {
            v78 = sub_144f20050(v64);
            if (v78 == 0) {
                v76 = v64;
                v77 = 0x41f00000;
            } else {
                ((void * (*)(FD_ANYARGS))sub_14534ea50)(v78 + 24, 0, (uint32_t)v74,   &v77);
                v76 = v15->f0x9c_32;
            }
        }
        v79 = (struct s_1406b8d70_0 *)sub_144fab120(v76);
        if (v79 != NULL) {
            v80 = *(float_u *)(sub_1406b8d70(v79) + 380);
            if (v80 >= 0.0f) {
                v77 = (uint128_t)as_u32(v80);
            }
        }
        if (((uint8_t)v63 & 1) != 0) {
            v35 = *(uint32_u *)local_2550 & 0xfffffffe;
        } else if ((uint8_t)sub_1455b7940(as_f32((uint32_t)v77) * as_f32((uint32_t)v77) > v23, &local_2538) != 0) {
            v35 = *(uint32_u *)local_2550 & 0xfffffffe;
        } else {
            if (v75 == 0) {
                v81 = sub_144f20050(v76);
                if (v81 != 0) {
                    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v81 + 24, 0, (uint32_t)v74,   &v77);
                }
            }
            local_2508 = *(uint128_t *)((void *)v15 + 112);
            if ((uint8_t)sub_14044da70(&local_2508, v77) == 0) {
                v35 = *(uint32_u *)local_2550 | 1;
            } else {
                v35 = *(uint32_u *)local_2550 & 0xfffffffe;
            }
        }
        *(uint32_u *)local_2550 = v35;
        v82 = v24->f0x10_32;
        if ((v24->f0x1c_8 & 0x20) != 0 || 900.0f > v23) {
            v83 = (v24->f0x20_32 & 0x20) | (v82 & 0xffffffdf);
        } else {
            v83 = v82 | 0x20;
        }
        v24->f0x10_32 = v83;
        if (v82 != (uint32_t)v83) {
            sub_1409d2b10(v24, v82, v83);
        }
        v84 = sub_142d743e0(*(uint64_u *)(*(uint64_u *)&local_2534[20] + 8));
        v85 = v24->f0x10_32;
        if ((int8_t)v24->f0x1c_8 < 0) {
            v86 = (v24->f0x20_32 & 0x80) | (v85 & 0xffffff7f);
        } else {
            v86 = v85 | 0x80;
        }
        v24->f0x10_32 = v86;
        if (v85 == (uint32_t)v86) {
            v87 = v85;
        } else {
            sub_1409d2b10(v24, v85, v86);
            v87 = v24->f0x10_32;
        }
        v88 = (uint8_t)v84 ^ 1;
        v89 = sub_144def740(v87, 128);
        v90 = v24->f0x63_8;
        if ((v90 & 0x20) != 0) {
            v91 = (uint8_t)v89 | v88;
            if (v91 == 0) {
                v89 = (v89 & 0xffffffffffffff00) | v91;
                goto L_b100;
            }
        } else {
            v92 = *(float_u *)(*(uint64_u *)&g_147c32900 + v10 + 16);
            if ((v88 | (uint8_t)v89) == 0) {
                if (!(144.0f > v92)) goto L_b100;
                v89 = sub_1455b7940(1, &local_253c);
                if ((uint8_t)v89 != 0) goto L_b96;
                goto L_b100;
            }
            if (((uint8_t)v89 & ((144.0f > v92) & (uint8_t)v84)) == 1) {
                v24->f0x63_8 = v90 | 0x10;
            }
        }
        ((int8_t (*)(FD_ANYARGS))sub_1455b7940)(1, &local_253c,   &v89);
        if ((uint8_t)v84 == 0) {
        L_b96:
            v39 = *(uint32_u *)&local_2544[4];
            v93 = v87 & 0xffffffbf;
            v94 = (v24->f0x20_32 & 0x40) | v93;
            v24->f0x10_32 = v94;
            if (v87 == v94) {
                v89 = v93;
                goto L_b103;
            }
            ((void (*)(FD_ANYARGS))sub_1409d2b10)(v24, v87, v94,   &v89);
            goto L_b103;
        }
    L_b100:
        v95 = v87 | 0x40;
        v24->f0x10_32 = v95;
        if (v87 == v95) {
            *(uint32_u *)&g_147c328c0 = *(uint32_u *)&g_147c328c0 + 1;
            v39 = *(uint32_u *)&local_2544[4];
        } else {
            ((void (*)(FD_ANYARGS))sub_1409d2b10)(v24, v87, v95,   &v89);
            *(uint32_u *)&g_147c328c0 = *(uint32_u *)&g_147c328c0 + 1;
            v39 = *(uint32_u *)&local_2544[4];
        }
    L_b103:
        if (*(uint8_t *)&g_147c328b8 == 1) {
            v89 = sub_14011bac0(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), v15->f0xc2_16);
            if ((uint8_t)v89 != 0) {
                if ((v24->f0x1c_8 & 8) != 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_1455b7940)(1, local_2544,   &v89);
                } else if ((int32_t)v24->f0x4c_32 < 1) {
                    v96 = v15->f0x9c_32;
                    if (v11 <= 79) {
                        v97 = sub_144eacc20(v96);
                        v98 = *(float_u *)&g_146a1edfc;
                        if ((*(uint32_u *)&local_2534[4] & 0x800000) != 0) {
                            v99 = as_u32(v98);
                        } else {
                            v99 = 0x40a00000;
                        }
                        if ((uint64_t)v15 != *(uint64_u *)&local_2534[36]) {
                            v98 = as_f32(v99);
                        }
                        if ((uint8_t)v97 == 0) {
                            v98 = 0.0f;
                        }
                        if (v98 * v98 > v23) {
                            ((int8_t (*)(FD_ANYARGS))sub_1455b7940)(1, local_2544,   &v89);
                            goto L_b108;
                        }
                    }
                    if ((~v35 & (uint32_t)sub_142069d10(v96)) == 0) {
                        v100 = 64;
                        if ((*(uint32_u *)&local_2534[4] >> 23) & 1) {
                            v89 = sub_1455b7940(1, local_2544);
                            if ((uint8_t)v89 != 0) goto L_b108;
                        }
                        v101 = 0;
                        goto L_b111;
                    }
                    ((int8_t (*)(FD_ANYARGS))sub_1455b7940)(1, local_2544,   &v89);
                } else {
                    ((int8_t (*)(FD_ANYARGS))sub_1455b7940)(1, local_2544,   &v89);
                }
            }
        }
    L_b108:
        v101 = 1;
        if ((v24->f0x63_8 & 0x40) != 0) {
            v102 = *(uint64_u *)&local_2534[12];
            v103 = v102 + 1;
            *(uint32_u *)&local_20f0[4] = v103;
            *(ptr_u *)(local_2588 + ((uint64_t)v102 << 3) + 1184) = v15;
            *(uint64_u *)&local_2534[12] = v103;
            v100 = 0;
        } else {
            v100 = 0;
        }
    L_b111:
        v104 = v24->f0x63_8;
        v24->f0x63_8 = (v104 & 0xbf) | v100;
        if (v101 != 0) {
            sub_141fd7700(v24);
        } else if ((v104 & 0x40) != 0) {
            sub_141fd7700(v24);
        } else if ((uint8_t)sub_145047bf0(v15->f0x9c_32) != 0) {
            sub_141fd7700(v24);
        } else {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v15, 0x20018, 2, 1, 5);
            sub_141fd7700(v24);
        }
    L_b116:
        if (v39 != v35) {
            v24->f0x18_32 = v35 & 0x17;
            sub_141f65f30(v24);
        }
        v12 = *(uint16_u *)&g_147c32908;
    continue_b119:
        v11 = v11 + 1;
        v10 = v10 + 32;
    } while (v11 < v12);
    if (*(uint32_u *)&local_2534[12] != 0) {
        sub_141fd7740(local_20f0);
    }
    *(uint32_u *)&g_14800a19c = *(uint32_u *)&g_147c329c0;
    return;
}
