#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/animation/animation_140a1c520.h"
#include "americas/src/sub_story/game/renderer/renderer_14104eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141347730.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cf4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cf560.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/renderer/renderer_1450599f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145059a00.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"

int8_t sub_14329c020(struct s_14329c030_0 *a1)
{
    return sub_14329c030(a1);
}

int8_t sub_14329c030(struct s_14329c030_0 *a1)
{
    uint8_t local_9;

    sub_1425e8230(&local_9);
    sub_140369a80(a1, 43, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 61);
    if ((a1->f0x9940_8 & 2) != 0) {
        sub_145059a00(a1->f0x9950_32, 1, a1->f0x9954_32);
    }
    sub_1425e6c90();
    sub_144fc6c00();
    sub_144ed7e40(4);
    sub_1425ee930();
    sub_14329c100(a1);
    sub_1425e7060();
    if ((a1->f0x9940_8 & 2) != 0) {
        sub_1450599f0();
    }
    sub_145004160();
    return sub_1425e8330(local_9);
}

void sub_14329c100(struct s_14329c100_0 *a1)
{
    uint64_t v1, v2, v3, v12, v18, v31, v33, v44, v50, v57, v61;
    struct s_14329c100_34 *v4;
    uint32_t v5, v6, v7, v8, v9, v10;
    uint8_t v11, v15, v16, v17, v20, v21, v30, v32, v51;
    bool v13, v14;
    void *v19, *v22, *v23, *v36, *v37, *v46, *v47, *v49, *v55, *v59, *v60;
    struct s_14329c100_37 *v24;
    uint16_t v25, v56;
    uint32_t v26, v29;
    float v27;
    struct s_14329c100_39 *v28;
    struct s_14329c100_43 *v34;
    struct s_14329c100_42 *v35, *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v48, *v52, *v58;
    struct s_1409f6e80_1 *v53;
    struct s_143296780_2 *v54;
    uint8_t local_125;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[77];
    uint8_t local_98[64];

    sub_1400c4de0(0);
    v1 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 43);
    v2 = *(int32_u *)&g_14a210d14;
    local_10c = v1;
    v3 = v2 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x24_32;
    v6 = v4->f0x54_32;
    v7 = v4->f0x84_32;
    v8 = v4->f0xb4_32;
    v9 = v4->f0xe4_32;
    v10 = v4->f0x144_32;
    local_11c = v5;
    local_118 = v6;
    local_114 = v7;
    local_110 = v8;
    local_124 = v9;
    local_120 = v10;
    v11 = v6 > 0;
    v12 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v11;
    v13 = v8 > 0;
    v14 = v9 > 0;
    v15 = v10 > 0;
    v16 = (v5 > 0) | v15;
    v17 = (v7 > 0) | v11 | v16;
    v18 = ((int32_t (*)(FD_ANYARGS))sub_14329ceb0)(v16);
    local_100 = (uint64_t)a1;
    local_125 = v18;
    v19 = (void *)a1 + 1968;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = __clobbered_rdx;
    }
    v20 = v17 | v14;
    v21 = v13 | v14;
    v22 = (void *)*(uint64_t __seg_gs *)0x58;
    v23 = v19 + (uint64_t)*(uint8_t *)(*(uint64_u *)v22 + 4756) * 1840;
    local_108 = (uint64_t)v23;
    sub_145003ee0(v23, v12);
    local_f8 = *(uint128_t *)(local_100 + 0x9930);
    sub_1420cf4a0(&local_f8);
    sub_1420cf560(1);
    v24 = (struct s_14329c100_37 *)sub_145b68e80();
    v25 = *(uint16_u *)(v24->f0x8_64 + 58);
    v26 = (uint32_t)v25 >> ((v24->f0x12_8 >> 1) & 0xf);
    v27 = (float)(int32_t)(v26 + (v26 == 0));
    v28 = (struct s_14329c100_39 *)((void * (*)(FD_ANYARGS))sub_145b68e80)((uint8_t)v25);
    v29 = (uint32_t)*(uint16_u *)(v28->f0x8_64 + 56) >> ((v28->f0x12_8 >> 1) & 0xf);
    *(float_u *)local_e8 = (float)(int32_t)(v29 + (v29 == 0));
    *(float_u *)&local_e8[4] = v27;
    sub_145004770(local_e8);
    sub_145338c90();
    sub_144ff4a70(local_e8);
    *(uint8_t *)&local_e8[56] = 0;
    *(ptr_u *)&local_e8[8] = (void *)sub_14329ced0;
    if (*(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = v21 | v15;
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v31, 33);
    v32 = local_125;
    v33 = local_10c;
    v34 = (struct s_14329c100_43 *)local_108;
    if (v20 != 0) {
        sub_1425e6b10();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v35 = *(ptr_u *)v31;
        v36 = (void *)v34 + 1816;
        v37 = (void *)v35 + 0x12338;
        if ((((uint128_t)v34->f0x728_64 ^ (uint128_t)v35->f0x12348_64) | (*(uint128_u *)v36 ^ *(uint128_u *)v37)) != 0) {
            v35->f0x12348_64 = v34->f0x728_64;
            *(uint128_u *)v37 = *(uint128_u *)v36;
            v35->f0x12520_64 = ((uint32_t)((((uint128_t)v35->f0x12348_64 ^ (uint128_t)v35->f0x123c8_64) | (*(uint128_u *)v37 ^ *(uint128_u *)((void *)v35 + 0x123b8))) != 0) << 27) | (v35->f0x12520_64 & 0xfffffffff7ffffff);
        }
        if ((int32_t)local_11c >= 1) {
            sub_14329cef0(&g_148527e04, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v38 = *(ptr_u *)v31;
            if (v38->f0x12368_32 != 255) {
                v38->f0x12368_32 = 255;
                v38->f0x12520_64 = ((uint32_t)(v38->f0x123e8_32 != 255) << 25) | (v38->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3, 0, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_120 >= 1) {
            sub_14329cef0(&g_148527e1c, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = *(ptr_u *)v31;
            if (v39->f0x12368_32 != 255) {
                v39->f0x12368_32 = 255;
                v39->f0x12520_64 = ((uint32_t)(v39->f0x123e8_32 != 255) << 25) | (v39->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 288, 0, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_118 >= 1) {
            sub_14329cef0(&g_148527e04, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v40 = *(ptr_u *)v31;
            if (v40->f0x12368_32 != 255) {
                v40->f0x12368_32 = 255;
                v40->f0x12520_64 = ((uint32_t)(v40->f0x123e8_32 != 255) << 25) | (v40->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 48, 0, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_114 >= 1) {
            sub_14329cef0(&g_148527e10, *(uint32_u *)&g_146ade734);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v41 = *(ptr_u *)v31;
            if (v41->f0x12368_32 != 255) {
                v41->f0x12368_32 = 255;
                v41->f0x12520_64 = ((uint32_t)(v41->f0x123e8_32 != 255) << 25) | (v41->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 96, 3, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        if ((int32_t)local_124 >= 1) {
            sub_14329cef0(&g_148527e28, *(uint32_u *)&g_146ade730);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v42 = *(ptr_u *)v31;
            if (v42->f0x12368_32 != 0) {
                v42->f0x12368_32 = 0;
                v42->f0x12520_64 = ((uint32_t)(v42->f0x123e8_32 != 0) << 25) | (v42->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 192, 0, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
            sub_14329cef0(&g_148527e10, *(uint32_u *)&g_146ade734);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v43 = *(ptr_u *)v31;
            if (v43->f0x12368_32 != 255) {
                v43->f0x12368_32 = 255;
                v43->f0x12520_64 = ((uint32_t)(v43->f0x123e8_32 != 255) << 25) | (v43->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_144ff4760(*(uint64_u *)v3 + 192, 3, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144f8c2e0();
        }
        sub_1425e6c70();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = *(uint64_u *)v31 + 0x1237c;
        if (*(uint8_t *)v44 == 1) {
            *(uint8_t *)v44 = 0;
        }
    }
    if (v30 != 0) {
        sub_1425e6c60();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(ptr_u *)v31;
        v46 = (void *)v34 + 1816;
        v47 = (void *)v45 + 0x12338;
        if ((((uint128_t)v34->f0x728_64 ^ (uint128_t)v45->f0x12348_64) | (*(uint128_u *)v46 ^ *(uint128_u *)v47)) != 0) {
            v45->f0x12348_64 = v34->f0x728_64;
            *(uint128_u *)v47 = *(uint128_u *)v46;
            v45->f0x12520_64 = ((uint32_t)((((uint128_t)v45->f0x12348_64 ^ (uint128_t)v45->f0x123c8_64) | (*(uint128_u *)v47 ^ *(uint128_u *)((void *)v45 + 0x123b8))) != 0) << 27) | (v45->f0x12520_64 & 0xfffffffff7ffffff);
        }
        sub_14329cef0(&g_148527e22, *(uint32_u *)&g_146ade730);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v48 = *(ptr_u *)v31;
        if (v48->f0x12368_32 != 255) {
            v48->f0x12368_32 = 255;
            v48->f0x12520_64 = ((uint32_t)(v48->f0x123e8_32 != 255) << 25) | (v48->f0x12520_64 & 0xfffffffffdffffff);
        }
        if ((int32_t)local_110 >= 1) {
            sub_144ff4760(*(uint64_u *)v3 + 144, 2, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144e55d80(1.0f);
        }
        if ((int32_t)local_124 >= 1) {
            v49 = (void *)(*(uint64_u *)v3 + 192);
            *(uint8_t *)&local_e8[76] = 1;
            sub_144ff4760(v49, 2, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144e55d80(1.0f);
            *(uint8_t *)&local_e8[76] = 0;
        }
        if ((int32_t)local_120 >= 1) {
            sub_144ff4760(*(uint64_u *)v3 + 288, 2, 8, v33, 1, 0xffffffff, local_e8, 0);
            sub_144e55d80(1.0f);
        }
        sub_1425e6c70();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = *(uint64_u *)v31 + 0x1237c;
        if (*(uint8_t *)v50 == 1) {
            *(uint8_t *)v50 = 0;
        }
        sub_144f8c2e0();
    }
    v51 = v32 & v20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v31);
    if (v51 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = *(ptr_u *)v31;
        sub_1452d22e0(v52, 57);
        v53 = (struct s_1409f6e80_1 *)sub_1425e7400();
        v54 = (struct s_143296780_2 *)sub_141d18690();
        if (v52->f0x12368_32 != 255) {
            v52->f0x12368_32 = 255;
            v52->f0x12520_64 = ((uint32_t)(v52->f0x123e8_32 != 255) << 25) | (v52->f0x12520_64 & 0xfffffffffdffffff);
        }
        v55 = (void *)v52 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v55) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v55 = 0x3f8000003f800000;
            *(uint64_u *)(v55 + 8) = 0x3f8000003f800000;
            v52->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v52 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v52->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (v52->f0x12360_64 != -1) {
            v52->f0x12360_64 = 0xffffffffffffffff;
            v52->f0x12522_8 = v52->f0x12522_8 | 0x20;
        }
        sub_141347730(v53);
        v56 = *(uint16_u *)&g_148527e0c;
        if (v52->f0x1236e_16 != v56) {
            v52->f0x1236e_16 = v56;
            v52->f0x12520_64 = ((uint32_t)(v52->f0x123ee_16 != v56) << 20) | (v52->f0x12520_64 & 0xffffffffffefffff);
        }
        v57 = *(uint64_u *)&g_148fdc4e0;
        v34 = (struct s_14329c100_43 *)local_108;
        sub_1409f6e70(v34, v53, v54, v57, 0, 43);
        sub_1409f6e70(v34, v53, v54, v57, 1, 43);
        *(uint64_u *)local_98 = sub_1425e73c0(0);
        *(uint64_u *)&local_98[8] = sub_1425e73c0(1);
        *(uint64_u *)&local_98[16] = sub_1425e73c0(2);
        *(uint64_u *)&local_98[24] = sub_1425e73c0(3);
        *(uint64_u *)&local_98[32] = sub_1425e73c0(4);
        *(uint64_u *)&local_98[40] = sub_1425e73c0(5);
        *(uint64_u *)&local_98[48] = sub_1425e73c0(6);
        *(uint64_u *)&local_98[56] = sub_1425e73c0(7);
        sub_1414a06c0(v34, v53, v54, local_98, 43);
        sub_144fa7ab0(v52);
    }
    sub_1420cf560(0);
    sub_1425e6b10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(ptr_u *)v31;
    v59 = (void *)v34 + 1816;
    v60 = (void *)v58 + 0x12338;
    if ((((uint128_t)v34->f0x728_64 ^ (uint128_t)v58->f0x12348_64) | (*(uint128_u *)v59 ^ *(uint128_u *)v60)) != 0) {
        v58->f0x12348_64 = v34->f0x728_64;
        *(uint128_u *)v60 = *(uint128_u *)v59;
        v58->f0x12520_64 = ((uint32_t)((((uint128_t)v58->f0x12348_64 ^ (uint128_t)v58->f0x123c8_64) | (*(uint128_u *)v60 ^ *(uint128_u *)((void *)v58 + 0x123b8))) != 0) << 27) | (v58->f0x12520_64 & 0xfffffffff7ffffff);
    }
    sub_14104eb90(local_100 + 0x2ba0);
    sub_1425e6c70();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = *(uint64_u *)v31 + 0x1237c;
    if (*(uint8_t *)v61 == 1) {
        *(uint8_t *)v61 = 0;
    }
    sub_145003ee0(0, __noarg);
    sub_1400c4de0(1);
    return;
}

int32_t sub_14329ceb0(void)
{
    if ((*(uint64_u *)&g_147c177b0 & *(uint64_u *)&g_148fdc4e0) != 0) {
        return sub_14503cc20();
    }
    return 0;
}

void sub_14329ced0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    if ((a6 & 6) == 0) {
        sub_1450cc340(1.0f); return;
    }
    sub_1450cc340(0.0f); return;
}

void sub_14329cef0(struct s_14329cef0_0 *a1, uint32_t a2)
{
    int16_t v1, v7;
    uint64_t v2, v5, v6;
    struct s_14329cef0_35 *v3;
    uint8_t v4;
    void *v8;

    sub_1451faa30(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x2_16;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x1236e_16 != v1), 0)) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v4 = a1->f0x4_8;
    if (v3->f0x1236c_8 != v4) {
        v3->f0x1236c_8 = v4;
        v5 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v4), 0)) {
            v6 = v5 & 0xfffffffffff7ffff;
        } else {
            v6 = v5 | 0x80000;
        }
        v3->f0x12520_64 = v6;
    }
    v7 = a1->f0x0_16;
    if (v3->f0x12378_16 != v7) {
        v3->f0x12378_16 = v7;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    return;
}

void sub_14329d0a0(struct s_14329d0a0_0 *a1, struct s_14329d0a0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v14;
    float v8, v9, v11, v12, v13;

    v1 = (void *)a5;
    v2 = a2->f0x8_64;
    v3 = v_shuffle32x4(*(uint128_t *)a1, (uint128_t)a1->f0x10_32, 0, 4, 2, 3);
    v4 = v_fmul32x4(v2, (uint128_t)a2->f0x0_64);
    v5 = v_fmul32x4(v3, v4);
    v6 = v_fmul32x4(v3, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v6, insert128(v7, as_u32(as_f32((uint32_t)v7) - a1->f0x20_f32), 0, 32), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v8 = a1->f0x4_f32;
    v9 = a1->f0x14_f32;
    v10 = v_fmul32x4((uint128_t)a2->f0x8_64, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v9), 0, 4, 2, 3));
    v11 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(f32_fma(v9, v11, v8 * as_f32((uint32_t)v4)) - a1->f0x24_f32), 0, 1, 4, 3), v10, 0, 1, 2, 4);
    v12 = a1->f0x8_f32;
    v13 = a1->f0x18_f32;
    v14 = v_fmul32x4((uint128_t)a2->f0x8_64, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v13), 0, 4, 2, 3));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32(f32_fma(v13, v11, v12 * as_f32((uint32_t)v4)) - a1->f0x28_f32), 0, 1, 4, 3), v14, 0, 1, 2, 4);
    return;
}

uint64_t sub_14329d160(void)
{
    if ((uint8_t)sub_145070890() == 0) {
        return 0;
    }
    return sub_1425e6a60();
}

int8_t sub_14329d180(void)
{
    return ((*(uint8_t *)&g_1475311d0 & 0x10) >> 4) & *(uint8_t *)&g_148527e48;
}

void sub_14329d1a0(struct class_1463ddfb0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_14329d1a0_33 *v3;
    int32_t v4, v5;
    void *v7, *v9;
    struct s_14329d1a0_36 *v8, *v10, *v11;
    uint128_t local_98;
    uint8_t local_80[77];

    sub_1400c4de0(0);
    v1 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 43);
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0xe4_32;
    v5 = v3->f0x114_32;
    local_98 = *(uint128_t *)((void *)a1 + 0x9930);
    ((void (*)(FD_ANYARGS))sub_1420cf4a0)(&local_98, 43);
    sub_1420cf560(1);
    sub_144ff4a70(local_80);
    *(uint8_t *)&local_80[56] = 1;
    *(ptr_u *)&local_80[8] = (void *)sub_14329d4a0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v6, 31);
    sub_14329cef0(&g_148527e30, *(uint32_u *)&g_146ade740);
    if (v4 >= 1) {
        v7 = (void *)(*(uint64_u *)v2 + 192);
        *(uint8_t *)&local_80[76] = 1;
        sub_144ff4760(v7, 1, 8, v1, 1, 0, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)v6;
        if (v8->f0x12360_64 != -1) {
            v8->f0x12360_64 = 0xffffffffffffffff;
            v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        v9 = (void *)(*(uint64_u *)v2 + 192);
        *(uint32_u *)&local_80[68] = 5120;
        sub_144ff4760(v9, 0, 8, v1, 1, 0, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(ptr_u *)v6;
        if (v10->f0x12360_64 != -1) {
            v10->f0x12360_64 = 0xffffffffffffffff;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        *(uint32_u *)&local_80[68] = 0;
        *(uint8_t *)&local_80[76] = 0;
    }
    if (v5 >= 1) {
        sub_144ff4760(*(uint64_u *)v2 + 240, 1, 8, v1, 1, 0, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(ptr_u *)v6;
        if (v11->f0x12360_64 != -1) {
            v11->f0x12360_64 = 0xffffffffffffffff;
            v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
    }
    sub_144f8c2e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v6);
    sub_1420cf560(0);
    sub_1400c4de0(1);
    return;
}
