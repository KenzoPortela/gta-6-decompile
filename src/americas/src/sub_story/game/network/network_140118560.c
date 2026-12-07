#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140119d70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14031a760.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067e110.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3ab10.h"
#include "americas/src/sub_story/game/audio/audio_1411bf750.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_14172dd60.h"
#include "americas/src/sub_story/game/task/ai_14172dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_141760c90.h"
#include "americas/src/sub_story/game/audio/audio_141b9ed90.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec730.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a3a0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc67a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/network_14552d1f0.h"
#include "americas/src/sub_story/game/network/network_1455c8f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140118560(uint64_t a1)
{
    if (*(uint8_t *)&g_1474e0078 != 1) {
        sub_140118630((a1 & 0xffffffffffffff00) | 1); return;
    }
    sub_1401186a0(5000);
    sub_1401185a0();
    sub_1401185e0();
    sub_140118cb0();
    sub_1401186e0(); return;
}

void sub_1401185a0(void)
{
    void *v1;

    if (*(uint8_t *)&g_1474e0078 != 1) {
        return;
    }
    if (*(uint8_t *)&g_1474e007c != 1) {
        v1 = (void *)&g_1474e007d;
    } else {
        if (*(uint8_t *)&g_1474e007d != 1 || *(uint8_t *)&g_1474e007e != 1) {
            return;
        }
        v1 = (void *)&g_1474e007f;
    }
    if (*(uint8_t *)v1 == 1) {
        sub_1422d3470(); return;
    }
    return;
}

void sub_1401185e0(void)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = 0x271000001388;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422d3450;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144fc67a0(local_20);
    return;
}

void sub_140118630(uint32_t a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_140118980(0);
    v2 = (*(uint8_t *)&g_14a9438f4 ^ 1) & (uint8_t)v1;
    v3 = sub_140118840(a1, 0);
    sub_1401186a0(0x2710);
    sub_140118780((uint8_t)a1, (uint8_t)v3, 0);
    sub_140118cb0();
    v4 = sub_140118840(a1, (uint32_t)v1);
    sub_1401186e0();
    sub_140118780((uint8_t)a1, (uint8_t)v4, v2); return;
}

void sub_1401186a0(uint32_t a1)
{
    uint32_t local_24;
    uint8_t local_20[32];

    local_24 = a1;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_1422d3430;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144fc67a0(local_20);
    return;
}

void sub_1401186e0(void)
{
    uint32_t local_24;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_1422d3410;
    local_24 = 0x2710;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144fc67a0(local_20);
    return;
}

void sub_140118730(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1455c8f10();
    sub_1440395e0(a2, sub_14552d1f0(a1, (uint32_t)v1), 0, a3); return;
}

int32_t sub_140118770(void)
{
    return 120;
}

