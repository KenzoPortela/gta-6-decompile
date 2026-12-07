#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/network/network_1404e0d20.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf40.h"
#include "americas/src/sub_story/game/task/ai_140e5e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5090.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_142015f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14337df00.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f07b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/physics/physics_14525c1b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439f1830(uint32_t a1)
{
    uint64_t v1, v3, v4, v5, v7, v12, v13, v15, v16, v17, v18, v27, v28, v29, v30, v31, v43, v44, v45,
        v48, v49, v50, v54, v55, v56, v63, v64, v66, v68, v71, v72, v75, v77, v78, v85, v86, v87, v88,
        v89, v90, v91, v92;
    void *v2, *v6, *v10, *v51, *v61, *v62, *v84;
    uint32_t v8, v9, v79, v81, v82;
    uint128_t v11, v59;
    bool v14, v20;
    struct s_1439f1830_39 *v19;
    uint8_t v21, v24, v33, v80;
    struct s_14517acd0_3 *v22;
    struct s_1439f1830_36 *v23, *v32, *v39, *v40, *v42, *v47, *v53, *v67, *v70, *v76, *v83;
    struct s_1439f1830_69 *v25;
    struct s_1439f1830_70 *v26;
    uint16_t v34, v35, v41, v46, v52, v65, v69, v74;
    struct s_1439f1830_48 *v36;
    struct s_1439f1830_50 *v37;
    struct s_1439f1830_52 *v38;
    struct s_1439f1830_59 *v57;
    int32_t v58;
    struct s_1439f1830_60 *v60;
    struct s_1439f1830_64 *v73;
    uint8_t local_afe;
    uint8_t local_afd;
    uint16_t local_afc;
    uint8_t local_afa[26];
    uint64_t local_ae0;
    uint8_t local_ad8[104];
    uint8_t local_a61[89];
    uint8_t local_9f9[89];
    uint8_t local_991[89];
    uint8_t local_929[89];
    uint8_t local_8c1[89];
    uint8_t local_859[89];
    uint8_t local_7f1[89];
    uint8_t local_798[1814];

    v1 = (uint64_t)*(uint32_u *)&g_146be7818 * 4112;
    if (*(uint32_u *)(g_1490c5164 + v1) == 0) {
        return;
    }
    *(uint64_u *)&local_afa[2] = v1;
    if ((uint8_t)a1 == 0) {
        *(uint64_u *)local_798 = sub_1452b8c10();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 1;
        v4 = (uint64_t)local_798;
    } else {
        *(uint64_u *)local_798 = sub_1452b8c10();
        if ((uint8_t)sub_140633770() == 0) {
            v5 = 0;
        } else {
            v5 = *(uint64_u *)&g_149188c38;
        }
        *(uint64_u *)&local_798[8] = v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 2;
        v4 = (uint64_t)local_798;
    }
    sub_1402aab70(*(uint64_u *)(*(uint64_u *)v2 + 4776), v3, v4, 0, 0, 0);
    *(ptr_u *)&local_7f1[65] = (void *)sub_141184a20;
    *(ptr_u *)&local_7f1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_7f1[81] = (void *)sub_140004380;
    sub_144ec6720();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint64_u *)v6 + 4776;
    sub_1452d22e0(*(uint64_u *)v7, 27);
    v8 = *(uint32_u *)&g_1499fecf8;
    v9 = *(uint32_u *)&g_1499fecfc;
    *(ptr_u *)&local_859[65] = (void *)sub_14337df00;
    *(ptr_u *)&local_859[73] = (void *)sub_140004380;
    *(ptr_u *)&local_859[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128, 128);
    }
    v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    local_ae0 = (uint64_t)v10;
    memcpy(local_798, v10, 1840);
    v11 = v_sitof32x4(insert128((uint128_t)v8, v9, 32, 32));
    *(uint128_u *)local_ad8 = insert128(0, (uint64_t)v11, 64, 64);
    *(uint64_u *)&local_ad8[16] = 0x3f80000000000000;
    sub_1451d1b40(local_798, local_ad8);
    if (*(uint8_t *)&local_798[1813] == 0) {
        *(uint64_u *)local_ad8 = 0x3f800000;
        *(uint64_u *)&local_ad8[8] = 0;
        *(uint64_u *)&local_ad8[24] = 0;
        *(uint64_u *)&local_ad8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_ad8[32] = 0;
        *(uint64_u *)&local_ad8[40] = 0x3f800000;
        *(uint128_t *)&local_ad8[48] = 0;
        sub_144e3d5c0(local_798, local_ad8, 0);
    }
    *(uint8_t *)&local_798[1813] = 1;
    sub_145003f30(local_798, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v12 = (uint64_t)local_9f9 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(ptr_u *)v12 = &local_ae0;
    }
    *(ptr_u *)&local_9f9[65] = (void *)sub_142015f30;
    *(ptr_u *)&local_9f9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_9f9[81] = (void *)sub_140004380;
    v13 = (uint64_t)&local_ad8[15] & 0xfffffffffffffff0;
    v14 = v13 == 0;
    if (v14) {
        v15 = (uint64_t)sub_142015f30;
        v16 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v13 = *(uint64_u *)v12;
        v15 = *(uint64_u *)&local_9f9[65];
        v16 = *(uint64_u *)&local_9f9[81];
    }
    *(uint64_u *)&local_ad8[80] = v15;
    *(ptr_u *)&local_ad8[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_ad8[96] = v16;
    v17 = (uint64_t)local_929 & 0xfffffffffffffff0;
    if (v17 != 0) {
        *(uint64_u *)v17 = *(uint64_u *)v13;
        v15 = *(uint64_u *)&local_ad8[80];
        v16 = *(uint64_u *)&local_ad8[96];
    }
    *(uint64_u *)&local_929[65] = v15;
    *(ptr_u *)&local_929[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_929[81] = v16;
    if (__builtin_expect(!!(v16 != 0), 1)) {
        ((fn_t)v16)(v13, v16, v15);
    }
    v18 = *(uint64_u *)&local_9f9[81];
    *(uint64_u *)&local_afa[18] = v17;
    if (v18 != 0) {
        ((fn_t)v18)(v12);
    }
    v19 = *(ptr_u *)&g_1490c5108;
    v20 = (uint8_t)a1 != 0;
    v21 = *(uint8_t *)(v20 ? (uint64_t)&g_146be7813 : (uint64_t)&g_146be7812);
    v22 = *(ptr_u *)(v20 ? (uint64_t)&g_1490c5118 : (uint64_t)&g_1490c5110);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v19->f0xc68_64, v19->f0xc70_64, *(uint64_u *)v7, v22, v21, 0);
    *(ptr_u *)&local_8c1[65] = (void *)sub_1439f2750;
    *(ptr_u *)&local_8c1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_8c1[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v7;
        v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_afe = v23->f0x1236c_8;
        if (v24 == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)v7;
            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)local_afa = v23->f0x1236e_16;
            if (v25->f0x8_8 != 0) {
                local_afc = v23->f0x12378_16;
            } else {
                sub_1455db994();
                v23 = *(ptr_u *)v7;
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_afc = v23->f0x12378_16;
                if (v26->f0x8_8 == 0) {
                    sub_1455db994();
                    v23 = *(ptr_u *)v7;
                }
            }
        } else {
            *(uint16_u *)local_afa = v23->f0x1236e_16;
            local_afc = v23->f0x12378_16;
        }
    } else {
        v23 = *(ptr_u *)v7;
        local_afe = v23->f0x1236c_8;
        *(uint16_u *)local_afa = v23->f0x1236e_16;
        local_afc = v23->f0x12378_16;
    }
    v27 = (uint64_t)local_a61 & 0xfffffffffffffff0;
    local_afd = v23->f0x1237d_8;
    if (v27 != 0) {
        *(ptr_u *)v27 = &local_afe;
        *(ptr_u *)(v27 + 8) = local_afa;
        *(ptr_u *)(v27 + 16) = &local_afc;
        *(ptr_u *)(v27 + 24) = &local_afd;
    }
    *(ptr_u *)&local_a61[65] = (void *)sub_1439f2920;
    *(ptr_u *)&local_a61[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_a61[81] = (void *)sub_140004380;
    if (v14) {
        v28 = (uint64_t)sub_1439f2920;
        v29 = (uint64_t)sub_140004380;
    } else {
        *(v256_u *)v13 = *(v256_u *)v27;
        v28 = *(uint64_u *)&local_a61[65];
        v29 = *(uint64_u *)&local_a61[81];
    }
    *(uint64_u *)&local_ad8[80] = v28;
    *(ptr_u *)&local_ad8[88] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_ad8[96] = v29;
    v30 = (uint64_t)local_991 & 0xfffffffffffffff0;
    if (v30 != 0) {
        *(v256_u *)v30 = *(v256_u *)v13;
        v28 = *(uint64_u *)&local_ad8[80];
        v29 = *(uint64_u *)&local_ad8[96];
    }
    *(uint64_u *)&local_991[65] = v28;
    *(ptr_u *)&local_991[73] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_991[81] = v29;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        ((fn_t)v29)(v13);
    }
    v31 = *(uint64_u *)&local_a61[81];
    if (v31 != 0) {
        ((fn_t)v31)(v27);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(ptr_u *)v7;
    v33 = *(uint8_t *)&g_14a9583d8;
    if (v32->f0x1236c_8 != v33) {
        v32->f0x1236c_8 = v33;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123ec_8 != v33) << 19) | (v32->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)v7;
    }
    v34 = *(uint16_u *)&g_149dd6f40;
    if (v32->f0x1236e_16 != v34) {
        v32->f0x1236e_16 = v34;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123ee_16 != v34) << 20) | (v32->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)v7;
    }
    v35 = *(uint16_u *)&g_146be7814;
    if (v32->f0x12378_16 != v35) {
        v32->f0x12378_16 = v35;
        v32->f0x12522_8 = v32->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)v7;
    }
    if (v32->f0x1237d_8 != 5) {
        v32->f0x1237d_8 = 5;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123fd_8 != 5) << 18) | (v32->f0x12520_64 & 0xfffffffffffbffff);
    }
    v36 = *(ptr_u *)(sub_144e6b070() + 8);
    v37 = *(ptr_u *)(sub_140cfaf40() + 8);
    v38 = *(ptr_u *)(sub_1415f2300() + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)v7;
    }
    if (v36 != NULL) {
        if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v32->f0x121a4_8 = 1;
            *(uint32_u *)local_ad8 = 0xffffffff;
            *(uint16_u *)&local_ad8[4] = 0xffff;
            sub_144dbce00(v32, 0, v36, local_ad8, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v37 != NULL) {
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v39 = *(ptr_u *)v7;
            v39->f0x121a4_8 = 1;
            *(uint32_u *)local_ad8 = 0xffffffff;
            *(uint16_u *)&local_ad8[4] = 0xffff;
            sub_144dbce00(v39, 0, v37, local_ad8, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v38 != NULL) {
        if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v40 = *(ptr_u *)v7;
            v40->f0x121a4_8 = 1;
            *(uint32_u *)local_ad8 = 0xffffffff;
            *(uint16_u *)&local_ad8[4] = 0xffff;
            sub_144dbce00(v40, 0, v38, local_ad8, 259);
        }
    }
    *(uint64_u *)&local_afa[10] = v30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_1490c5120;
    if (v41 != 0) {
        v42 = *(ptr_u *)v7;
        v43 = v36->f0x28_64;
        v44 = (uint32_t)v41 >> 2;
        v45 = (uint64_t)v42 + (v44 << 3) + 64;
        if (*(uint64_u *)v45 != v43) {
            *(uint64_u *)v45 = v43;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v42, v41, 0);
            *(uint16_u *)((void *)v42 + (v44 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(uint16_u *)&g_1490c5122;
    if (v46 != 0) {
        v47 = *(ptr_u *)v7;
        v48 = v37->f0x28_64;
        v49 = (uint32_t)v46 >> 2;
        v50 = (uint64_t)v47 + (v49 << 3) + 64;
        if (*(uint64_u *)v50 != v48) {
            *(uint64_u *)v50 = v48;
            v47->f0x20_64 = v47->f0x20_64 | ((uint64_t)1 << ((uint8_t)v46 & 3));
            sub_144d9dcb0(v47, v46, 0);
            *(uint16_u *)((void *)v47 + (v49 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = *(ptr_u *)&local_afa[2];
    v52 = *(uint16_u *)&g_1490c5124;
    if (v52 != 0) {
        v53 = *(ptr_u *)v7;
        v54 = v38->f0x28_64;
        v55 = (uint32_t)v52 >> 2;
        v56 = (uint64_t)v53 + (v55 << 3) + 64;
        if (*(uint64_u *)v56 != v54) {
            *(uint64_u *)v56 = v54;
            v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v52 & 3));
            sub_144d9dcb0(v53, v52, 0);
            *(uint16_u *)((void *)v53 + (v55 << 1) + 0x6200) = 0;
        }
    }
    v57 = *(ptr_u *)(g_1490c5168 + (uint64_t)v51);
    v58 = *(uint32_u *)(g_1490c5164 + (uint64_t)v51);
    if (v58 != 0) {
        *(ptr_u *)&local_afa[2] = (void *)v57 + ((int64_t)v58 << 5);
        v59 = insert128(v11, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11), 64, 64);
        do {
            v60 = (struct s_1439f1830_60 *)sub_1404e0d20(v57->f0x0_32);
            *(uint128_u *)(v57->f0x18_64 + 16) = v59;
            v61 = (void *)sub_144e319c0(v57->f0x8_32 * 40, 4, 1);
            v62 = (void *)sub_144e319c0(224, 1, 1);
            v63 = (int32_t)v57->f0x8_32;
            memcpy(v61, v57->f0x10_64, (v63 << 3) + (v63 << 5));
            memcpy(v62, v57->f0x18_64, 224);
            v64 = (int32_t)v57->f0x8_32;
            sub_144e4b670(v61, (v64 << 3) + (v64 << 5));
            sub_144e4b670(v62, 224);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v65 = *(uint16_u *)&g_1490c5126;
            if (v65 != 0) {
                v66 = (int32_t)v57->f0x8_32;
                v67 = *(ptr_u *)v7;
                v68 = (uint32_t)v65 >> 2;
                sub_144d9dcc0(v67, v65, v61, (v66 << 3) + (v66 << 5), 40, 0);
                sub_144d9dcb0(v67, v65, 0);
                *(uint16_u *)((void *)v67 + (v68 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v69 = *(uint16_u *)&g_1490c5128;
            if (v69 != 0) {
                v70 = *(ptr_u *)v7;
                v71 = (uint32_t)v69 >> 2;
                sub_144da8e30(v70, v69, v62, 224);
                sub_144da8e20(v70, v69, 0);
                *(uint16_u *)((void *)v70 + (v71 << 1) + 0x70c0) = 0;
            }
            v72 = v60->f0x70_64;
            if (v72 == 0) {
                v73 = *(ptr_u *)&g_149f361d0;
            } else {
                v73 = (struct s_1439f1830_64 *)sub_140134770(v72, 0);
                if (v73 == NULL) {
                    v73 = *(ptr_u *)&g_1490c7260;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v74 = *(uint16_u *)&g_1490c512a;
            if (v74 != 0) {
                v75 = v73->f0x28_64;
                v76 = *(ptr_u *)v7;
                v77 = (uint32_t)v74 >> 2;
                v78 = (uint64_t)v76 + (v77 << 3) + 64;
                if (*(uint64_u *)v78 != v75) {
                    *(uint64_u *)v78 = v75;
                    v76->f0x20_64 = v76->f0x20_64 | ((uint64_t)1 << ((uint8_t)v74 & 3));
                    sub_144d9dcb0(v76, v74, 0);
                    *(uint16_u *)((void *)v76 + (v77 << 1) + 0x6200) = 0;
                }
            }
            v79 = v57->f0x4_32;
            v80 = v60->f0x28_8;
            v81 = f32_to_i64_trunc(f32_round_ceil(*(float_u *)(v57->f0x18_64 + 52)));
            v82 = v81 > 127 ? 128 : v81;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v83 = *(ptr_u *)v7;
            if (v83->f0x12320_64 != 0) {
                v83->f0x12320_64 = 0;
                v83->f0x12522_8 = v83->f0x12522_8 | 0x80;
            }
            if (v83->f0x12530_32 != 0) {
                *(v256_t *)((void *)v83 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v83 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v83 + 0x12618) = v256(0, 0, 0, 0);
                v83->f0x12523_8 = v83->f0x12523_8 | 0x20;
            }
            v83->f0x12530_32 = 0;
            sub_144f54050(v83, (uint32_t)(((uint64_t)((v79 - 1) << (v80 & 0x1f)) << 1) + 2), v82, 0);
            if ((*(uint32_u *)v83->f0x12198_64 & 0xc000000) != 0) goto continue_b117;
            if ((uint8_t)sub_144e88f60(v83) == 0) goto continue_b117;
            v84 = (void *)v83->f0x12198_64;
            while ((*(uint32_u *)v84 & 0xe000000) != 0x2000000) {
                sub_140037a50(v84, 0, 1);
            }
            sub_140056cb0(v83, __noarg, __noarg);
        continue_b117:
            v57 = (void *)v57 + 32;
        } while ((uint64_t)v57 != *(uint64_u *)&local_afa[2]);
    }
    v85 = *(uint64_u *)&local_afa[10];
    ((fn_t)*(uint64_u *)&local_991[65])(v85);
    v86 = *(uint64_u *)&local_991[81];
    if (v86 != 0) {
        ((fn_t)v86)(v85);
    }
    sub_1439f2750();
    v87 = *(uint64_u *)&local_8c1[81];
    v88 = *(uint64_u *)&local_afa[18];
    if (v87 != 0) {
        ((fn_t)v87)((uint64_t)local_8c1 & 0xfffffffffffffff0);
    }
    ((fn_t)*(uint64_u *)&local_929[65])(v88);
    v89 = *(uint64_u *)&local_929[81];
    if (v89 != 0) {
        ((fn_t)v89)(v88);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v7);
    v90 = *(uint64_u *)&local_859[81];
    if (v90 != 0) {
        ((fn_t)v90)((uint64_t)local_859 & 0xfffffffffffffff0);
    }
    sub_144ec6670();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = *(uint64_u *)v7 + 0x1237c;
    if (*(uint8_t *)v91 == 1) {
        *(uint8_t *)v91 = 0;
    }
    v92 = *(uint64_u *)&local_7f1[81];
    if (v92 != 0) {
        ((fn_t)v92)((uint64_t)local_7f1 & 0xfffffffffffffff0);
    }
    return;
}

struct s_1439f2750_16 *sub_1439f2750(void)
{
    struct s_1439f2750_16 *v1;
    struct s_1439f2750_35 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v8, v9, v11, v12, v14;
    uint16_t v7, v13;
    uint32_t v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_1439f2750_35 *)v1->f0x12748_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0xa_8;
        if ((v3 & 0xf) != 0) {
            if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
                v4 = v1->f0x12750_8;
                if (v1->f0x1236c_8 != v4) {
                    v1->f0x1236c_8 = v4;
                    v5 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123ec_8 == v4), 0)) {
                        v6 = v5 & 0xfffffffffff7ffff;
                    } else {
                        v6 = v5 | 0x80000;
                    }
                    v1->f0x12520_64 = v6;
                }
            }
            if ((v3 & 2) != 0) {
                v7 = v1->f0x12752_16;
                if (v1->f0x1236e_16 != v7) {
                    v1->f0x1236e_16 = v7;
                    v8 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123ee_16 == v7), 0)) {
                        v9 = v8 & 0xffffffffffefffff;
                    } else {
                        v9 = v8 | 0x100000;
                    }
                    v1->f0x12520_64 = v9;
                }
            }
            if (__builtin_expect(!!((v3 & 8) != 0), 1)) {
                v10 = v1->f0x12758_32;
                if (v1->f0x12368_32 != v10) {
                    v1->f0x12368_32 = v10;
                    v11 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123e8_32 == v10), 0)) {
                        v12 = v11 & 0xfffffffffdffffff;
                    } else {
                        v12 = v11 | 0x2000000;
                    }
                    v1->f0x12520_64 = v12;
                }
            }
            if ((v3 & 4) != 0) {
                v13 = v1->f0x12754_16;
                if (v1->f0x12378_16 != v13) {
                    v1->f0x12378_16 = v13;
                    v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v1->f0x12748_64 = 0;
    if (v1->f0x12330_64 != 0) {
        v1->f0x12330_64 = 0;
        v14 = v1->f0x12520_64;
        v1->f0x12520_64 = v1->f0x123b0_64 == 0 ? v14 & 0xfffffff37f46ffff : v14 | 0x480b90000;
    }
    return v1;
}

struct s_1439f2920_16 *sub_1439f2920(struct s_1439f2920_0 *a1)
{
    uint8_t v1, v6;
    uint64_t v2;
    struct s_1439f2920_16 *v3;
    uint16_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)a1->f0x0_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)a1->f0x8_64;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint16_u *)a1->f0x10_64;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint8_t *)a1->f0x18_64;
    if (v3->f0x1237d_8 != v6) {
        v3->f0x1237d_8 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != v6) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    return v3;
}

void sub_1439f2ab0(void)
{
    uint64_t v1, v3, v5, v6, v7, v9, v11, v12;
    void *v2, *v8;
    int32_t v4, v10;

    v1 = (uint64_t)*(uint32_u *)&g_1490c7308 * 0x42010;
    v2 = *(ptr_u *)(g_1490c7318 + v1);
    v3 = v1 + (uint64_t)g_1490c7314;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (int64_t)v4 * 1056;
        v6 = 0;
        do {
            *(uint64_u *)(v2 + v6) = 32;
            v6 = v6 + 1056;
        } while (v5 != v6);
    }
    *(uint32_u *)v3 = 0;
    v7 = (uint64_t)*(uint32_u *)&g_146be82c4 * 0x42010;
    v8 = *(ptr_u *)(g_1490c7318 + v7);
    v9 = v7 + (uint64_t)g_1490c7314;
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = (int64_t)v10 * 1056;
        v12 = 0;
        do {
            *(uint64_u *)(v8 + v12) = 32;
            v12 = v12 + 1056;
        } while (v11 != v12);
    }
    *(uint32_u *)v9 = 0;
    return;
}

void sub_1439f2b50(void)
{
    uint64_t v1;

    sub_140c99be0(&g_1491ace60);
    v1 = *(uint64_u *)&g_1491ace68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1491ace68 = 0;
    return;
}