void sub_140118780(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_144fd22c0();
    if (__builtin_expect(!!(((~((uint8_t)v1 | *(uint8_t *)&g_14a9438f4) | a1) & 1) != 0), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v3 == 1) {
        *(uint8_t *)v3 = 0;
    }
    if (a3 != 0) {
        sub_140125ba0(sub_14011f9c0(), 0);
    }
    if (a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453f9fa0(*(uint64_u *)v2); return;
    }
    return;
}

int32_t sub_140118840(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v10, v11;
    struct s_140118840_35 *v3, *v9;
    uint8_t v4, v8;
    uint32_t v5;
    struct s_1452b8c20_3 *v7;
    uint8_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint8_t local_40;
    uint64_t local_30;

    v1 = sub_144fd22c0();
    if (__builtin_expect(!!(((~((uint8_t)v1 | *(uint8_t *)&g_14a9438f4) | (uint8_t)a1) & 1) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1237c_8;
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v4;
        if (v4 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
            sub_1453fa0a0(v3);
        }
        v6 = sub_14011f9c0();
        v7 = (struct s_1452b8c20_3 *)sub_14031a7b0();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if ((uint8_t)a2 == 0) {
            if (v8 == 0) {
                sub_1455db994();
            }
            v9 = *(ptr_u *)v2;
            local_30 = v6;
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            v10 = v6 != 0;
            v11 = (uint64_t)&local_30;
        } else {
            if (v8 == 0) {
                sub_1455db994();
            }
            v9 = *(ptr_u *)v2;
            local_58 = 1;
            local_30 = v6;
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            v10 = v6 != 0;
            v11 = (uint64_t)&local_30;
        }
        sub_1452b8c20(v9, v10, v11, v7, local_58, local_50, local_48, local_40);
    } else {
        v5 = 0;
    }
    return v5;
}

int32_t sub_140118980(void *a1)
{
    uint64_t v1, v3, v4, v5, v7, v9, v20, v24;
    uint32_t v2, v17;
    uint8_t v6, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23;
    bool v8;

    if ((uint8_t)sub_145220e10() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140118b50() != 0) {
        sub_144ec8b40();
        v2 = *(uint32_u *)(sub_1453d54b0() + 20);
        if ((uint8_t)sub_1450903f0(v2) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v3 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    v4 = sub_140118bb0(v3 + 0x14918a0e0);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v5 = (uint32_t)v4;
    } else {
        v6 = (*(uint8_t *)a1 & 0xfe) | (uint8_t)v4;
        *(uint8_t *)a1 = v6;
        v4 = (v4 & 0xffffffffffffff00) | v6;
        v5 = 0;
    }
    if (*(float_u *)(g_14918a720 + v3) > 0.0f) {
        v7 = (v4 & 0xffffffffffffff00) | 2;
    } else {
        v7 = (v4 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(g_14918a89c + v3) << 1);
    }
    v8 = a1 != NULL;
    if (__builtin_expect(!!(v8), 0)) {
        *(uint8_t *)a1 = (*(uint8_t *)a1 & 0xfd) | (uint8_t)v7;
    } else {
        v5 = (uint32_t)((v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v5));
    }
    v9 = sub_140118b80(v3 + 0x14918aa00);
    v10 = (uint8_t)v9 != 0 ? (uint32_t)(uint8_t)((*(uint8_t *)(g_149199ac0 + v3) << 2) ^ 4) : 0;
    if (__builtin_expect(!!(v8), 0)) {
        v11 = (*(uint8_t *)a1 & 0xfb) | v10;
        *(uint8_t *)a1 = v11;
        v12 = (v11 & 0xf7) | ((*(int32_u *)(g_149199960 + v3) > 0) << 3);
        *(uint8_t *)a1 = v12;
        v13 = (v12 & 0xef) | ((uint8_t)sub_140005970(*(uint8_t *)(g_14918ac60 + v3)) << 4);
        *(uint8_t *)a1 = v13;
        v14 = (*(float_u *)(g_14918ad24 + v3) > 0.0f) & *(uint8_t *)(g_14918acf0 + v3);
        v15 = (v13 & 0xdf) | (v14 << 5);
        *(uint8_t *)a1 = v15;
        v16 = *(uint8_t *)(g_1491890d4 + v3);
        v17 = (__clobbered_r8 & 0xffffffffffffff00) | v16;
        v18 = (v16 << 6) | (v15 & 0xbf);
        *(uint8_t *)a1 = v18;
        v19 = v13;
        v20 = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
        v21 = v14;
    } else {
        v22 = *(uint8_t *)(g_14918ac60 + v3);
        v23 = (uint8_t)v5 | ((*(int32_u *)(g_149199960 + v3) > 0) << 3);
        v24 = sub_140005970(v22);
        v20 = v22;
        v19 = ((uint8_t)v24 << 4) | v23 | v10;
        v21 = (*(float_u *)(g_14918ad24 + v3) > 0.0f) & *(uint8_t *)(g_14918acf0 + v3);
        v17 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(g_1491890d4 + v3);
    }
    v1 = (v20 & 0xffffffffffffff00) | (((v19 & 0x1e) != 0) | v19 | v21 | (uint8_t)v17);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140118b50(void)
{
    if (*(uint8_t *)&g_147455f30 != 1) {
        return 0;
    }
    sub_144ec8b60();
    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_147455f48);
}

int32_t sub_140118b80(struct s_140118b80_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(a1->f0x8_f32 > 0.0f) || !(a1->f0xc_f32 > 0.0f)), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x68_f32 > 0.0f;
    }
    return v1;
}

int8_t sub_140118bb0(struct s_140118bb0_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 1;
    if (a1->f0x4_f32 > 0.0f || a1->f0x114_f32 > 0.0f || a1->f0x224_f32 > 0.0f || a1->f0x334_f32 > 0.0f) {
        return v1;
    }
    if (a1->f0x444_f32 > 0.0f) {
        return v1;
    }
    return 0;
}

void sub_140118c10(struct s_140118c10_0 *a1)
{
    uint8_t local_28[16];

    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 256;
    if (a1->f0x34_8 == 1) {
        sub_140118c70(a1, local_28);
        if (*(uint64_u *)local_28 != 0) {
            class_1461b4f60__vf5((struct class_1461b4f60 *)a1);
        }
    }
    if (a1->f0x34_8 == 1) {
        sub_140119ac0(local_28);
    }
    return;
}

void sub_140118c70(struct s_140118c70_0 *a1, struct s_140119bf0_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = VCALL(a1, 7)(a1);
    local_28 = *(uint128_u *)((void *)a1 + 68);
    sub_140119bf0(a2, v1, 1, a1->f0x35_8, &local_28);
    return;
}

void sub_140118cb0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v10, v12, v21, v22, v26, v33, v49, v51, v52, v54, v56, v63, v69;
    uint8_t v6, v7, v8, v14, v15, v17, v18, v24, v25, v40, v41, v71;
    void *v9, *v11, *v20, *v28, *v31, *v37, *v42, *v50, *v55, *v57, *v73;
    struct s_140118cb0_36 *v13, *v29, *v47, *v62, *v68, *v70;
    uint16_t v16, v27, v30, v72, v74;
    int32_t v19;
    struct s_14172dd70_1 *v23;
    v256_t v32, v34;
    struct s_1428f9ef0_2 *v35;
    struct s_140118cb0_43 *v36;
    struct s_1428f9ef0_2 *v38;
    struct s_140118cb0_44 *v39;
    struct s_140118cb0_47 *v43, *v44, *v45;
    struct s_140118cb0_48 *v46;
    struct s_140118cb0_49 *v48;
    struct s_1428ec730_0 *v53;
    struct s_140118cb0_54 *v58, *v59, *v60;
    struct s_140118cb0_56 *v61;
    struct s_140118cb0_57 *v64, *v65, *v66;
    struct s_140118cb0_59 *v67;
    uint8_t local_cb8[24];
    uint8_t local_c91[17];
    uint8_t local_c80[64];
    uint8_t local_c40[56];
    uint8_t local_c08[96];
    uint8_t local_ba8[160];
    uint8_t local_b08[96];
    uint8_t local_aa8[432];
    uint8_t local_8f8[864];
    uint8_t local_598[16];

    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    if ((uint8_t)sub_140118b50() != 0) {
        sub_144ec8b40();
        v1 = *(uint32_u *)(sub_1453d54b0() + 20);
        if ((uint8_t)sub_1450903f0(v1) != 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v2, 184);
    v3 = *(int32_u *)&g_14a210d14;
    *(uint8_t *)local_c91 = 0;
    v4 = v3 * 0x11e50;
    v5 = sub_140118980(local_c91);
    v6 = *(uint8_t *)&g_14a9438f4;
    v7 = v6;
    v8 = (uint8_t)v5 & v6;
    v9 = (void *)sub_14031a7f0(1);
    if (v8 != 1) {
        v10 = 0;
    } else {
        v10 = sub_14011f9c0();
    }
    if ((uint8_t)v5 == 0) {
        if (v9 != NULL) {
            v11 = (void *)&g_1491890d4 + v4;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_1432be0f0(*(uint64_u *)v2, v9, v11);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1432be6a0(*(uint64_u *)v2);
    } else {
        *(v256_u *)local_c08 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c08[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c08[64] = v256(0, 0, 0, 0);
        memset(local_b08, 0, 1392);
        sub_1411bfff0(local_c80, v9, *(uint64_u *)&g_14765a540, 0, 0);
        v12 = *(uint64_u *)&g_147b975f8;
        sub_1411bfff0(local_c40, sub_14011f9c0(), v12, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1404addf0(*(uint64_u *)v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v2;
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_c91[4] = v13->f0x1236c_8;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                sub_1455db994();
                v13 = *(ptr_u *)v2;
                v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)&local_c91[5] = v13->f0x12378_16;
                if (v15 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)v2;
                }
            } else {
                *(uint16_u *)&local_c91[5] = v13->f0x12378_16;
            }
        } else {
            v13 = *(ptr_u *)v2;
            *(uint8_t *)&local_c91[4] = v13->f0x1236c_8;
            *(uint16_u *)&local_c91[5] = v13->f0x12378_16;
        }
        v16 = v13->f0x1236e_16;
        *(uint16_u *)&local_c91[7] = v16;
        v17 = *(uint8_t *)local_c91;
        if (__builtin_expect(!!((v17 & 1) == 0), 1)) {
            v18 = v17;
        } else {
            v19 = *(uint32_u *)(g_149198b40 + v4);
            v20 = (void *)&g_14918a0e0 + v4;
            *(uint64_u *)&local_c80[56] = v10;
            if (v19 < 1) {
                v21 = 0;
            } else {
                v22 = *(uint64_u *)&g_14765a540;
                if ((uint8_t)sub_1428fc3d0(v20) == 0) {
                    v21 = 0;
                } else {
                    v23 = (void *)&g_149198440 + v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)&local_c91[9] = v23;
                        sub_1455db994();
                        v13 = *(ptr_u *)v2;
                        v24 = v13->f0x1236c_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v13 = *(ptr_u *)v2;
                            v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)&local_c91[1] = v13->f0x12378_16;
                            if (v25 == 0) {
                                sub_1455db994();
                                v13 = *(ptr_u *)v2;
                            }
                        } else {
                            *(uint16_u *)&local_c91[1] = v13->f0x12378_16;
                        }
                        v23 = *(ptr_u *)&local_c91[9];
                    } else {
                        v24 = v13->f0x1236c_8;
                        *(uint16_u *)&local_c91[1] = v13->f0x12378_16;
                    }
                    v26 = *(uint64_u *)&g_147b97540;
                    v27 = v13->f0x1236e_16;
                    v28 = *(ptr_u *)&g_14ab730b8;
                    *(uint128_t *)local_598 = 0;
                    v21 = sub_14172dd60(v28, v23, 1, v22, v26, local_598, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(ptr_u *)v2;
                    if (v29->f0x1236c_8 != v24) {
                        v29->f0x1236c_8 = v24;
                        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ec_8 != v24) << 19) | (v29->f0x12520_64 & 0xfffffffffff7ffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)v2;
                    }
                    v30 = *(uint16_u *)&local_c91[1];
                    if (v29->f0x12378_16 != v30) {
                        v29->f0x12378_16 = v30;
                        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)v2;
                    }
                    v31 = (void *)v29 + 0x12310;
                    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint64_u *)v31 = 0x3f8000003f800000;
                        *(uint64_u *)(v31 + 8) = 0x3f8000003f800000;
                        v29->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v29 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v29->f0x12520_64 & 0xfffffffffbffffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)v2;
                    }
                    if (v29->f0x12360_64 != -1) {
                        v29->f0x12360_64 = 0xffffffffffffffff;
                        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)v2;
                    }
                    if (v29->f0x1236e_16 != v27) {
                        v29->f0x1236e_16 = v27;
                        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v27) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)v2;
                    }
                    if (v29->f0x12368_32 != 255) {
                        v29->f0x12368_32 = 255;
                        v29->f0x12520_64 = ((uint32_t)(v29->f0x123e8_32 != 255) << 25) | (v29->f0x12520_64 & 0xfffffffffdffffff);
                    }
                }
            }
            *(uint128_u *)local_cb8 = 0;
            sub_1428fc5b0(v20, local_598, v21, 0, *(uint64_u *)local_cb8, *(uint64_u *)&local_cb8[8], 0);
            v32 = *(v256_u *)&g_147b97690;
            *(uint64_u *)&local_ba8[32] = *(uint64_u *)&g_147b976b0;
            v33 = *(uint64_u *)&g_147b97770;
            *(v256_u *)local_ba8 = v32;
            v34 = *(v256_u *)&g_147b97750;
            *(uint64_u *)&local_ba8[72] = v33;
            *(v256_u *)&local_ba8[40] = v34;
            *(v256_u *)&local_ba8[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_ba8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_ba8[128] = v256(0, 0, 0, 0);
            sub_1411bf750(local_c80, local_ba8, local_598, &g_147b977e0, 4);
            v18 = *(uint8_t *)local_c91;
            v10 = *(uint64_u *)&local_c80[56];
        }
        if ((v18 & 0x10) != 0) {
            v35 = *(ptr_u *)&local_c80[24];
            v36 = *(ptr_u *)&local_c80[48];
            if (v36 == NULL) {
                v36 = *(ptr_u *)local_c80;
            }
            v37 = (void *)&g_14918ac60 + v4;
            sub_1428f9ef0(v37, v36->f0x8_64, v35);
            sub_1428e4ba0(local_c80);
            if ((v6 & 1) != 0) {
                v38 = *(ptr_u *)&local_c40[24];
                v39 = *(ptr_u *)&local_c40[48];
                if (v39 == NULL) {
                    v39 = *(ptr_u *)local_c40;
                }
                sub_1428f9ef0(v37, v39->f0x8_64, v38);
                sub_1428e4ba0(local_c40);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140369a50(*(uint64_u *)v2, 185);
        v40 = *(uint8_t *)local_c91;
        if ((v40 & 2) == 0) {
            v41 = v40;
        } else {
            *(uint8_t *)&local_c91[1] = v6;
            v42 = (void *)&g_14918a890 + v4;
            sub_14067e110(&g_147659a80, local_8f8, (void *)&g_14918a6f0 + v4);
            sub_140c3ab10(local_aa8, v42);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v43 = *(ptr_u *)&local_c80[48];
            v44 = *(ptr_u *)local_c80;
            v45 = v43 == NULL ? v44 : v43;
            v46 = (struct s_140118cb0_48 *)v45->f0x8_64;
            if ((uint16_t)((uint32_t)v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v47 = *(ptr_u *)v2;
                *(uint16_u *)&local_598[4] = v45->f0x1c_16;
                *(uint32_u *)local_598 = v45->f0x18_32;
                v47->f0x121a4_8 = 1;
                sub_144dbce00(v47, 0, v46, local_598, 259);
                v43 = *(ptr_u *)&local_c80[48];
                v44 = *(ptr_u *)local_c80;
            }
            v48 = *(ptr_u *)&local_c80[24];
            v49 = sub_141760c90(v48->f0x13_8);
            sub_141b9ed90(local_b08, local_c08, v48, *(uint64_u *)((v43 != NULL ? (uint64_t)v43 : (uint64_t)v44) + 8), 29, v49);
            sub_1428e4ba0(local_c80);
            v41 = *(uint8_t *)local_c91;
            v7 = *(uint8_t *)&local_c91[1];
        }
        if ((v41 & 4) != 0) {
            sub_14290a3a0(local_c80, (void *)&g_14918aa00 + v4, 0);
            v41 = *(uint8_t *)local_c91;
        }
        if ((v41 & 8) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(*(uint64_u *)v2, 15);
            v50 = *(ptr_u *)&g_14ab730b8;
            v51 = *(uint64_u *)&g_147b97540;
            v52 = *(uint64_u *)&local_c80[48];
            if (v52 == 0) {
                v52 = *(uint64_u *)local_c80;
            }
            *(uint128_u *)&local_cb8[8] = 0;
            sub_14172dd60(v50, (void *)&g_149199260 + v4, 0, v52, v51, *(uint64_u *)&local_cb8[8], *(uint64_u *)&local_cb8[16]);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(*(uint64_u *)v2);
            v41 = *(uint8_t *)local_c91;
        }
        if ((v41 & 0x20) != 0) {
            v53 = *(ptr_u *)&g_14ab6cc68;
            v54 = *(uint64_u *)&local_c80[48];
            v55 = (void *)&g_14918acf0 + v4;
            if (v54 == 0) {
                v54 = *(uint64_u *)local_c80;
            }
            sub_1428ec730(v53, v54, v55);
        }
        v56 = *(uint64_u *)&local_c80[48];
        if (v56 == 0) {
            v56 = *(uint64_u *)local_c80;
        }
        v57 = (void *)&g_1491890d4 + v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1432be0f0(*(uint64_u *)v2, v56, v57);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1432be6a0(*(uint64_u *)v2);
        v58 = *(ptr_u *)&local_c80[48];
        v59 = *(ptr_u *)local_c80;
        if ((v58 == NULL ? (uint64_t)v59 : (uint64_t)v58) != (uint64_t)v9) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v58 = *(ptr_u *)&local_c80[48];
                v59 = *(ptr_u *)local_c80;
            }
            v60 = v58 == NULL ? v59 : v58;
            v61 = (struct s_140118cb0_56 *)v60->f0x8_64;
            if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v62 = *(ptr_u *)v2;
                *(uint16_u *)&local_598[4] = v60->f0x1c_16;
                *(uint32_u *)local_598 = v60->f0x18_32;
                v62->f0x121a4_8 = 1;
                sub_144dbce00(v62, 0, v61, local_598, 259);
                v58 = *(ptr_u *)&local_c80[48];
                v59 = *(ptr_u *)local_c80;
            }
            v63 = sub_1428fd4a0(25);
            sub_141b9ed90(local_b08, local_c08, v9, *(uint64_u *)((v58 != NULL ? (uint64_t)v58 : (uint64_t)v59) + 8), 25, v63);
        }
        v64 = *(ptr_u *)&local_c40[48];
        v65 = *(ptr_u *)local_c40;
        if (((((v64 == NULL ? (uint64_t)v65 : (uint64_t)v64) == v10) | ~v7) & 1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v64 = *(ptr_u *)&local_c40[48];
                v65 = *(ptr_u *)local_c40;
            }
            v66 = v64 == NULL ? v65 : v64;
            v67 = (struct s_140118cb0_59 *)v66->f0x8_64;
            if ((uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v68 = *(ptr_u *)v2;
                *(uint16_u *)&local_598[4] = v66->f0x1c_16;
                *(uint32_u *)local_598 = v66->f0x18_32;
                v68->f0x121a4_8 = 1;
                sub_144dbce00(v68, 0, v67, local_598, 259);
                v64 = *(ptr_u *)&local_c40[48];
                v65 = *(ptr_u *)local_c40;
            }
            v69 = sub_1428fd4a0(25);
            sub_141b9ed90(local_b08, local_c08, v10, *(uint64_u *)((v64 != NULL ? (uint64_t)v64 : (uint64_t)v65) + 8), 25, v69);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = *(ptr_u *)v2;
        v71 = *(uint8_t *)&local_c91[4];
        if (v70->f0x1236c_8 != v71) {
            v70->f0x1236c_8 = v71;
            v70->f0x12520_64 = ((uint32_t)(v70->f0x123ec_8 != v71) << 19) | (v70->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)v2;
        }
        v72 = *(uint16_u *)&local_c91[5];
        if (v70->f0x12378_16 != v72) {
            v70->f0x12378_16 = v72;
            v70->f0x12522_8 = v70->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)v2;
        }
        v73 = (void *)v70 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v73) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v73 = 0x3f8000003f800000;
            *(uint64_u *)(v73 + 8) = 0x3f8000003f800000;
            v70->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v70 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v70->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)v2;
        }
        if (v70->f0x12360_64 != -1) {
            v70->f0x12360_64 = 0xffffffffffffffff;
            v70->f0x12522_8 = v70->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)v2;
        }
        v74 = *(uint16_u *)&local_c91[7];
        if (v70->f0x1236e_16 != v74) {
            v70->f0x1236e_16 = v74;
            v70->f0x12520_64 = ((uint32_t)(v70->f0x123ee_16 != v74) << 20) | (v70->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)v2;
        }
        if (v70->f0x12368_32 != 255) {
            v70->f0x12368_32 = 255;
            v70->f0x12520_64 = ((uint32_t)(v70->f0x123e8_32 != 255) << 25) | (v70->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)v2;
        }
        sub_14031a760(v70);
    }
    return;
}