void sub_1439f2b90(struct s_144fc6950_2 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13, v14, v16, v17, v18, v19, v24, v25, v26, v27, v28, v33, v34,
        v35, v36, v37, v38;
    void *v8, *v12;
    struct s_1439f2b90_34 *v9;
    int32_t v10, v11;
    bool v15;
    struct s_1439f2b90_35 *v20, *v29;
    uint8_t v21, v30;
    struct s_1439f2b90_45 *v22;
    struct s_1439f2b90_46 *v23;
    uint16_t v31, v32;
    uint8_t local_b3e;
    uint8_t local_b3d;
    uint16_t local_b3c;
    uint16_t local_b3a;
    uint64_t local_b38;
    uint64_t local_b30;
    uint8_t local_b28[16];
    uint8_t local_b18[104];
    uint8_t local_a99[89];
    uint8_t local_a31[89];
    uint8_t local_9c9[89];
    uint8_t local_961[89];
    uint8_t local_8f9[89];
    uint8_t local_891[89];
    uint8_t local_829[89];
    uint8_t local_7c1[89];
    uint64_t local_768;
    uint8_t local_759[1799];

    local_b38 = (uint64_t)a2;
    v1 = (uint64_t)local_9c9 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_b38;
    }
    v2 = (uint64_t)local_759 & 0xfffffffffffffff0;
    *(ptr_u *)&local_9c9[65] = (void *)sub_1439f3350;
    *(ptr_u *)&local_9c9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_9c9[81] = (void *)sub_140004380;
    if (v2 == 0) {
        v3 = (uint64_t)sub_1439f3350;
        v4 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v2 = *(uint64_u *)v1;
        v3 = *(uint64_u *)&local_9c9[65];
        v4 = *(uint64_u *)&local_9c9[81];
    }
    *(uint64_u *)&local_759[65] = v3;
    *(ptr_u *)&local_759[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_759[81] = v4;
    v5 = (uint64_t)local_891 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(uint64_u *)v5 = *(uint64_u *)v2;
        v3 = *(uint64_u *)&local_759[65];
        v4 = *(uint64_u *)&local_759[81];
    }
    *(uint64_u *)&local_891[65] = v3;
    *(ptr_u *)&local_891[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_891[81] = v4;
    if (v4 != 0) {
        ((fn_t)v4)(v2, v4, v3);
    }
    v6 = *(uint64_u *)&local_9c9[81];
    if (v6 != 0) {
        ((fn_t)v6)(v1);
    }
    v7 = local_b38;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    local_768 = v7;
    sub_1402aab70(v9->f0x12a8_64, v7 != 0, &local_768, a1, 0, 1);
    *(ptr_u *)&local_7c1[65] = (void *)sub_141184a20;
    *(ptr_u *)&local_7c1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_7c1[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128, 128);
    }
    sub_1452d22e0(v9->f0x12a8_64, 26);
    *(ptr_u *)&local_829[65] = (void *)sub_14337df00;
    *(ptr_u *)&local_829[73] = (void *)sub_140004380;
    *(ptr_u *)&local_829[81] = (void *)sub_140004380;
    sub_1406393d0(&g_14a4dc080, local_b28);
    v10 = *(uint32_u *)&g_1499fecf8;
    v11 = *(uint32_u *)&g_1499fecfc;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    local_b30 = (uint64_t)v12;
    memcpy(&local_768, v12, 1840);
    *(float_u *)&local_b18[8] = (float)v10;
    *(uint64_u *)local_b18 = 0;
    *(float_u *)&local_b18[12] = (float)v11;
    *(uint64_u *)&local_b18[16] = 0x3f80000000000000;
    sub_1451d1b40(&local_768, local_b18);
    if (*(uint8_t *)&local_759[1798] == 0) {
        *(uint64_u *)local_b18 = 0x3f800000;
        *(uint64_u *)&local_b18[8] = 0;
        *(uint64_u *)&local_b18[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b18[24] = 0;
        *(uint64_u *)&local_b18[32] = 0;
        *(uint64_u *)&local_b18[40] = 0x3f800000;
        *(uint128_t *)&local_b18[48] = 0;
        sub_144e3d5c0(&local_768, local_b18, 0);
    }
    *(uint8_t *)&local_759[1798] = 1;
    sub_145003f30(&local_768, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v13 = (uint64_t)local_a31 & 0xfffffffffffffff0;
    if (v13 != 0) {
        *(ptr_u *)v13 = &local_b30;
    }
    *(ptr_u *)&local_a31[65] = (void *)sub_142015f30;
    *(ptr_u *)&local_a31[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a31[81] = (void *)sub_140004380;
    v14 = (uint64_t)&local_b18[15] & 0xfffffffffffffff0;
    v15 = v14 == 0;
    if (v15) {
        v16 = (uint64_t)sub_142015f30;
        v17 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v14 = *(uint64_u *)v13;
        v16 = *(uint64_u *)&local_a31[65];
        v17 = *(uint64_u *)&local_a31[81];
    }
    *(uint64_u *)&local_b18[80] = v16;
    *(ptr_u *)&local_b18[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_b18[96] = v17;
    v18 = (uint64_t)local_8f9 & 0xfffffffffffffff0;
    if (v18 != 0) {
        *(uint64_u *)v18 = *(uint64_u *)v14;
        v16 = *(uint64_u *)&local_b18[80];
        v17 = *(uint64_u *)&local_b18[96];
    }
    *(uint64_u *)&local_8f9[65] = v16;
    *(ptr_u *)&local_8f9[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_8f9[81] = v17;
    if (v17 != 0) {
        ((fn_t)v17)(v14, v17, v16);
    }
    v19 = *(uint64_u *)&local_a31[81];
    if (v19 != 0) {
        ((fn_t)v19)(v13);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
        v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_b3e = v20->f0x1236c_8;
        if (v21 == 0) {
            sub_1455db994();
            v20 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
            v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_b3a = v20->f0x1236e_16;
            if (v22->f0x8_8 != 0) {
                local_b3c = v20->f0x12378_16;
            } else {
                sub_1455db994();
                v20 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_b3c = v20->f0x12378_16;
                if (v23->f0x8_8 == 0) {
                    sub_1455db994();
                    v20 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
                }
            }
        } else {
            local_b3a = v20->f0x1236e_16;
            local_b3c = v20->f0x12378_16;
        }
    } else {
        v20 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
        local_b3e = v20->f0x1236c_8;
        local_b3a = v20->f0x1236e_16;
        local_b3c = v20->f0x12378_16;
    }
    v24 = (uint64_t)local_a99 & 0xfffffffffffffff0;
    local_b3d = v20->f0x1237d_8;
    if (v24 != 0) {
        *(ptr_u *)v24 = &local_b3e;
        *(ptr_u *)(v24 + 8) = &local_b3a;
        *(ptr_u *)(v24 + 16) = &local_b3c;
        *(ptr_u *)(v24 + 24) = &local_b3d;
    }
    *(ptr_u *)&local_a99[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_a99[65] = (void *)sub_1439f2920;
    *(ptr_u *)&local_a99[81] = (void *)sub_140004380;
    if (v15) {
        v25 = (uint64_t)sub_1439f2920;
        v26 = (uint64_t)sub_140004380;
    } else {
        v25 = *(uint64_u *)&local_a99[65];
        *(v256_u *)v14 = *(v256_u *)v24;
        v26 = *(uint64_u *)&local_a99[81];
    }
    *(uint64_u *)&local_b18[80] = v25;
    *(ptr_u *)&local_b18[88] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_b18[96] = v26;
    v27 = (uint64_t)local_961 & 0xfffffffffffffff0;
    if (v27 != 0) {
        *(v256_u *)v27 = *(v256_u *)v14;
        v25 = *(uint64_u *)&local_b18[80];
        v26 = *(uint64_u *)&local_b18[96];
    }
    *(uint64_u *)&local_961[65] = v25;
    *(ptr_u *)&local_961[73] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_961[81] = v26;
    if (v26 != 0) {
        ((fn_t)v26)(v14);
    }
    v28 = *(uint64_u *)&local_a99[81];
    if (v28 != 0) {
        ((fn_t)v28)(v24);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
    v30 = *(uint8_t *)&g_14a9583d8;
    if (v29->f0x1236c_8 != v30) {
        v29->f0x1236c_8 = v30;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ec_8 != v30) << 19) | (v29->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
    }
    v31 = *(uint16_u *)&g_14909ebc0;
    if (v29->f0x1236e_16 != v31) {
        v29->f0x1236e_16 = v31;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v31) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = (struct s_1439f2b90_35 *)v9->f0x12a8_64;
    }
    v32 = *(uint16_u *)&g_1490c72d2;
    if (v29->f0x12378_16 != v32) {
        v29->f0x12378_16 = v32;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
    }
    sub_1439f33e0(0, local_b28);
    ((fn_t)*(uint64_u *)&local_961[65])(v27);
    v33 = *(uint64_u *)&local_961[81];
    if (v33 != 0) {
        ((fn_t)v33)(v27);
    }
    ((fn_t)*(uint64_u *)&local_8f9[65])(v18);
    v34 = *(uint64_u *)&local_8f9[81];
    if (v34 != 0) {
        ((fn_t)v34)(v18);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(v9->f0x12a8_64);
    v35 = *(uint64_u *)&local_829[81];
    if (v35 != 0) {
        ((fn_t)v35)((uint64_t)local_829 & 0xfffffffffffffff0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = v9->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v36 == 1) {
        *(uint8_t *)v36 = 0;
    }
    v37 = *(uint64_u *)&local_7c1[81];
    if (v37 != 0) {
        ((fn_t)v37)((uint64_t)local_7c1 & 0xfffffffffffffff0);
    }
    ((fn_t)*(uint64_u *)&local_891[65])(v5);
    v38 = *(uint64_u *)&local_891[81];
    if (v38 != 0) {
        ((fn_t)v38)(v5);
    }
    return;
}

void sub_1439f3350(void *a1)
{
    struct s_1439f3350_34 *v1;
    struct s_1439f3350_35 *v2;
    struct s_1439f3350_36 *v3;
    struct s_1439f3350_37 *v4;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_u *)a1;
    if (v1 != NULL) {
        v2 = (struct s_1439f3350_35 *)v1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint16_u *)&local_10[4] = v1->f0x1c_16;
            v4 = (struct s_1439f3350_37 *)v3->f0x12a8_64;
            *(uint32_u *)local_10 = v1->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v2, local_10, 259);
        }
    }
    return;
}

void sub_1439f33e0(uint32_t a1, uint64_t a2)
{
    uint128_t xmm12;
    uint64_t v1, v2, v3, v4, v9, v13, v23, v24, v32, v38, v39, v41, v46, v47, v48, v50, v52, v58, v69,
        v77, v78;
    struct s_1439f33e0_33 *v5;
    uint8_t v6;
    struct s_14517acd0_3 *v7;
    void *v8, *v14, *v15, *v17, *v27, *v31, *v37, *v53, *v63, *v64, *v66, *v73, *v76;
    struct s_1439f33e0_36 *v10;
    uint32_t v11, v16, v18, v21, v30, v54, v56, v61, v65, v70, v72, v75;
    int64_t v12;
    struct s_1439f33e0_38 *v19;
    struct s_1439f33e0_39 *v20;
    struct s_1439f33e0_40 *v22;
    uint128_t v25, v28, v29, v33, v34, v35, v36, v62;
    float v26, v49;
    uint16_t v40, v45, v67;
    struct s_140004430_0 *v42;
    struct s_1439f33e0_43 *v43;
    struct s_1439f33e0_44 *v44;
    struct s_1439f33e0_45 *v51;
    struct s_1439f33e0_46 *v55;
    struct s_1439f33e0_47 *v57;
    struct s_1455be050_1 *v59;
    struct s_1455be050_1 *v60;
    struct s_1439f33e0_49 *v68, *v71, *v74;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[48];
    uint8_t local_258[240];
    uint128_t local_168;
    uint8_t local_141[89];

    v1 = *(uint32_u *)&g_146be82c4;
    *(uint64_u *)&local_288[32] = a2;
    v2 = v1 * 0x42010;
    v3 = v2 + (uint64_t)g_1490c7314;
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    local_2b0 = a1;
    v4 = a1;
    v5 = *(ptr_u *)&g_1490c72c8;
    v6 = *(uint8_t *)(g_1490c72d0 + v4);
    v7 = *(ptr_u *)(g_1490c72d8 + (v4 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(208);
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 4776;
    sub_14517acd0(v5->f0xc68_64, v5->f0xc70_64, *(uint64_u *)v9, v7, v6, 0);
    *(ptr_u *)&local_141[65] = (void *)sub_1439f2750;
    *(ptr_u *)&local_141[73] = (void *)sub_140004380;
    *(ptr_u *)&local_141[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128, 128);
    }
    v10 = *(ptr_u *)v9;
    local_2a8 = v9;
    if (v10->f0x1237d_8 != 5) {
        v10->f0x1237d_8 = 5;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123fd_8 != 5) << 18) | (v10->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (__builtin_expect(!!(*(int32_u *)v3 >= 1), 1)) {
        v11 = local_2b0;
        local_2ac = v11 != 0 ? (uint32_t)(v11 == 1) << 2 : 14;
        v12 = 0;
        v13 = 40;
        do {
            v14 = *(ptr_u *)(g_1490c7318 + v2);
            v15 = v14 + v12 * 1056;
            v16 = *(uint32_u *)(v15 + 1044);
            if (v16 == 0) goto continue_b76;
            v17 = v15 + 4;
            v18 = *(uint32_u *)v17;
            if (v18 == 0) goto continue_b76;
            v19 = (struct s_1439f33e0_38 *)sub_1404181e0(v16);
            if (v19 == NULL) goto continue_b76;
            v20 = (struct s_1439f33e0_39 *)sub_14526f730(v19->f0x2c_32);
            if (v20 == NULL) goto continue_b76;
            v21 = v20->f0x30_32;
            if (v21 == 0) goto continue_b76;
            v22 = *(ptr_u *)&local_288[32];
            v23 = v22->f0x0_64;
            v24 = v22->f0x8_64;
            v25 = v_fsub32x4((uint128_t)v24, (uint128_t)v23);
            v26 = f32_min_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3))) * 0.5f;
            v27 = v15 + 8;
            v28 = *(uint64_u *)v27;
            v29 = v_shuffle64x2(v28, v28, 0, 0);
            if (__builtin_expect(!!(v18 != 1), 0)) {
                v30 = local_2b0;
                v31 = v14 + v13;
                v32 = (uint64_t)v18 - 1;
                do {
                    v33 = *(uint64_u *)v31;
                    v34 = v_shuffle64x2(v33, v33, 0, 0);
                    v29 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v29, v34), v_fcmp_olt32x4(v34, v29), 4, 5, 2, 3), v29, v34);
                    v31 = v31 + 32;
                    v32 = v32 - 1;
                } while (v32 != 0);
            } else {
                v30 = local_2b0;
            }
            v35 = v_fadd32x4(u128(0xc2480000c2480000, 0x4248000042480000), v29);
            if (v30 == 0) {
                v36 = ((uint128_t)v23 << 64) | v24;
                if ((v_shuffle32x4(v_fcmp_ugt32x4(v36, v35), v_fcmp_ugt32x4(v35, v36), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b76;
            } else if ((~v_fcmp_uge32x4(insert128(v35, v24, 64, 64), v_shuffle32x4(v35, (uint128_t)v23, 4, 5, 2, 3)) & v_eq32x4(xmm12, xmm12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b76;
            v37 = (void *)sub_144e319c0(v18 << 5, 4, 1);
            v38 = *(uint32_u *)v17;
            *(ptr_u *)&local_288[40] = v27;
            memcpy(v37, v27, v38 << 5);
            v39 = *(uint32_u *)v17;
            local_2a0 = (uint64_t)v37;
            sub_144e4b670(v37, v39 << 5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v40 = *(uint16_u *)&g_1490c72ea;
            if (v40 != 0) {
                v41 = (uint32_t)v40 >> 2;
                v42 = *(ptr_u *)local_2a8;
                sub_144d9dcc0(v42, v40, local_2a0, (uint64_t)*(uint32_u *)v17 << 5, 32, 0);
                sub_144d9dcb0(v42, v40, 0);
                *(uint16_u *)((void *)v42 + (v41 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v43 = *(ptr_u *)local_2a8;
            v44 = (struct s_1439f33e0_44 *)sub_14525c1b0();
            v45 = *(uint16_u *)&g_1490c72ec;
            if (v45 != 0) {
                v46 = v44->f0x28_64;
                v47 = (uint32_t)v45 >> 2;
                v48 = (uint64_t)v43 + (v47 << 3) + 64;
                if (*(uint64_u *)v48 != v46) {
                    *(uint64_u *)v48 = v46;
                    v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
                    sub_144d9dcb0(v43, v45, 0);
                    *(uint16_u *)((void *)v43 + (v47 << 1) + 0x6200) = 0;
                }
            }
            v49 = f32_max_x86(0.0f, v26);
            v50 = *(uint16_u *)&g_1490c7300;
            v51 = *(ptr_u *)&g_1490c72f8;
            do {
                v52 = v50 >> 1;
                v53 = (void *)v51 + (v52 << 4);
                v54 = *(uint32_u *)v53;
                v50 = v54 >= v21 ? v52 : ~v52 + v50;
                v51 = (struct s_1439f33e0_45 *)(v54 < v21 ? (uint64_t)v53 + 16 : (uint64_t)v51);
            } while ((int64_t)v50 > 0);
            v55 = (struct s_1439f33e0_46 *)v51->f0x8_64;
            v56 = v55->f0x4_32;
            if (v56 == 0) goto continue_b76;
            v57 = (struct s_1439f33e0_47 *)v55->f0x8_64;
            v58 = ((uint64_t)v56 << 7) + ((uint64_t)v56 << 3) + (uint64_t)v57;
            local_2a0 = v58;
            do {
                if (v57->f0x0_8 != 1) goto continue_b66;
                local_290 = 0;
                v59 = (struct s_1455be050_1 *)sub_140134770(v57->f0x8_64, &local_290);
                if (v59 == NULL) goto continue_b66;
                local_298 = 0;
                v60 = (struct s_1455be050_1 *)sub_140134770(v57->f0x10_64, &local_298);
                if (v60 == NULL) goto continue_b66;
                v61 = *(uint32_u *)&g_14abbef40;
                *(v256_u *)&local_258[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                *(uint32_u *)local_258 = *(uint32_u *)v17;
                *(uint32_u *)&local_258[8] = v61;
                *(uint32_u *)&local_258[4] = v57->f0x18_32;
                *(float_u *)&local_258[12] = 1.0f / v57->f0x1c_f32;
                *(uint64_u *)&local_258[16] = v57->f0x4c_64;
                *(uint64_u *)&local_258[24] = v57->f0x7c_64;
                *(uint64_u *)&local_258[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4((uint128_t)v23, (uint128_t)v24));
                *(float_u *)&local_258[40] = v49;
                *(uint32_u *)&local_258[44] = 0x41200000;
                sub_144e75fe0(&local_168);
                v62 = local_168;
                v63 = *(ptr_u *)&local_288[40];
                *(uint64_u *)&local_258[48] = v62;
                *(uint32_u *)&local_258[56] = (uint32_t)(v62 >> 64);
                *(uint32_u *)&local_258[60] = v57->f0x4_32;
                v64 = v63 + ((uint64_t)(*(uint32_u *)v17 - 1) << 5);
                *(uint64_u *)&local_258[64] = *(uint64_u *)v64;
                *(uint32_u *)&local_258[72] = *(uint32_u *)(v64 + 8);
                *(uint128_u *)&local_258[76] = insert128(v_shuffle32x4((uint128_t)v57->f0x68_32, (uint128_t)*(uint32_u *)(v15 + 1032), 0, 4, 2, 3), *(uint64_u *)(v15 + 1036), 64, 64);
                *(uint32_u *)&local_258[92] = v57->f0x48_32;
                *(uint64_u *)&local_258[96] = v57->f0x60_64;
                *(uint64_u *)&local_258[104] = v57->f0x6c_64;
                *(uint64_u *)&local_258[112] = v57->f0x30_64;
                *(uint64_u *)&local_258[120] = v57->f0x38_64;
                *(uint64_u *)&local_258[152] = v57->f0x40_64;
                *(uint64_u *)&local_258[128] = v57->f0x54_64;
                *(uint32_u *)&local_258[136] = v57->f0x5c_32;
                *(uint32_u *)&local_258[140] = 0x40000000;
                *(uint64_u *)&local_258[144] = v57->f0x74_64;
                *(uint64_u *)&local_258[160] = v57->f0x20_64;
                *(uint32_u *)&local_258[168] = v57->f0x28_32;
                v65 = v57->f0x2c_8;
                *(uint32_u *)&local_258[172] = v65;
                if (v57->f0x2d_8 == 1) {
                    *(uint32_u *)&local_258[172] = v65 | 2;
                }
                sub_1455be050(&local_258[176], v59, local_290);
                sub_1455be050(&local_258[208], v60, local_298);
                v66 = (void *)local_2a8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v67 = *(uint16_u *)&g_1490c72e8;
                if (v67 != 0) {
                    v68 = *(ptr_u *)v66;
                    v69 = (uint32_t)v67 >> 2;
                    sub_144da8e20(v68, v67, sub_144e3d460(v68, v67, local_258, 240));
                    *(uint16_u *)((void *)v68 + (v69 << 1) + 0x70c0) = 0;
                    v66 = (void *)local_2a8;
                }
                *(uint128_t *)local_288 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144da1210(*(uint64_u *)v66, local_288, 4, 0);
                v70 = (*(uint32_u *)v17 - 1) * v57->f0x18_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v71 = *(ptr_u *)v66;
                if (v71->f0x12320_64 != 0) {
                    v71->f0x12320_64 = 0;
                    v71->f0x12522_8 = v71->f0x12522_8 | 0x80;
                }
                if (v71->f0x12530_32 != 0) {
                    *(v256_t *)((void *)v71 + 0x12500) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x124e0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x124c0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x124a0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x12480) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x12460) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x12440) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v71 + 0x12420) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x12538) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v71 + 0x12618) = v256(0, 0, 0, 0);
                    v71->f0x12523_8 = v71->f0x12523_8 | 0x20;
                }
                v72 = local_2ac;
                v71->f0x12530_32 = 0;
                sub_144f54050(v71, v72, v70, 0);
                if ((*(uint32_u *)v71->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v71) != 0) {
                        v73 = (void *)v71->f0x12198_64;
                        while ((*(uint32_u *)v73 & 0xe000000) != 0x2000000) {
                            *(ptr_u *)&local_288[24] = v73;
                            sub_140037a50(v73, 0, 1);
                            v73 = *(ptr_u *)&local_288[24];
                        }
                        sub_140056cb0(v71, __noarg, __noarg);
                    }
                }
                if (v57->f0x2d_8 == 1) {
                    *(uint32_u *)local_288 = 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144da1210(*(uint64_u *)v66, local_288, 4, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v74 = *(ptr_u *)v66;
                    if (v74->f0x12320_64 != 0) {
                        v74->f0x12320_64 = 0;
                        v74->f0x12522_8 = v74->f0x12522_8 | 0x80;
                    }
                    if (v74->f0x12530_32 != 0) {
                        *(v256_t *)((void *)v74 + 0x12500) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x124e0) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x124c0) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x124a0) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x12480) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x12460) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x12440) = v256(0, 0, 0, 0);
                        *(v256_t *)((void *)v74 + 0x12420) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x12538) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x12558) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x12578) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x12598) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x125b8) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x125d8) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x125f8) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v74 + 0x12618) = v256(0, 0, 0, 0);
                        v74->f0x12523_8 = v74->f0x12523_8 | 0x20;
                    }
                    v75 = local_2ac;
                    v74->f0x12530_32 = 0;
                    sub_144f54050(v74, v75, v70, 0);
                    if ((*(uint32_u *)v74->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v74) != 0) {
                            v76 = (void *)v74->f0x12198_64;
                            while ((*(uint32_u *)v76 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v76, 0, 1);
                            }
                            sub_140056cb0(v74, __noarg, __noarg);
                        }
                    }
                }
                v58 = local_2a0;
            continue_b66:
                v57 = (void *)v57 + 136;
            } while ((uint64_t)v57 != v58);
        continue_b76:
            v12 = v12 + 1;
            v13 = v13 + 1056;
        } while (v12 < *(int32_u *)v3);
    }
    v77 = (uint64_t)local_141 & 0xfffffffffffffff0;
    sub_1439f2750();
    v78 = *(uint64_u *)&local_141[81];
    if (v78 != 0) {
        ((fn_t)v78)(v77);
    }
    return;
}