void sub_140119ac0(struct s_140119ac0_0 *a1)
{
    uint64_t v1;
    struct s_140119ac0_35 *v2, *v5;
    struct s_140119ac0_36 *v3;
    struct s_140119ac0_38 *v4;
    uint8_t local_18[6];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237c_8 == 1) {
        v2->f0x1237c_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x8_8 == 1), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_1453f9fa0(v2);
    }
    v3 = (struct s_140119ac0_36 *)a1->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (struct s_140119ac0_36 *)a1->f0x0_64;
    }
    v4 = (struct s_140119ac0_38 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = *(ptr_u *)v1;
        *(uint16_u *)&local_18[4] = v3->f0x1c_16;
        *(uint32_u *)local_18 = v3->f0x18_32;
        v5->f0x121a4_8 = 1;
        sub_144dbce00(v5, 0, v4, local_18, 259);
    }
    return;
}

void sub_140119bf0(struct s_140119bf0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v3, *v9;
    uint8_t v2, v4, v7;
    uint64_t v5;
    struct s_140119bf0_35 *v6, *v8, *v10;
    uint64_t local_30;
    uint128_t local_28;

    a1->f0x0_64 = a2;
    a1->f0x9_8 = a3;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    v7 = v6->f0x1237c_8;
    a1->f0x8_8 = v7;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        if (v4 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        sub_1453fa0a0(v6);
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v5;
    local_30 = a2;
    sub_140119d70(v8, a2 != 0, &local_30, 0);
    if (a2 == 0 || a4 == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v9 = (void *)a5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(ptr_u *)v5;
        local_28 = *(uint128_u *)v9;
        v10->f0x121a4_8 = 1;
        sub_14011f830(v10, 255, &local_28, 0, 0, 0, 0);
    }
    return;
}