uint64_t sub_1439f3f80(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27;
    bool v5;
    struct s_1439f3f80_35 *v10, *v19;
    uint8_t v11, v20;
    struct s_1439f3f80_45 *v12;
    struct s_1439f3f80_46 *v13;
    uint16_t v21, v22;
    uint8_t local_a6e;
    uint8_t local_a6d;
    uint16_t local_a6c;
    uint16_t local_a6a;
    uint8_t local_a68[16];
    uint64_t local_a50;
    uint8_t local_a48[16];
    uint8_t local_a38[104];
    uint8_t local_9b9[89];
    uint8_t local_951[89];
    uint8_t local_8e9[89];
    uint8_t local_881[89];
    uint8_t local_819[89];
    uint8_t local_7b1[89];
    uint8_t local_758[1814];

    *(uint64_u *)local_a48 = a1;
    *(uint64_u *)&local_a48[8] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1402aab70(*(uint64_u *)v2, 2, local_a48, 0, 0, 0);
    *(ptr_u *)&local_7b1[65] = (void *)sub_141184a20;
    *(ptr_u *)&local_7b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_7b1[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128, 128);
    }
    sub_1452d22e0(*(uint64_u *)v2, 26);
    *(ptr_u *)&local_819[65] = (void *)sub_14337df00;
    *(ptr_u *)&local_819[73] = (void *)sub_140004380;
    *(ptr_u *)&local_819[81] = (void *)sub_140004380;
    sub_1406393d0(&g_14a4dc080, local_a68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_a50 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    sub_1451d17a0(local_758);
    sub_145432060(local_758, *(uint32_u *)local_a68, *(uint32_u *)&local_a68[8], *(uint32_u *)&local_a68[12], *(uint32_u *)&local_a68[4], 0xc7c34ff3, 0x47c34ff3);
    if (*(uint8_t *)&local_758[1813] == 0) {
        *(uint64_u *)local_a38 = 0x3f800000;
        *(uint64_u *)&local_a38[8] = 0;
        *(uint64_u *)&local_a38[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a38[24] = 0;
        *(uint64_u *)&local_a38[32] = 0;
        *(uint64_u *)&local_a38[40] = 0x3f800000;
        *(uint128_t *)&local_a38[48] = 0;
        sub_144e3d5c0(local_758, local_a38, 0);
    }
    *(uint8_t *)&local_758[1813] = 1;
    sub_145003f30(local_758, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v3 = (uint64_t)local_951 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_a50;
    }
    *(ptr_u *)&local_951[65] = (void *)sub_142015f30;
    *(ptr_u *)&local_951[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_951[81] = (void *)sub_140004380;
    v4 = (uint64_t)&local_a38[15] & 0xfffffffffffffff0;
    v5 = v4 == 0;
    if (v5) {
        v6 = (uint64_t)sub_142015f30;
        v7 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v6 = *(uint64_u *)&local_951[65];
        v7 = *(uint64_u *)&local_951[81];
    }
    *(uint64_u *)&local_a38[80] = v6;
    *(ptr_u *)&local_a38[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_a38[96] = v7;
    v8 = (uint64_t)local_881 & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(uint64_u *)v8 = *(uint64_u *)v4;
        v6 = *(uint64_u *)&local_a38[80];
        v7 = *(uint64_u *)&local_a38[96];
    }
    *(uint64_u *)&local_881[65] = v6;
    *(ptr_u *)&local_881[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_881[81] = v7;
    if (v7 != 0) {
        ((fn_t)v7)(v4, v7, v6);
    }
    v9 = *(uint64_u *)&local_951[81];
    if (v9 != 0) {
        ((fn_t)v9)(v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v2;
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_a6e = v10->f0x1236c_8;
        if (v11 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_a6a = v10->f0x1236e_16;
            if (v12->f0x8_8 != 0) {
                local_a6c = v10->f0x12378_16;
            } else {
                sub_1455db994();
                v10 = *(ptr_u *)v2;
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_a6c = v10->f0x12378_16;
                if (v13->f0x8_8 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)v2;
                }
            }
        } else {
            local_a6a = v10->f0x1236e_16;
            local_a6c = v10->f0x12378_16;
        }
    } else {
        v10 = *(ptr_u *)v2;
        local_a6e = v10->f0x1236c_8;
        local_a6a = v10->f0x1236e_16;
        local_a6c = v10->f0x12378_16;
    }
    v14 = (uint64_t)local_9b9 & 0xfffffffffffffff0;
    local_a6d = v10->f0x1237d_8;
    if (v14 != 0) {
        *(ptr_u *)v14 = &local_a6e;
        *(ptr_u *)(v14 + 8) = &local_a6a;
        *(ptr_u *)(v14 + 16) = &local_a6c;
        *(ptr_u *)(v14 + 24) = &local_a6d;
    }
    *(ptr_u *)&local_9b9[65] = (void *)sub_1439f2920;
    *(ptr_u *)&local_9b9[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_9b9[81] = (void *)sub_140004380;
    if (v5) {
        v15 = (uint64_t)sub_1439f2920;
        v16 = (uint64_t)sub_140004380;
    } else {
        *(v256_u *)v4 = *(v256_u *)v14;
        v15 = *(uint64_u *)&local_9b9[65];
        v16 = *(uint64_u *)&local_9b9[81];
    }
    *(uint64_u *)&local_a38[80] = v15;
    *(ptr_u *)&local_a38[88] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_a38[96] = v16;
    v17 = (uint64_t)local_8e9 & 0xfffffffffffffff0;
    if (v17 != 0) {
        *(v256_u *)v17 = *(v256_u *)v4;
        v15 = *(uint64_u *)&local_a38[80];
        v16 = *(uint64_u *)&local_a38[96];
    }
    *(uint64_u *)&local_8e9[65] = v15;
    *(ptr_u *)&local_8e9[73] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_8e9[81] = v16;
    if (v16 != 0) {
        ((fn_t)v16)(v4);
    }
    v18 = *(uint64_u *)&local_9b9[81];
    if (v18 != 0) {
        ((fn_t)v18)(v14);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v2;
    v20 = *(uint8_t *)&g_14a9583d8;
    if (v19->f0x1236c_8 != v20) {
        v19->f0x1236c_8 = v20;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ec_8 != v20) << 19) | (v19->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v2;
    }
    v21 = *(uint16_u *)&g_149dd6f40;
    if (v19->f0x1236e_16 != v21) {
        v19->f0x1236e_16 = v21;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v21) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v2;
    }
    v22 = *(uint16_u *)&g_1490c72d4;
    if (v19->f0x12378_16 != v22) {
        v19->f0x12378_16 = v22;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    sub_1439f33e0(1, local_a68);
    ((fn_t)*(uint64_u *)&local_8e9[65])(v17);
    v23 = *(uint64_u *)&local_8e9[81];
    if (v23 != 0) {
        ((fn_t)v23)(v17);
    }
    ((fn_t)*(uint64_u *)&local_881[65])(v8);
    v24 = *(uint64_u *)&local_881[81];
    if (v24 != 0) {
        ((fn_t)v24)(v8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    v25 = *(uint64_u *)&local_819[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_819 & 0xfffffffffffffff0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v26 == 1) {
        *(uint8_t *)v26 = 0;
    }
    v27 = *(uint64_u *)&local_7b1[81];
    if (v27 != 0) {
        v27 = ((fn_t)v27)((uint64_t)local_7b1 & 0xfffffffffffffff0);
    }
    return v27;
}
