#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_14006fbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65570.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/system/system_140f9ecf0.h"
#include "americas/src/sub_story/game/system/system_140f9ee00.h"
#include "americas/src/sub_story/game/system/system_140f9eef0.h"
#include "americas/src/sub_story/game/system/system_140f9f000.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/peds/peds_14139b220.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_14149ad40.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_141a4af10.h"
#include "americas/src/sub_story/game/network/network_141a4e650.h"
#include "americas/src/sub_story/game/network/network_141a4e720.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/animation/animation_141b880f0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/peds/peds_141c34160.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce420.h"
#include "americas/src/sub_story/game/network/network_141de9130.h"
#include "americas/src/sub_story/game/network/network_141de9210.h"
#include "americas/src/sub_story/game/task/ai_1423642a0.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/peds/peds_1427715d0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/peds/peds_143998c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/peds/peds_143ccc6d0.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e464a0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1450382e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/camera/camera_14527b390.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c2d80.h"
#include "americas/src/sub_story/game/audio/audio_145567d20.h"
#include "americas/src/sub_story/game/peds/peds_1455b1fc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ad110.h"
#include "americas/src/sub_story/game/script/script_14594dbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e340.h"
#include "americas/src/sub_story/game/streaming/streaming_145bef260.h"
#include "americas/src/sub_story/game/peds/peds_145ccbb80.h"
#include "americas/src/sub_story/game/system/system_145ebbcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebbd30.h"

int32_t sub_1427717f0(uint32_t a1)
{
    struct s_1427717f0_32 *v1;
    uint8_t v2;
    struct s_1427717f0_33 *v3;
    struct s_1427717f0_34 *v4;
    uint32_t v5;
    struct s_1427717f0_35 *v6;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1427717f0_32 *)sub_145168730(a1);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_1427717f0_33 *)sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)));
        if (v3 != NULL) {
            v4 = (struct s_1427717f0_34 *)sub_1450a16e0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x154_32;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    sub_142771bd0(a1, 1);
                    return 0;
                }
                if ((uint8_t)sub_142778fb0(a1) != 0 && (uint64_t)v3 != *(uint64_u *)&g_14ab56e38) {
                    v2 = (uint8_t)sub_140006170(v5);
                }
            }
        }
    }
    if (__builtin_expect(!!((v2 & (uint8_t)sub_141c69b70(a1)) != 0), 0)) {
        return 0;
    }
    sub_141aaa7a0(&local_24, a1, 0);
    sub_141143180(&local_28, a1, local_24);
    v6 = (struct s_1427717f0_35 *)sub_141143140(local_28);
    if (v6 == NULL) {
        return 0;
    }
    return (uint32_t)(v6->f0x4_32 != 0);
}

void sub_1427718b0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[9];
    uint8_t local_70[32];
    uint8_t local_50[32];

    sub_141ad8d40(&local_80, local_7c, 1);
    v1 = local_80;
    *(ptr_u *)local_50 = &local_84;
    *(ptr_u *)&local_50[8] = (void *)sub_142772130;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)local_70 = local_7c;
    local_84 = v1;
    *(ptr_u *)&local_70[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_70[8] = (void *)sub_142772140;
    *(uint32_u *)local_7c = v1;
    *(uint32_u *)&local_7c[4] = a1;
    *(uint8_t *)&local_7c[8] = a4;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    if ((uint8_t)sub_142772240(v1, a1, a2, local_70, ((uint64_t)(local_50)), a3) == 0) {
        sub_141ad8a70(v1);
    }
    return;
}

void sub_142771980(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1;
    struct s_142771980_32 *v2, *v4;
    uint64_t v3, v6, v19;
    int64_t v5;
    struct s_142771980_33 *v7;
    struct s_142771c40_0 *v8;
    struct s_142771980_34 *v9;
    uint32_t v10, v12, v13, v14, v16, v17, v18, v20, v23;
    struct s_142771980_35 *v11;
    struct s_14139b400_1 *v15;
    struct s_142771980_36 *v21;
    struct s_145ccbb80_0 *v22;
    uint8_t local_e0[12];
    uint8_t local_d4[10];
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14244e000_0 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_14244e000_0 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = (struct s_142771980_33 *)((void * (*)(FD_ANYARGS))sub_145168730)(a1, 72);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_142771980_34 *)v7->f0x38_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x1b0_32;
            if (v10 == 0x1ffff) {
                v8 = NULL;
            } else {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v8 = NULL;
                } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_142771c40_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                }
            }
        }
    }
    if ((uint8_t)a3 == 0) {
        if (v4->f0x20_32 == a2) {
            return;
        }
        if (a2 != 0x3db5f65a) {
            sub_142771c40(v8);
        }
        v4->f0x20_32 = a2;
    } else {
        if (v4->f0x24_32 == a2) {
            return;
        }
        if (a2 != 0x3db5f65a) {
            sub_142771c40(v8);
        }
        v4->f0x24_32 = a2;
    }
    if ((uint8_t)sub_14139b220() == 0) {
        return;
    }
    v14 = *(uint32_u *)&g_1478aba24;
    if (v14 == 0) {
        return;
    }
    v15 = ((struct s_14139b230_0 *)(*(ptr_u *)&g_1478aba28));
    v16 = a2;
    v17 = a3;
    v18 = a4;
    v19 = ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3);
    do {
        sub_14139b400(((struct s_14139b400_0 *)(local_e0)), v15);
        sub_140019da0(*(uint32_u *)&local_e0[8], local_c0);
        v20 = *(uint32_u *)local_c0;
        if (v20 == 0) goto continue_b30;
        v21 = (struct s_142771980_36 *)sub_144f61f30(v20);
        if (v21 != NULL && v21->f0x344_8 != 7) {
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)&local_e0[4]);
            v22 = (struct s_145ccbb80_0 *)sub_144f61f30(*(uint32_u *)&local_e0[8]);
            v23 = *(uint32_u *)local_e0;
            *(uint32_u *)local_d4 = a1;
            *(uint32_u *)&local_d4[4] = v16;
            *(uint8_t *)&local_d4[8] = v18;
            *(uint8_t *)&local_d4[9] = v17;
            *(uint128_u *)&local_c0[80] = 0;
            *(uint64_u *)&local_c0[96] = 0;
            sub_145ccbb80(v22, v23, ((struct s_14006be10_32 *)(local_c0)), ((struct s_14001b020_1 *)(local_d4)));
            sub_140644920(((struct s_140005030_32 *)(local_c8)));
            v16 = v16;
            v17 = v17;
            v18 = v18;
        }
    continue_b30:
        sub_14139b230(((struct s_14139b230_0 *)(local_e0)));
        v15 = ((struct s_14139b230_0 *)(((char *)((void *)v15)) + 12));
        v19 = v19 - 12;
    } while (v19 != 0);
    return;
}

void sub_142771bd0(uint32_t a1, uint8_t a2)
{
    uint16_t v1;
    struct s_142771bd0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141aaa730_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_141aaa730_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        v4->f0x929_8 = a2;
    }
    return;
}

void sub_142771c40(struct s_142771c40_0 *a1)
{
    uint32_t v1, v4;
    struct s_142771c40_32 *v2;
    struct s_142771c40_33 *v3;
    void *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142771c40_32 *)sub_140dcade0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142771c40_33 *)sub_144e59150(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (void *)v3->f0x58_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)v5;
        }
    }
    sub_143ccc6d0(v2->f0x10_8, 0);
    sub_14178f6b0(v2->f0x10_8, 0, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 3);
    sub_14178f6b0(v2->f0x10_8, 3, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 4);
    sub_14178f6b0(v2->f0x10_8, 4, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 5);
    sub_14178f6b0(v2->f0x10_8, 5, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 6);
    sub_14178f6b0(v2->f0x10_8, 6, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 7);
    sub_14178f6b0(v2->f0x10_8, 7, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 8);
    sub_14178f6b0(v2->f0x10_8, 8, 0x45835226, -1.0f, 0x1000e);
    sub_142771f40(v4, 0x6b1510e2, 0.0);
    sub_143ccc6d0(v2->f0x10_8, 9);
    sub_14178f6b0(v2->f0x10_8, 9, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 10);
    sub_14178f6b0(v2->f0x10_8, 10, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 11);
    sub_14178f6b0(v2->f0x10_8, 11, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 12);
    sub_14178f6b0(v2->f0x10_8, 12, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 13);
    sub_14178f6b0(v2->f0x10_8, 13, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 14);
    sub_14178f6b0(v2->f0x10_8, 14, 0x45835226, -1.0f, 0x1000e);
    sub_142771f40(v4, 0x186c51d3, 0.0);
    sub_143ccc6d0(v2->f0x10_8, 1);
    sub_14178f6b0(v2->f0x10_8, 1, 0x45835226, -1.0f, 0x1000e);
    sub_143ccc6d0(v2->f0x10_8, 2);
    sub_14178f6b0(v2->f0x10_8, 2, 0x45835226, -1.0f, 0x1000e);
    sub_142771f40(v4, 0xa40c2ad1, 0.0); return;
}

void sub_142771f40(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint16_t v1, v7, v22;
    struct s_142771f40_32 *v2, *v4;
    uint64_t v3, v6, v9, v11, v25, v28;
    int64_t v5, v27;
    struct s_142771f40_33 *v8, *v10;
    void *v12, *v24, *v26, *v29;
    uint32_t v13, v15, v18, v20, v21;
    struct s_142771f40_34 *v14;
    struct s_1408bd070_0 *v16;
    struct s_142771f40_35 *v17;
    struct s_142771f40_36 *v19;
    struct s_14149ad40_1 *v23;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a3) >= 0.0f)), 0)) {
        return;
    }
    if (!(1.0f >= as_f32((uint32_t)a3))) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142771f40_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_142771f40_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = v4->f0x58_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142771f40_33 *)v4->f0x50_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + v11 * 20;
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_142771f40_33 *)(v13 < a2 ? (uint64_t)v12 + 20 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v7 * 20 || v10->f0x0_32 != a2) {
        return;
    }
    v10->f0xc_32 = a3;
    v14 = (struct s_142771f40_34 *)sub_145168730(a1);
    if (v14 == NULL) {
        v15 = a2;
        v16 = NULL;
    } else {
        v17 = (struct s_142771f40_35 *)v14->f0x38_64;
        v15 = a2;
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x1b0_32;
            if (v18 == 0x1ffff) {
                v16 = NULL;
            } else {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0) {
                    v16 = NULL;
                } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_1408bd070_0 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
                }
            }
        }
    }
    v22 = *(uint16_u *)&g_14ab56a00;
    if (v22 == 0) {
        v23 = NULL;
        sub_14149ad40(v16, v23, a3); return;
    }
    v24 = *(ptr_u *)&g_14ab569f8;
    v25 = v22;
    v26 = v24;
    v27 = v22;
    do {
        v28 = v25 >> 1;
        v29 = ((char *)(v26)) + ((v28 + (v25 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v29 >= v15) {
            v25 = v28;
        } else {
            v25 = ~v28 + v27;
            v26 = ((char *)(v29)) + 48;
        }
        v27 = v25;
    } while (v27 > 0);
    if ((uint64_t)v26 != (uint64_t)v24 + ((uint32_t)((uint64_t)v22 * 3) << 4) && *(uint32_u *)v26 == v15) {
        v23 = ((struct s_140384c90_32 *)(((char *)(v26)) + 8));
        sub_14149ad40(v16, v23, a3); return;
    }
    v23 = NULL;
    sub_14149ad40(v16, v23, a3); return;
}

uint64_t sub_142772130(void *a1)
{
    return sub_141ad8a70(*(uint32_u *)a1);
}

uint64_t sub_142772140(struct s_142772140_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10;
    struct s_142772140_32 *v2;
    struct s_142772140_33 *v3;
    struct s_142772140_34 *v5;
    void *v8;
    uint64_t v9, v12;
    uint8_t v11;
    uint8_t local_64[9];
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = a1->f0x4_32;
    v2 = (struct s_142772140_32 *)sub_141110fb0(v1);
    if (v2 == NULL) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v3 = (struct s_142772140_33 *)v2->f0x38_64;
    if (v3 == NULL) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v4 = v3->f0x1b0_32;
    if (v4 == 0x1ffff) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return sub_141ad8a70(a1->f0x0_32);
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = v6 * v5->f0x8_32;
        *(uint32_u *)local_64 = v1;
        v10 = a1->f0x0_32;
        *(uint32_u *)&local_64[4] = v10;
        v11 = a1->f0x8_8;
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_64[8] = v11;
        *(ptr_u *)local_30 = local_64;
        *(ptr_u *)&local_30[8] = (void *)sub_1427781a0;
        *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v12 = sub_1427782f0(((struct s_1400016d0_33 *)(((char *)(v8)) + v9)), v10, local_30, ((struct s_140007b80_0 *)(local_58)));
        if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
            v12 = sub_141ad8a70(a1->f0x0_32);
        }
        return v12;
    }
    return sub_141ad8a70(a1->f0x0_32);
}

int32_t sub_142772240(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_142772240_32 *v1;
    struct s_142772240_33 *v2;
    uint32_t v3, v5, v8, v10, v11;
    void *v4, *v12;
    struct s_142772240_34 *v6;
    struct s_142772240_35 *v7;
    struct s_142772240_36 *v9;
    uint64_t v13;
    uint8_t local_a4[4];
    uint8_t local_a0[16];
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    local_88 = 0;
    v1 = (struct s_142772240_32 *)sub_144d9c140(4, 8);
    *(ptr_u *)&local_a0[8] = v1;
    *(uint32_u *)local_a0 = 2;
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffff0000ffff;
    }
    *(uint32_u *)&local_a0[4] = 2;
    sub_142772700(&local_8c);
    sub_141143180(local_a4, a2, local_8c);
    sub_141d4ee70(v1, local_a4);
    sub_141143180(local_a4, a2, a3);
    sub_141d4ee70(((char *)((void *)v1)) + 4, local_a4);
    v2 = (struct s_142772240_33 *)sub_141143140(v1->f0x4_32);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x4_32 == 0), 0)) {
        sub_141143180(local_a4, a2, 0x9d26590d);
        sub_141d4ee70(((char *)((void *)v1)) + 4, local_a4);
        v3 = 0x9d26590d;
    } else {
        v3 = a3;
    }
    v4 = (void *)a5;
    v5 = v1->f0x4_32;
    if ((uint16_t)v5 != 0xffff) {
        if (a6 != 0) {
            sub_141ad8ab0(v5, 0xbf718b3a, 0);
            sub_141ad8ab0(v1->f0x4_32, 0x1c954d69, 0);
            sub_141ad8ab0(v1->f0x4_32, 0xe22a77dc, 0);
            sub_141ad8ab0(v1->f0x4_32, 0x119f1244, 0);
        }
        if (__builtin_expect(!!((uint8_t)sub_142772710(v3) == 0), 1)) {
            v6 = (struct s_142772240_34 *)sub_141110fb0(a2);
            if (v6 != NULL) {
                v7 = (struct s_142772240_35 *)v6->f0x38_64;
                if (v7 != NULL) {
                    v8 = v7->f0x1b0_32;
                    if (v8 != 0x1ffff) {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v10 = v8 & 0x1ffff;
                        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                            v12 = (void *)v9->f0x0_64;
                            if (v12 != NULL) {
                                sub_142772770(v1->f0x4_32, ((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)), 0, 0, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    *(v256_u *)local_58 = *(v256_u *)v4;
    *(v256_u *)local_78 = *(v256_u *)a4;
    v13 = sub_142773c10(a1, ((struct s_1400095e0_32 *)(local_a0)), ((struct s_1423642a0_32 *)(&local_88)), 1, 0, ((uint64_t)(local_78)), ((uint64_t)(local_58)));
    sub_144d9c130(((uint64_t)(v1)));
    return v13;
}

void *sub_142772490(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint16_t)a1;
    if (v1 >= *(uint32_u *)&g_1478a34d4) {
        return NULL;
    }
    v2 = v1 << 7;
    return (void *)(a1 >> 16 == *(uint16_u *)(g_1478a3550 + v2) ? v2 + (uint64_t)&g_1478a34d8 : 0);
}

uint64_t sub_1427724c0(uint32_t a1)
{
    struct s_1427724c0_32 *v1;
    uint8_t local_18[12];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_1427724c0_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)))));
    }
    v1->f0x7c_8 = 0;
    if (v1->f0x7d_8 == 0) {
        sub_141a4e650(v1);
    } else {
        sub_140c3c670(v1);
        v1->f0x7e_8 = 1;
        *(uint32_u *)&local_18[8] = v1->f0x8_32;
        *(uint64_u *)local_18 = v1->f0x0_64;
        if ((uint32_t)sub_142772540(((struct s_1401807d0_0 *)(local_18))) == 0) {
            v1->f0x7d_8 = 0;
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)))));
}

int32_t sub_142772540(struct s_142772540_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v12, v14, v15, v17, v18;
    void *v5, *v10, *v13, *v16;
    uint128_t v7, v11;
    uint8_t local_20[8];

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
        sub_140b47170(((struct s_140005030_32 *)(local_20)), a1);
        v2 = *(uint32_u *)&g_147895a20;
        if (v2 == 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
            return v1;
        }
        v3 = *(uint32_u *)local_20;
        v4 = *(uint32_u *)&local_20[4];
        v5 = *(ptr_u *)&g_147895a28;
        v6 = v2 - 1;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v3 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = ((char *)(v13)) + (v15 << 4);
                    if (*(uint32_u *)v16 != v3 || *(uint32_u *)(((char *)(v16)) + 4) != v4) goto continue_1427725e5;
                    v17 = (v9 << 4) | v15;
                    if (v17 == -1) {
                        v1 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                        return v1;
                    }
                    v1 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + ((v15 & 0xf) << 4) + 24) + 28);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                    return v1;
                continue_1427725e5:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v1 = 0;
                break;
            }
            v8 = v9 + 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
    }
    return v1;
}

void *sub_142772640(uint32_t a1, uint32_t a2)
{
    struct s_142772640_32 *v1;
    uint32_t v2, v3, v7, v11, v12;
    uint64_t v4, v5, v14;
    struct s_142772640_33 *v6;
    uint8_t v8, v9;
    void *v10, *v13;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1478a9640));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = v1->f0x8_64;
    v5 = v3 & a1;
    v6 = (struct s_142772640_33 *)(v4 + v5 * 24);
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    v9 = v8;
    if (((v7 != a1) & v8) == 1) {
        v10 = (void *)(v4 + 24);
        for (;;) {
            v5 = ((uint32_t)(((uint64_t)v10 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
            v6 = (struct s_142772640_33 *)(v4 + v5 * 24);
            v11 = *(uint32_u *)v6;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a1) break;
        }
    }
    if (v9 == 0) {
        return NULL;
    }
    v12 = v6->f0xc_32;
    if (v12 != 0) {
        v13 = (void *)v6->f0x10_64;
        v14 = (uint64_t)v12 << 5;
        do {
            if (*(uint32_u *)v13 == a2) {
                return v13;
            }
            v13 = ((char *)(v13)) + 32;
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    return NULL;
}

void sub_142772700(void *a1)
{
    *(uint32_u *)a1 = 0x3db5f65a;
    return;
}

int8_t sub_142772710(uint32_t a1)
{
    uint16_t v1;
    struct s_142772710_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1478aba68;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400554e0_0 *)(*(ptr_u *)&g_1478aba60));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142772710_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a1) {
        return v4->f0x4_8;
    }
    return 0;
}

int32_t sub_142772770(uint32_t a1, struct s_142772770_1 *a2, struct s_142772770_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v5, v6, v8, v12, v14, v17, v19, v26, v31, v35, v36, v39, v48, v58, v62, v63,
        v65, v69, v71, v76, v87, v96, v99, v101, v106, v108, v110, v118, v122, v124, v126, v127, v129,
        v134, v137, v141, v142, v146, v148, v149, v153, v163, v164, v165, v172, v174, v176, v177, v178,
        v180, v184, v190, v192;
    uint64_t v2, v10, v11, v21, v22, v24, v30, v33, v37, v38, v41, v44, v46, v50, v51, v53, v55, v57,
        v59, v60, v67, v68, v74, v77, v78, v79, v81, v82, v83, v89, v90, v94, v98, v100, v102, v103, v104,
        v105, v112, v113, v119, v120, v121, v123, v131, v132, v143, v144, v150, v151, v154, v167, v168,
        v179, v182, v183, v185, v187;
    void *v7, *v9, *v18, *v20, *v28, *v29, *v32, *v34, *v40, *v42, *v45, *v47, *v49, *v52, *v54, *v56,
        *v61, *v66, *v70, *v72, *v73, *v80, *v84, *v88, *v91, *v95, *v97, *v107, *v111, *v114, *v115,
        *v125, *v130, *v133, *v135, *v157, *v161, *v162, *v169, *v170, *v173, *v175, *v181, *v191;
    struct s_142772770_36 *v13;
    struct s_142772770_33 *v15;
    struct s_142772770_35 *v16;
    struct s_142772770_34 *v23;
    struct s_142772770_37 *v25;
    struct s_142772770_38 *v27;
    struct s_142772770_39 *v43;
    struct s_142772770_40 *v64;
    bool v75;
    struct s_142777120_0 *v85;
    struct s_142772770_42 *v86;
    struct s_142777120_0 *v92;
    struct s_142772770_41 *v93;
    struct s_142772770_43 *v109;
    uint8_t v116, v117, v138, v145, v152;
    struct s_142772770_44 *v128;
    struct s_142772770_46 *v136;
    struct s_142777bb0_0 *v139;
    struct s_142772770_45 *v140;
    struct s_142777bb0_0 *v147;
    struct s_142772770_48 *v155;
    struct s_142772770_49 *v156;
    struct s_142772770_51 *v158;
    struct s_142772770_55 *v159;
    uint16_t v160, v166;
    struct s_142772770_53 *v171;
    struct s_142777bb0_0 *v186;
    struct s_142777bb0_0 *v188;
    struct s_142772770_54 *v189;
    uint8_t local_20e8[8240];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint32_t local_6c;
    uint8_t local_68[24];
    uint8_t local_50[16];

    v1 = a1;
    *(uint64_u *)&local_20e8[8224] = a4;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    *(uint32_u *)local_50 = 0;
    if (a2 == NULL) {
        return 0;
    }
    if ((int8_t)a6 >= 0) {
        *(uint32_u *)local_50 = 128;
    }
    __chkstk();
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_98[8] = local_20e8;
    *(uint32_u *)local_98 = 2048;
    v2 = 0;
    do {
        *(v256_u *)(local_20e8 + (v2 << 2)) = v256(0, 0, 0, 0);
        v2 = v2 + 8;
    } while (v2 != 2048);
    if (a3 != NULL) {
        v3 = a3->f0x0_32;
        if (v3 != 0) {
            sub_142776d40(v3, a3->f0x4_32, ((struct s_140003fc0_0 *)(local_98)));
        }
    }
    *(uint64_u *)local_b8 = 0;
    v4 = *(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43);
    *(uint32_u *)&local_50[4] = 0;
    *(uint32_u *)&local_50[12] = a1;
    *(ptr_u *)&local_20e8[8232] = a2;
    *(ptr_u *)&local_68[16] = a3;
    v5 = v4 & 8;
    *(uint64_u *)&local_68[8] = v5;
    if (v5 == 0) {
        v6 = *(uint32_u *)&g_14ab5689c;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_14ab568a0;
            v9 = *(ptr_u *)&g_14ab568f0;
            v8 = *(uint32_u *)&g_14ab568ec;
            v10 = (uint64_t)v6 << 2;
            v11 = 0;
            for (;;) {
                v12 = *(uint32_u *)(((char *)(v7)) + v11);
                if ((uint8_t)sub_142776e30(v12, v8, v9) != 0) break;
                v11 = v11 + 4;
                if (__builtin_expect(!!(v10 == v11), 0)) {
                    v1 = *(uint32_u *)&local_50[12];
                    a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_68[16]));
                    *(uint32_u *)&local_50[4] = 0;
                    goto L_b10;
                }
            }
            *(uint32_u *)local_b8 = v12;
            sub_143e464a0(&local_b8[4], v12);
            *(uint32_u *)&local_50[4] = 0;
            v13 = (struct s_142772770_36 *)sub_140065fb0(0, v12);
            v1 = *(uint32_u *)&local_50[12];
            a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_68[16]));
            if (v13 != NULL) {
                *(uint32_u *)&local_50[4] = v13->f0x18_32;
            }
        }
    }
L_b10:
    if (a3 == NULL) {
        *(uint32_u *)&local_68[4] = 0;
    } else {
        v14 = a3->f0x0_32;
        v15 = (struct s_142772770_33 *)sub_143e479a0(0, v14);
        if (v15 == NULL) {
            *(uint32_u *)&local_68[4] = 0;
            v16 = (struct s_142772770_35 *)sub_140065fb0(0, v14);
            if (v16 != NULL) {
                *(uint32_u *)&local_68[4] = (uint32_t)sub_142776e70(v16->f0x18_32, *(uint32_u *)&g_14ab568ec, ((void *)(*(uint64_u *)&g_14ab568f0)));
            }
        } else {
            v17 = v15->f0x3c_32;
            if (v17 == 0) {
                *(uint32_u *)&local_68[4] = 0;
            } else {
                v18 = (void *)v15->f0x40_64;
                v20 = *(ptr_u *)&g_14ab568f0;
                v19 = *(uint32_u *)&g_14ab568ec;
                v21 = (uint64_t)v17 << 3;
                v22 = 0;
                for (;;) {
                    v23 = (struct s_142772770_34 *)sub_140065fb0(0, *(uint32_u *)(((char *)(v18)) + v22));
                    if (v23 == NULL) goto continue_b16;
                    v24 = sub_142776e70(v23->f0x18_32, v19, v20);
                    if ((uint8_t)v24 != 0) {
                        *(uint32_u *)&local_68[4] = (v24 & 0xffffffffffffff00) | 1;
                        break;
                    }
                continue_b16:
                    v22 = v22 + 8;
                    if (v21 == v22) {
                        *(uint32_u *)&local_68[4] = 0;
                        break;
                    }
                }
                a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_68[16]));
            }
        }
    }
    v25 = (struct s_142772770_37 *)sub_141143140(v1);
    *(ptr_u *)&local_20e8[8216] = v25;
    if (v25 != NULL) {
        v26 = v25->f0x4_32;
        if (v26 != 0) {
            v27 = (struct s_142772770_38 *)v25->f0x8_64;
            *(uint32_u *)&local_50[8] = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_b8[24] = 0;
            *(ptr_u *)&local_20e8[8208] = ((char *)((void *)v27)) + ((uint64_t)v26 << 3);
            v28 = NULL;
            v29 = NULL;
            v30 = 0;
            do {
                v31 = v27->f0x0_32;
                if (a3 == NULL || v31 != a3->f0x0_32) {
                    if (__builtin_expect(!!((uint8_t)sub_142776ea0(v31, v27->f0x4_32, ((struct s_140003fc0_0 *)(local_98)), *(uint32_u *)&local_50[4], (uint8_t)*(uint32_u *)&local_68[4]) == 0), 0)) {
                        if ((uint32_t)v30 != *(uint32_u *)&local_b8[24]) {
                            v32 = v28;
                        } else {
                            v33 = ((uint32_t)v30 < 2 ? 1 : (uint32_t)v30 >> 1) + (uint32_t)v30;
                            *(uint64_u *)&local_b8[24] = v33;
                            v32 = (void *)sub_144d9c140(4, v33 << 3);
                            if ((uint32_t)v30 != 0) {
                                memcpy(v32, v28, (uint64_t)(uint32_t)v30 << 3);
                            }
                            if (__builtin_expect(!!(v28 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v28)));
                            }
                        }
                        v34 = ((char *)(v32)) + ((uint64_t)(uint32_t)v30 << 3);
                        v30 = (uint32_t)v30 + 1;
                        *(uint64_u *)v34 = v27->f0x0_64;
                        v28 = v32;
                    } else {
                        v35 = *(uint32_u *)&local_50[8];
                        if (__builtin_expect(!!(v35 != 0), 1)) {
                            v36 = v27->f0x0_32;
                            v37 = (uint64_t)v35 << 3;
                            v38 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v29)) + v38) == v36) goto continue_b72;
                                v38 = v38 + 8;
                            } while (v37 != v38);
                        }
                        v39 = *(uint32_u *)&local_50[8];
                        if (__builtin_expect(!!(v39 != *(uint32_u *)&local_b8[16]), 1)) {
                            v40 = v29;
                        } else {
                            v41 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                            *(uint64_u *)&local_b8[16] = v41;
                            v40 = (void *)sub_144d9c140(4, v41 << 3);
                            if (v39 != 0) {
                                memcpy(v40, v29, (uint64_t)v35 << 3);
                            }
                            if (v29 != NULL) {
                                sub_144d9c130(((uint64_t)(v29)));
                            }
                        }
                        *(uint32_u *)&local_50[8] = *(uint32_u *)&local_50[8] + 1;
                        v42 = ((char *)(v40)) + ((uint64_t)v35 << 3);
                        a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_68[16]));
                        *(uint64_u *)v42 = v27->f0x0_64;
                        v29 = v40;
                    }
                } else {
                    v43 = (struct s_142772770_39 *)sub_143e479a0(0, v31);
                    if (__builtin_expect(!!(v43 == NULL), 1)) {
                        if (v27->f0x4_32 == a3->f0x4_32) goto continue_b72;
                        v44 = (uint32_t)v30;
                        if ((uint32_t)v30 != *(uint32_u *)&local_b8[24]) {
                            v45 = v28;
                        } else {
                            v46 = ((uint32_t)v30 < 2 ? 1 : (uint32_t)v30 >> 1) + (uint32_t)v30;
                            *(uint64_u *)&local_b8[24] = v46;
                            v45 = (void *)sub_144d9c140(4, v46 << 3);
                            if ((uint32_t)v30 != 0) {
                                memcpy(v45, v28, v44 << 3);
                            }
                            if (v28 != NULL) {
                                sub_144d9c130(((uint64_t)(v28)));
                            }
                        }
                        v47 = ((char *)(v45)) + (v44 << 3);
                        v30 = (uint32_t)v30 + 1;
                        *(uint64_u *)v47 = v27->f0x0_64;
                        v28 = v45;
                    } else {
                        v48 = v43->f0x3c_32;
                        if (v48 != 0) {
                            *(ptr_u *)&local_88[16] = v28;
                            v49 = (void *)v43->f0x40_64;
                            v50 = (uint64_t)v48 << 3;
                            *(ptr_u *)&local_20e8[8200] = v29;
                            v51 = 0;
                            do {
                                v52 = ((char *)(v49)) + v51;
                                if (v27->f0x0_32 != *(uint32_u *)v52 || v27->f0x4_32 == *(uint32_u *)(((char *)(v52)) + 4)) goto continue_b48;
                                v53 = (uint32_t)v30;
                                if ((uint32_t)v30 != *(uint32_u *)&local_b8[24]) {
                                    v54 = *(ptr_u *)&local_88[16];
                                } else {
                                    v55 = ((uint32_t)v30 < 2 ? 1 : (uint32_t)v30 >> 1) + (uint32_t)v30;
                                    *(uint64_u *)&local_b8[24] = v55;
                                    v54 = (void *)sub_144d9c140(4, v55 << 3);
                                    *(uint64_u *)&local_b8[8] = v30;
                                    v56 = *(ptr_u *)&local_88[16];
                                    if ((uint32_t)v30 != 0) {
                                        memcpy(v54, v56, v53 << 3);
                                    }
                                    if (v56 != NULL) {
                                        sub_144d9c130(((uint64_t)(v56)));
                                    }
                                    v30 = *(uint64_u *)&local_b8[8];
                                }
                                v57 = v27->f0x0_64;
                                *(ptr_u *)&local_88[16] = v54;
                                *(uint64_u *)(((char *)(v54)) + (v53 << 3)) = v57;
                                v30 = (uint32_t)v30 + 1;
                                v29 = *(ptr_u *)&local_20e8[8200];
                            continue_b48:
                                v51 = v51 + 8;
                            } while (v50 != v51);
                            v28 = *(ptr_u *)&local_88[16];
                        }
                        a3 = ((struct s_140005030_32 *)(*(ptr_u *)&local_68[16]));
                    }
                }
            continue_b72:
                v27 = ((struct s_140196350_32 *)(((char *)((void *)v27)) + 8));
            } while ((uint64_t)v27 != *(uint64_u *)&local_20e8[8208]);
            goto L_b84;
        }
    }
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_50[8] = 0;
    v29 = NULL;
    v30 = 0;
    v28 = NULL;
L_b84:
    v58 = *(uint32_u *)&local_50[12];
    if (((uint8_t)a6 & 0x10) == 0) {
        if ((uint32_t)v30 != 0) {
            v59 = (uint64_t)(uint32_t)v30 << 3;
            v60 = 0;
            do {
                sub_142777040(*(uint32_u *)(((char *)(v28)) + v60), v58);
                v60 = v60 + 8;
            } while (v59 != v60);
        }
    }
    v61 = *(ptr_u *)&local_68[16];
    *(uint64_u *)&local_b8[8] = v30;
    if (v61 == NULL) {
        v62 = *(uint32_u *)&local_50[8];
    } else {
        v63 = *(uint32_u *)v61;
        if (v63 == 0) {
            v62 = *(uint32_u *)&local_50[8];
        } else {
            v64 = (struct s_142772770_40 *)sub_143e479a0(0, v63);
            v65 = *(uint32_u *)&local_50[8];
            if (v64 == NULL) {
                v66 = *(ptr_u *)&local_68[16];
                if (v65 != 0) {
                    v67 = (uint64_t)v65 << 3;
                    v68 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v29)) + v68) == v63) {
                            v62 = *(uint32_u *)&local_50[8];
                            goto L_b108;
                        }
                        v68 = v68 + 8;
                    } while (v67 != v68);
                }
                v69 = *(uint64_u *)&local_b8[16];
                if (*(uint32_u *)&local_50[8] != v69) {
                    v62 = *(uint32_u *)&local_50[8] + 1;
                    *(uint64_u *)(((char *)(v29)) + ((uint64_t)v65 << 3)) = *(uint64_u *)v66;
                } else {
                    v70 = (void *)sub_144d9c140(4, (uint64_t)((v69 > 1 ? v69 >> 1 : 1) + v69) << 3);
                    if (v69 != 0) {
                        memcpy(v70, v29, (uint64_t)v65 << 3);
                    }
                    if (v29 == NULL) {
                        v62 = *(uint32_u *)&local_50[8] + 1;
                        *(uint64_u *)(((char *)(v70)) + ((uint64_t)v65 << 3)) = *(uint64_u *)v66;
                        v29 = v70;
                    } else {
                        sub_144d9c130(((uint64_t)(v29)));
                        v62 = *(uint32_u *)&local_50[8] + 1;
                        *(uint64_u *)(((char *)(v70)) + ((uint64_t)v65 << 3)) = *(uint64_u *)v66;
                        v29 = v70;
                    }
                }
            } else {
                v71 = v64->f0x3c_32;
                if (v71 == 0) {
                    v62 = v65;
                } else {
                    v72 = (void *)v64->f0x40_64;
                    v73 = ((char *)(v72)) + ((uint64_t)v71 << 3);
                    v62 = v65;
                    do {
                        v74 = v62;
                        v75 = v62 == 0;
                        if (!v75) {
                            v76 = *(uint32_u *)v72;
                            v77 = v74 << 3;
                            v78 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v29)) + v78) == v76) goto continue_b104;
                                v78 = v78 + 8;
                            } while (v77 != v78);
                        }
                        if (v62 != *(uint32_u *)&local_b8[16]) {
                            *(uint64_u *)(((char *)(v29)) + (v74 << 3)) = *(uint64_u *)v72;
                            v62 = v62 + 1;
                        } else {
                            v79 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                            *(uint64_u *)&local_b8[16] = v79;
                            v80 = (void *)sub_144d9c140(4, v79 << 3);
                            if (!v75) {
                                memcpy(v80, v29, v74 << 3);
                            }
                            if (__builtin_expect(!!(v29 == NULL), 1)) {
                                *(uint64_u *)(((char *)(v80)) + (v74 << 3)) = *(uint64_u *)v72;
                                v62 = v62 + 1;
                                v29 = v80;
                            } else {
                                sub_144d9c130(((uint64_t)(v29)));
                                *(uint64_u *)(((char *)(v80)) + (v74 << 3)) = *(uint64_u *)v72;
                                v62 = v62 + 1;
                                v29 = v80;
                            }
                        }
                    continue_b104:
                        v72 = ((char *)(v72)) + 8;
                    } while (v72 != v73);
                }
            }
        }
    }
L_b108:
    *(ptr_u *)&local_88[16] = v28;
    *(uint32_u *)&local_50[8] = v62;
    if (v62 == 0) {
        v81 = (uint64_t)local_20e8;
    } else {
        v82 = *(uint32_u *)&local_50[8];
        v83 = 0;
        do {
            v84 = ((char *)(v29)) + (v83 << 3);
            v85 = (struct s_142777120_0 *)sub_140065fb0(0, *(uint32_u *)v84);
            if (v85 == NULL) {
                if (*(uint64_u *)&local_68[16] == 0) goto continue_b112;
                v86 = (struct s_142772770_42 *)sub_143e479a0(0, *(uint32_u *)*(uint64_u *)&local_68[16]);
                if (v86 == NULL) goto continue_b112;
                v87 = v86->f0x3c_32;
                if (v87 == 0) goto continue_b112;
                v88 = (void *)v86->f0x40_64;
                v89 = (uint64_t)v87 << 3;
                v90 = 0;
                do {
                    v91 = ((char *)(v88)) + v90;
                    v92 = (struct s_142777120_0 *)sub_140065fb0(0, *(uint32_u *)v91);
                    if (v92 != NULL) {
                        sub_142777120(v92, local_50, *(uint32_u *)(((char *)(v91)) + 4), *(uint32_u *)&local_50[4], *(uint8_t *)&local_68[8] != 0);
                    }
                    v90 = v90 + 8;
                } while (v89 != v90);
            } else {
                sub_142777120(v85, local_50, *(uint32_u *)(((char *)(v84)) + 4), *(uint32_u *)&local_50[4], *(uint8_t *)&local_68[8] != 0);
            }
        continue_b112:
            v83 = v83 + 1;
        } while (v83 != v82);
        v93 = ((struct s_140072420_39 *)(*(ptr_u *)&local_20e8[8216]));
        v94 = 0;
        v81 = (uint64_t)local_20e8;
        do {
            v95 = ((char *)(v29)) + (v94 << 3);
            v96 = *(uint32_u *)v95;
            if (v96 == 0) goto continue_b132;
            v97 = ((char *)(v95)) + 4;
            if (*(uint32_u *)v97 == 0) {
                sub_143e464a0(local_88, v96);
                *(uint32_u *)v97 = *(uint32_u *)local_88;
            }
            if (v93 == NULL) {
                v98 = v81 - 32;
                sub_141d8e120(((struct s_140196350_32 *)(v95)), *(uint32_u *)&local_50[12], 0, 0);
                v81 = v98 + 32;
            } else {
                v99 = v93->f0x4_32;
                if (v99 == 0) {
                    v100 = v81 - 32;
                    sub_141d8e120(((struct s_140196350_32 *)(v95)), *(uint32_u *)&local_50[12], 0, 0);
                    v81 = v100 + 32;
                } else {
                    v101 = *(uint32_u *)v95;
                    v102 = v93->f0x8_64;
                    v103 = (uint64_t)v99 << 3;
                    while (*(uint32_u *)v102 != v101) {
                        if (v103 == 8) {
                            v104 = v81 - 32;
                            sub_141d8e120(((struct s_140196350_32 *)(v95)), *(uint32_u *)&local_50[12], 0, 0);
                            v81 = v104 + 32;
                            goto continue_b132;
                        }
                        v102 = v102 + 8;
                        v103 = v103 - 8;
                    }
                    if (*(uint32_u *)(v102 + 4) == *(uint32_u *)v97) goto continue_b132;
                    v105 = v81 - 32;
                    sub_142777970(((struct s_140005030_32 *)(v95)), *(uint32_u *)&local_50[12]);
                    v81 = v105 + 32;
                }
            }
        continue_b132:
            v94 = v94 + 1;
        } while (v94 != v82);
    }
    v106 = *(uint32_u *)&local_50[12];
    if (((uint8_t)a6 & 0x40) != 0 && *(uint8_t *)&local_68[8] == 0) {
        sub_1427779e0(v106, local_50);
    }
    v107 = *(ptr_u *)&local_88[16];
    v108 = *(uint32_u *)&local_50[8];
    if (!((a6 >> 8) & 1)) {
        v109 = (struct s_142772770_43 *)sub_143e479a0(0, *(uint8_t *)&local_68[8] != 0 ? (uint32_t)0xeeece5dd : 0xa022653);
        if (v109 != NULL) {
            v110 = v109->f0x3c_32;
            if (v110 != 0 && v108 != 0) {
                v111 = (void *)v109->f0x40_64;
                v112 = (uint64_t)v108 << 3;
                v113 = (uint64_t)v110 << 3;
                v114 = ((char *)(v111)) + v113;
                v115 = v111;
                v116 = 1;
                v117 = 0;
                do {
                    v118 = *(uint32_u *)v115;
                    v119 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v29)) + v119) == v118) {
                            v117 = 1;
                            break;
                        }
                        v119 = v119 + 8;
                        if (v112 == v119) {
                            v116 = 0;
                            break;
                        }
                    }
                    v115 = ((char *)(v115)) + 8;
                } while (v115 != v114);
                if (__builtin_expect(!!(((~v117 | v116) & 1) == 0), 0)) {
                    v120 = 0;
                    do {
                        sub_142777040(*(uint32_u *)(((char *)(v111)) + v120), v106);
                        v120 = v120 + 8;
                    } while (v113 != v120);
                    v121 = *(uint64_u *)&local_20e8[8232];
                    *(uint32_u *)(v81 - 8) = a6 | 0x80;
                    *(uint64_u *)(v81 - 16) = 0;
                    v122 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142772770)(v106, v121, 0, 0);
                    goto L_b277;
                }
            }
        }
    }
    v123 = sub_142777b70(*(uint8_t *)&local_68[8] != 0, local_50);
    v122 = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v123 != 0) {
        v124 = *(uint32_u *)&local_98[4];
        v125 = *(ptr_u *)&local_98[8];
        v126 = v124;
        while (v126 != 0) {
            if (*(uint32_u *)v125 != 0) {
                v127 = v126 - 1;
                *(uint32_u *)v125 = 0;
                *(uint32_u *)&local_98[4] = v127;
                v126 = v127;
            }
            v125 = ((char *)(v125)) + 4;
        }
        v128 = (struct s_142772770_44 *)sub_141143140(v106);
        if (v128 != NULL) {
            v129 = v128->f0x4_32;
            if (v129 != 0) {
                v130 = (void *)v128->f0x8_64;
                v131 = (uint64_t)v129 << 3;
                v132 = 0;
                do {
                    v133 = ((char *)(v130)) + v132;
                    sub_142776d40(*(uint32_u *)v133, *(uint32_u *)(((char *)(v133)) + 4), ((struct s_140003fc0_0 *)(local_98)));
                    v132 = v132 + 8;
                } while (v131 != v132);
            }
        }
        v134 = *(uint32_u *)local_50;
        v135 = (void *)a5;
        if (!(((v135 == NULL) | (uint8_t)((v134 & 2) >> 1)) != 0)) {
            v139 = (struct s_142777bb0_0 *)sub_140065fb0(0, *(uint32_u *)v135);
            v136 = ((struct s_140196350_32 *)(*(ptr_u *)&local_20e8[8224]));
            if (v139 == NULL) {
                v137 = v134;
                v138 = 0;
            } else if ((uint8_t)sub_142777bb0(v139, ((uint64_t)(local_98)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) == 0) {
                v137 = v134;
                v138 = 0;
            } else {
                v140 = (struct s_142772770_45 *)a5;
                v141 = *(uint64_u *)&local_b8[8];
                if (v141 != 0) {
                    v142 = v140->f0x0_32;
                    v143 = (uint64_t)v141 << 3;
                    v144 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v107)) + v144) == v142) {
                            v137 = v134;
                            v138 = 1;
                            goto L_b173;
                        }
                        v144 = v144 + 8;
                    } while (v143 != v144);
                }
                v145 = a6;
                v146 = v134 | 2;
                *(uint32_u *)local_50 = v146;
                if ((v145 & 2) != 0) {
                    v137 = v146;
                    v138 = 0;
                } else {
                    sub_141d8e120(v140, *(uint32_u *)&local_50[12], 0, 0);
                    v137 = v146;
                    v138 = 0;
                }
            }
        } else {
            v136 = ((struct s_140196350_32 *)(*(ptr_u *)&local_20e8[8224]));
            v137 = v134;
            v138 = 0;
        }
    L_b173:
        if ((((v136 == NULL) | (uint8_t)v137) & 1) == 0) {
            v147 = (struct s_142777bb0_0 *)sub_140065fb0(0, v136->f0x0_32);
            if (v147 != NULL) {
                if ((uint8_t)sub_142777bb0(v147, ((uint64_t)(local_98)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) != 0) {
                    v148 = *(uint64_u *)&local_b8[8];
                    if (v148 != 0) {
                        v149 = v136->f0x0_32;
                        v150 = (uint64_t)v148 << 3;
                        v151 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v107)) + v151) == v149) {
                                v138 = 1;
                                goto L_b199;
                            }
                            v151 = v151 + 8;
                        } while (v150 != v151);
                    }
                    v152 = a6;
                    *(uint32_u *)local_50 = v137 | 1;
                    if ((v152 & 4) == 0) {
                        sub_141d8e120(v136, *(uint32_u *)&local_50[12], 0, 0);
                    }
                }
            }
        }
    L_b199:
        if ((uint8_t)sub_142777b70(*(uint8_t *)&local_68[8] != 0, local_50) != 0) {
            if (__builtin_expect(!!(((uint8_t)a6 & 0x20) == 0), 1)) {
                v153 = *(uint32_u *)local_50;
                *(uint32_u *)&local_50[4] = v153;
                if (__builtin_expect(!!((v138 | (uint8_t)((v153 & 0x20) >> 5)) == 0), 1)) {
                    v154 = ((uint64_t)(sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)&local_20e8[8232] + 156))));
                    if (v154 != 0) {
                        v155 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v154 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112)));
                        if (v155 != NULL) {
                            v156 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                            *(uint128_t *)local_88 = 0;
                            if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v156)), 0xfb488e67, (v156->f0x48_8 & 2) >> 1) == 0) {
                                v157 = NULL;
                            } else if ((uint8_t)sub_14093e920(((struct s_140001550_33 *)(v156)), 0xfb488e67, 2) == 0) {
                                v157 = NULL;
                            } else {
                                v158 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)&g_149df78e0 + 9520)));
                                if (__builtin_expect(!!(v158 != NULL), 0)) {
                                    v159 = (struct s_142772770_55 *)sub_145ebbd30(((void *)(v158->f0x10_64)), v158->f0x18_16, *(uint8_t *)&local_68[8] != 0 ? (uint32_t)0x18a93c8a : 0x78a16518);
                                    if (v159 == NULL) {
                                        v157 = NULL;
                                    } else {
                                        v160 = v159->f0x10_16;
                                        if (v160 == 0) {
                                            v136 = (struct s_142772770_46 *)(uint64_t)v160;
                                            v157 = NULL;
                                        } else {
                                            v161 = (void *)v159->f0x8_64;
                                            v136 = (struct s_142772770_46 *)(uint64_t)((uint32_t)v160 << 3);
                                            v162 = NULL;
                                            do {
                                                sub_142777ea0(((struct s_1404a96f0_33 *)(*(uint64_u *)(((char *)(v161)) + (uint64_t)v162))), ((struct s_140003fc0_0 *)(local_88)), v155);
                                                v162 = ((char *)(v162)) + 8;
                                            } while (v136 != v162);
                                            v163 = *(uint32_u *)&local_88[4];
                                            v157 = *(ptr_u *)&local_88[8];
                                            if (v163 != 0) {
                                                v164 = v163;
                                                v165 = 0;
                                                goto L_b209;
                                            }
                                        }
                                    }
                                } else {
                                    v157 = NULL;
                                }
                            }
                            v166 = v155->f0x10_16;
                            if (v166 != 0) {
                                v164 = v166;
                                v165 = ((uint64_t)v136 & 0xffffffffffffff00) | 1;
                            L_b209:
                                *(ptr_u *)&local_b8[24] = v155;
                                v167 = v164;
                                *(uint64_u *)&local_68[16] = v167;
                                v168 = 0;
                                do {
                                    if ((uint8_t)v165 == 0) {
                                        v169 = v157;
                                    } else {
                                        v169 = *(ptr_u *)(*(uint64_u *)&local_b8[24] + 8);
                                    }
                                    v170 = *(ptr_u *)(((char *)(v169)) + (v168 << 3));
                                    if (v170 == NULL) goto continue_b229;
                                    VCALL(v170, 6)(v170, &local_6c);
                                    v171 = (struct s_142772770_53 *)sub_140065fb0(0, local_6c);
                                    if (v171 == NULL) goto continue_b229;
                                    v172 = v171->f0x18_32;
                                    if (__builtin_expect(!!((uint8_t)sub_1411d6060(v172) == 0), 0)) {
                                        if ((*(uint8_t *)&local_50[4] & 2) == 0) {
                                            if ((uint8_t)sub_142776e70(v172, *(uint32_u *)&g_14ab568cc, ((void *)(*(uint64_u *)&g_14ab568d0))) != 0) {
                                                v173 = *(ptr_u *)&g_14ab568f0;
                                                if ((uint8_t)sub_142776e70(v172, *(uint32_u *)&g_14ab568ec, v173) == 0) {
                                                    if ((uint8_t)sub_142777bb0(v171, ((uint64_t)(local_98)), ((uint64_t)v173 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) != 0) {
                                                        *(uint32_u *)&local_50[4] = *(uint32_u *)&local_50[4] | 2;
                                                        if (((uint8_t)a6 & 2) == 0) {
                                                            sub_143e464a0(local_68, v171->f0x0_32);
                                                            local_6c = v171->f0x0_32;
                                                            sub_141d8e120(((struct s_140196350_32 *)(&local_6c)), *(uint32_u *)&local_50[12], 0, 0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if ((*(uint8_t *)&local_50[4] & 1) != 0) {
                                            v165 = v165;
                                        } else {
                                            v174 = v171->f0x18_32;
                                            if ((uint8_t)sub_142776e70(v174, *(uint32_u *)&g_14ab568bc, ((void *)(*(uint64_u *)&g_14ab568c0))) == 0) {
                                                v165 = v165;
                                            } else {
                                                v175 = *(ptr_u *)&g_14ab568e0;
                                                if ((uint8_t)sub_142776e70(v174, *(uint32_u *)&g_14ab568dc, v175) == 0) {
                                                    if ((uint8_t)sub_142777bb0(v171, ((uint64_t)(local_98)), ((uint64_t)v175 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) == 0) {
                                                        v165 = v165;
                                                    } else {
                                                        *(uint32_u *)&local_50[4] = *(uint32_u *)&local_50[4] | 1;
                                                        v165 = v165;
                                                        if (((uint8_t)a6 & 4) == 0) {
                                                            sub_143e464a0(local_68, v171->f0x0_32);
                                                            local_6c = v171->f0x0_32;
                                                            sub_141d8e120(((struct s_140196350_32 *)(&local_6c)), *(uint32_u *)&local_50[12], 0, 0);
                                                        }
                                                    }
                                                } else {
                                                    v165 = v165;
                                                }
                                            }
                                        }
                                        v167 = *(uint64_u *)&local_68[16];
                                        if (*(int8_t *)&local_50[4] < 0) goto continue_b229;
                                        if ((uint8_t)sub_143e47c30(v171->f0x0_32, 0x2f77d9, 0x11bd1f84) == 0) goto continue_b229;
                                        if ((uint8_t)sub_142777bb0(v171, ((uint64_t)(local_98)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) != 0) {
                                            *(uint32_u *)&local_50[4] = *(uint32_u *)&local_50[4] | 0x80;
                                            sub_143e464a0(local_68, v171->f0x0_32);
                                            local_6c = v171->f0x0_32;
                                            sub_141d8e120(((struct s_140196350_32 *)(&local_6c)), *(uint32_u *)&local_50[12], 0, 0);
                                        }
                                    } else {
                                        v167 = *(uint64_u *)&local_68[16];
                                        v165 = v165;
                                    }
                                continue_b229:
                                    v168 = v168 + 1;
                                } while (v167 != v168);
                                v107 = *(ptr_u *)&local_88[16];
                            }
                            v176 = *(uint32_u *)&local_50[4];
                            *(uint32_u *)&local_88[4] = 0;
                            *(uint32_u *)local_50 = v176;
                            if (v157 != NULL) {
                                sub_144d9c130(((uint64_t)(v157)));
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_142777b70(*(uint8_t *)&local_68[8] != 0, local_50) != 0) {
                v177 = *(uint32_u *)local_50;
                if ((v177 & 0x18) != 16 || ((uint8_t)a6 & 8) != 0 || *(uint32_u *)local_b8 == 0) {
                    v178 = v177;
                } else {
                    v178 = v177 | 8;
                    sub_141d8e120(((struct s_140196350_32 *)(local_b8)), *(uint32_u *)&local_50[12], 0, 0);
                }
                v179 = (uint64_t)((uint32_t)*(uint64_u *)&local_68[8] << 1) ^ 0x10;
                v180 = *(uint32_u *)(g_14ab5688c + v179);
                if (__builtin_expect(!!(v180 == 0), 0)) {
                    v122 = 0;
                    *(uint32_u *)local_50 = v178;
                } else {
                    v181 = *(ptr_u *)(g_14ab56890 + v179);
                    v182 = (uint64_t)v180 << 2;
                    v183 = 0;
                    for (;;) {
                        v184 = *(uint32_u *)(((char *)(v181)) + v183);
                        if (((uint8_t)v178 & 2) == 0 && v184 != 0) {
                            if ((uint8_t)sub_142776e30(v184, *(uint32_u *)&g_14ab568cc, ((void *)(*(uint64_u *)&g_14ab568d0))) != 0) {
                                v185 = sub_142776e30(v184, *(uint32_u *)&g_14ab568ec, ((void *)(*(uint64_u *)&g_14ab568f0)));
                                if (((uint8_t)a6 & 2) == 0 && (uint8_t)v185 == 0) {
                                    v186 = (struct s_142777bb0_0 *)sub_140065fb0(0, v184);
                                    if (v186 != NULL) {
                                        if ((uint8_t)sub_142777bb0(v186, ((uint64_t)(local_98)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) != 0) {
                                            v178 = v178 | 2;
                                            sub_143e464a0(&local_88[4], v184);
                                            *(uint32_u *)local_88 = v184;
                                            sub_141d8e120(((struct s_140196350_32 *)(local_88)), *(uint32_u *)&local_50[12], 0, 0);
                                        }
                                    }
                                }
                            }
                        }
                        if (((uint8_t)v178 & 1) == 0 && v184 != 0) {
                            v187 = sub_142776e30(v184, *(uint32_u *)&g_14ab568bc, ((void *)(*(uint64_u *)&g_14ab568c0)));
                            if (((uint8_t)a6 & 4) == 0 && (uint8_t)v187 != 0) {
                                v188 = (struct s_142777bb0_0 *)sub_140065fb0(0, v184);
                                if (v188 != NULL) {
                                    if ((uint8_t)sub_142777bb0(v188, ((uint64_t)(local_98)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) != 0) goto L_142773a09;
                                }
                                if (((uint8_t)v178 & 0x20) == 0) goto L_b263;
                                if ((uint8_t)sub_143e47c30(v184, 0x2f77d9, 0xc3a39a9f) == 0) goto L_b263;
                            L_142773a09:
                                v178 = v178 | 1;
                                sub_143e464a0(&local_88[4], v184);
                                *(uint32_u *)local_88 = v184;
                                sub_141d8e120(((struct s_140196350_32 *)(local_88)), *(uint32_u *)&local_50[12], 0, 0);
                            }
                        }
                    L_b263:
                        if ((int8_t)v178 > -1 || v184 == 0) {
                            v189 = (struct s_142772770_54 *)sub_140065fb0(0, v184);
                            if (v189 != NULL) {
                                if ((uint8_t)sub_143e47c30(v184, 0x2f77d9, 0x11bd1f84) != 0) {
                                    if ((uint8_t)sub_142777bb0(v189, ((uint64_t)(local_98)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_68[8] != 0)) != 0) {
                                        v178 = v178 | 0x80;
                                        sub_143e464a0(&local_88[4], v189->f0x0_32);
                                        *(uint32_u *)local_88 = v189->f0x0_32;
                                        sub_141d8e120(((struct s_140196350_32 *)(local_88)), *(uint32_u *)&local_50[12], 0, 0);
                                    }
                                }
                            }
                        }
                        if (((uint8_t)~v178 & 3) == 0 && (((v178 & 0x18) != 16) & ((int8_t)v178 < 0)) != 0) {
                            v122 = (v183 & 0xffffffffffffff00) | 1;
                            break;
                        }
                        v183 = v183 + 4;
                        if (__builtin_expect(!!(v182 == v183), 0)) {
                            v122 = 0;
                            break;
                        }
                    }
                    v107 = *(ptr_u *)&local_88[16];
                    *(uint32_u *)local_50 = v178;
                }
            }
        }
    }
L_b277:
    v190 = *(uint32_u *)&local_98[4];
    v191 = *(ptr_u *)&local_98[8];
    v192 = v190;
    while (v192 != 0) {
        if (*(uint32_u *)v191 != 0) {
            *(uint32_u *)v191 = 0;
            v192 = v192 - 1;
        }
        v191 = ((char *)(v191)) + 4;
    }
    if (v107 != NULL) {
        sub_144d9c130(((uint64_t)(v107)));
    }
    if (v29 == NULL) {
        return v122;
    }
    sub_144d9c130(((uint64_t)(v29)));
    return v122;
}

int32_t sub_142773c10(uint32_t a1, struct s_142773eb0_0 *a2, struct s_142773c10_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142773c10_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v12, v16, v20, v21;
    uint8_t v3, v5;
    uint64_t v4, v18, v19, v22;
    void *v10, *v11, *v14, *v23;
    struct s_142773c10_33 *v13;
    struct s_145037e50_0 *v15, *v17;
    uint32_t local_b4;
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_142773c10_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
        return v2;
    }
    v3 = a5;
    v4 = sub_142773ea0(__noarg, __noarg);
    local_b4 = 0;
    v5 = (uint8_t)sub_142773eb0(a2, a3, &local_b4);
    if (((uint8_t)v4 | v5) == 0) {
        sub_142773ff0(local_b4);
    }
    if ((uint8_t)sub_1427740e0(a1, a2, a3, v3) == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
        return v2;
    }
    if (v5 == 0) {
        if ((uint8_t)v4 == 0) {
            v6 = local_b4;
            sub_142774420(a1, v6);
            if ((uint8_t)sub_1427743b0(((struct s_1427743b0_0 *)(v1))) == 0) {
                v7 = v6;
                sub_1427744e0(v7);
                v2 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                return v2;
            }
        } else if ((uint8_t)sub_1427743b0(((struct s_1427743b0_0 *)(v1))) == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            return v2;
        }
    } else {
        v8 = local_b4;
        sub_142774310(a1, v8);
        if ((uint8_t)sub_1427743b0(((struct s_1427743b0_0 *)(v1))) == 0) {
            if ((uint8_t)v4 == 0) {
                v9 = v8;
                sub_1427744e0(v9);
                v2 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                return v2;
            }
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            return v2;
        }
    }
    v10 = (void *)a7;
    v11 = (void *)a6;
    *(uint32_u *)&local_b0[8] = v1->f0x8_32;
    *(uint64_u *)local_b0 = v1->f0x0_64;
    *(v256_u *)local_68 = *(v256_u *)v10;
    *(v256_u *)local_88 = *(v256_u *)v11;
    local_98 = 0;
    sub_1407a0e80(((struct s_14001b020_1 *)(local_a4)), ((struct s_1401807d0_0 *)(local_b0)), a4, &local_98, ((uint64_t)(local_88)), ((uint64_t)(local_68)));
    v1->f0x7d_8 = 1;
    v12 = a3->f0x4_32;
    if (v12 != 0) {
        v13 = (struct s_142773c10_33 *)a3->f0x8_64;
        v14 = ((char *)((void *)v13)) + (uint64_t)v12 * 12;
        do {
            if (v13->f0x0_32 == 0) goto continue_b26;
            v15 = (struct s_145037e50_0 *)v1->f0x70_64;
            v16 = v1->f0x6c_32;
            if (v16 != 0) {
                v17 = v15;
                v18 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
                do {
                    if ((uint8_t)sub_145037e50(v17, v13) != 0) goto continue_b26;
                    v17 = ((struct s_1401807d0_0 *)(((char *)((void *)v17)) + 12));
                    v18 = v18 - 12;
                } while (v18 != 0);
            }
            if (v16 != v1->f0x68_32) {
                v19 = v16;
            } else {
                v20 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v15 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
                v21 = v1->f0x6c_32;
                if (v21 != 0) {
                    memcpy(v15, ((void *)(v1->f0x70_64)), ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
                }
                v22 = v1->f0x70_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                v1->f0x70_64 = (uint64_t)v15;
                v1->f0x68_32 = v20;
                v19 = v1->f0x6c_32;
            }
            v1->f0x6c_32 = (uint32_t)v19 + 1;
            v23 = ((char *)((void *)v15)) + v19 * 12;
            *(uint32_u *)(((char *)(v23)) + 8) = v13->f0x8_32;
            *(uint64_u *)v23 = v13->f0x0_64;
        continue_b26:
            v13 = ((struct s_1401807d0_0 *)(((char *)((void *)v13)) + 12));
        } while (v13 != v14);
    }
    v2 = (uint32_t)sub_145037e50(((struct s_1401807d0_0 *)(local_a4)), ((struct s_1401807d0_0 *)(local_b0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
    return v2;
}

int32_t sub_142773ea0(uint64_t a1, uint64_t a2)
{
    return sub_1409d3e70(0xf7d06352, (a2 & 0xffffffffffffff00) | 1);
}

int32_t sub_142773eb0(struct s_142773eb0_0 *a1, struct s_142773eb0_1 *a2, void *a3)
{
    uint64_t v1, v6;
    uint32_t v2, v3, v4, v7;
    struct s_142773eb0_32 *v5;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if ((uint8_t)sub_1409d3e70(0x515d2583, ((uint64_t)a2 & 0xffffffffffffff00) | 1) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
        *(uint32_u *)a3 = 0;
        if (a1->f0x4_32 != 0) {
            v1 = 0;
            do {
                local_44 = 0;
                if ((uint8_t)sub_142776b30(*(uint32_u *)(a1->f0x8_64 + (v1 << 2)), a3, &local_44) == 0) goto continue_b6;
                sub_142772700(&local_40);
                v2 = local_44;
                if (v2 != local_40) {
                    if ((uint8_t)sub_142776c10(v2) == 0) {
                        v3 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                        return v3;
                    }
                }
            continue_b6:
                v1 = v1 + 1;
            } while (v1 < a1->f0x4_32);
        }
        v4 = a2->f0x4_32;
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v4 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            return v3;
        }
        v5 = (struct s_142773eb0_32 *)a2->f0x8_64;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        do {
            if (v5->f0x0_32 == 0) goto continue_b13;
            local_44 = 0;
            sub_142776c60(&local_40, v5);
            if ((uint8_t)sub_142776b30(local_40, a3, &local_44) == 0) goto continue_b13;
            sub_142772700(&local_3c);
            v7 = local_44;
            if (v7 != local_3c) {
                if ((uint8_t)sub_142776c10(v7) == 0) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                    return v3;
                }
            }
        continue_b13:
            v5 = ((struct s_1401807d0_0 *)(((char *)((void *)v5)) + 12));
            v6 = v6 - 12;
        } while (v6 != 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
        return v3;
    }
    return 0;
}

void sub_142773ff0(uint32_t a1)
{
    uint64_t v1, v3, v5, v6, v7, v9;
    struct s_142773ff0_33 *v2;
    struct s_142773ff0_34 *v4;
    struct s_142773ff0_32 *v8;
    struct s_142773ff0_35 *v10;

    if (!(a1 == 0xd058819f)) {
        if (a1 != 0x72b3ff4) {
            return;
        }
        v7 = sub_140065fb0(0, 0x7d49e472);
        if (v7 != 0) {
            v8 = (struct s_142773ff0_32 *)sub_143e49960(*(uint32_u *)v7, 0x44e21c90, 0);
            if (v8 != NULL) {
                sub_142776a40(v8->f0x8_64);
            }
        }
        v5 = 0;
        v6 = 0x76978833;
    } else {
        v1 = sub_140065fb0(0, 0x5ba5864b);
        if (v1 != 0) {
            v2 = (struct s_142773ff0_33 *)sub_143e49960(*(uint32_u *)v1, 0x44e21c90, 0);
            if (v2 != NULL) {
                sub_142776a40(v2->f0x8_64);
            }
        }
        v3 = sub_140065fb0(0, 0x1058a252);
        if (v3 != 0) {
            v4 = (struct s_142773ff0_34 *)sub_143e49960(*(uint32_u *)v3, 0x44e21c90, 0);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_142776a40(v4->f0x8_64);
            }
        }
        v5 = 0;
        v6 = 0xc4a50ff5;
    }
    v9 = sub_140065fb0(v5, v6);
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_142773ff0_35 *)sub_143e49960(*(uint32_u *)v9, 0x44e21c90, 0);
    if (v10 == NULL) {
        return;
    }
    sub_142776a40(v10->f0x8_64); return;
}

int32_t sub_1427740e0(uint32_t a1, struct s_1427740e0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t v1, v9, v12, v16, v22, v23, v25, v26;
    struct s_1427740e0_32 *v2;
    uint32_t v3, v7, v11, v15, v19, v20;
    struct s_1427740e0_33 *v4;
    void *v5, *v21, *v24;
    struct s_1427740e0_34 *v6;
    struct s_141d8e120_0 *v8;
    struct s_1427740e0_35 *v10;
    int32_t v13, v17;
    struct s_1427740e0_36 *v14;
    struct s_1427740e0_37 *v18;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    local_61 = a4;
    local_60 = (uint64_t)a3;
    sub_1427750b0(a1);
    if (a2->f0x4_32 != 0) {
        local_58 = (uint64_t)a2;
        v1 = 0;
        do {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
            v2 = (struct s_1427740e0_32 *)sub_142772490(*(uint32_u *)(a2->f0x8_64 + (v1 << 2)));
            if (v2 == NULL) goto continue_b26;
            v3 = v2->f0x4c_32;
            if (v3 != 0) {
                v4 = (struct s_1427740e0_33 *)v2->f0x50_64;
                rbp = (rbp & 0xffffffffffffff00) | ((v1 != 0) & local_61);
                v5 = ((char *)((void *)v4)) + ((uint64_t)v3 << 3);
                do {
                    v6 = (struct s_1427740e0_34 *)sub_143e479a0(0, v4->f0x0_32);
                    if (v1 == 0 || v6 == NULL || local_61 == 0) {
                        sub_141d8e120(v4, a1, (uint32_t)rbp, 0);
                    } else {
                        v7 = v6->f0x3c_32;
                        if (v7 == 0) goto continue_b13;
                        v8 = (struct s_141d8e120_0 *)v6->f0x40_64;
                        v9 = (uint64_t)v7 << 3;
                        do {
                            sub_141d8e120(v8, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                            v8 = ((struct s_140196350_32 *)(((char *)((void *)v8)) + 8));
                            v9 = v9 - 8;
                        } while (v9 != 0);
                    }
                continue_b13:
                    v4 = ((struct s_140196350_32 *)(((char *)((void *)v4)) + 8));
                } while (v4 != v5);
            }
            sub_142775100(a1, ((struct s_1423642a0_32 *)(((char *)((void *)v2)) + 104)));
            a2 = (struct s_1427740e0_1 *)local_58;
            if (v2->f0x28_16 != 0) {
                v10 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 24));
                v11 = 0;
                do {
                    v12 = v10->f0x8_64 + (uint64_t)v11 * 24;
                    sub_142775240(*(uint32_u *)v12, ((struct s_1400095e0_32 *)(v12 + 8)), a1);
                    v13 = v11 + 1;
                    if (v13 < v10->f0x10_16) {
                        v11 = v13;
                    } else {
                        v11 = 0;
                        v10 = NULL;
                    }
                } while (v11 != 0 || v10 != NULL);
            }
            if (v2->f0x40_16 == 0) goto continue_b26;
            v14 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 48));
            v15 = 0;
            do {
                v16 = v14->f0x8_64 + (uint64_t)v15 * 24;
                sub_1427753d0(*(uint32_u *)v16, ((struct s_1400095e0_32 *)(v16 + 8)), a1);
                v17 = v15 + 1;
                if (v17 < v14->f0x10_16) {
                    v15 = v17;
                } else {
                    v15 = 0;
                    v14 = NULL;
                }
            } while (v15 != 0 || v14 != NULL);
        continue_b26:
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    v18 = (struct s_1427740e0_37 *)local_60;
    v19 = v18->f0x4_32;
    if (v19 == 0) {
        v20 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v21 = (void *)v18->f0x8_64;
        v22 = (uint64_t)v19 * 12 - 12;
        v23 = 0;
        for (;;) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
            v24 = ((char *)(v21)) + v23;
            v25 = (__clobbered_r8 & 0xffffffffffffff00) | local_61;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(((char *)(v24)) + 8);
            *(uint64_u *)local_50 = *(uint64_u *)v24;
            v26 = sub_142775560(a1, ((struct s_1401807d0_0 *)(local_50)), v25, 0);
            v20 = v26;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            if ((uint8_t)v26 == 0) {
                return v20;
            }
            if (v22 != v23) {
                v23 = v23 + 12;
            } else {
                break;
            }
        }
    }
    return v20;
}

void sub_142774310(uint32_t a1, uint32_t a2)
{
    struct s_142774310_32 *v1;
    struct s_142774310_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142774310_34 *v4;
    void *v7;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_142774310_32 *)sub_145168730(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142774310_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1b0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            sub_142772770(a1, ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 0, 0, 0, 0);
        }
    }
    return;
}

int32_t sub_1427743b0(struct s_1427743b0_0 *a1)
{
    struct s_1458ad110_0 *v1;
    uint32_t v2;

    a1->f0x7c_8 = 1;
    v1 = (struct s_1458ad110_0 *)sub_143e479a0(0, a1->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if (a1->f0x4c_32 > 255) {
        v2 = 0;
    } else {
        sub_142774ab0(a1);
        sub_145bef260(a1);
        sub_1458ad110(v1, ((struct s_1458ad110_0 *)(((char *)((void *)a1)) + 16)));
        sub_14594dbe0(a1);
        v2 = ((uint64_t)&a1->f0x10_32 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_142774420(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    if (a2 == 0xd058819f) {
        local_18 = 0x44e21c905ba5864b;
        sub_141d8e120(((struct s_140196350_32 *)(&local_18)), a1, 0, 0);
        local_18 = 0x44e21c901058a252;
        sub_141d8e120(((struct s_140196350_32 *)(&local_18)), a1, 0, 0);
        v1 = 0x44e21c90c4a50ff5;
        v2 = (uint64_t)&local_18;
    } else {
        if (a2 != 0x72b3ff4) {
            return;
        }
        local_18 = 0x44e21c907d49e472;
        sub_141d8e120(((struct s_140196350_32 *)(&local_18)), a1, 0, 0);
        v1 = 0x44e21c9076978833;
        v2 = (uint64_t)&local_18;
    }
    *(uint64_u *)v2 = v1;
    sub_141d8e120(((struct s_140196350_32 *)(&local_18)), a1, 0, 0);
    return;
}

void sub_1427744e0(uint32_t a1)
{
    uint64_t v1, v3, v5, v6, v7, v9;
    struct s_1427744e0_33 *v2;
    struct s_1427744e0_34 *v4;
    struct s_1427744e0_32 *v8;
    struct s_1427744e0_35 *v10;

    if (!(a1 == 0xd058819f)) {
        if (a1 != 0x72b3ff4) {
            return;
        }
        v7 = sub_140065fb0(0, 0x7d49e472);
        if (v7 != 0) {
            v8 = (struct s_1427744e0_32 *)sub_143e49960(*(uint32_u *)v7, 0x44e21c90, 0);
            if (v8 != NULL) {
                sub_1427745d0(v8->f0x8_64);
            }
        }
        v5 = 0;
        v6 = 0x76978833;
    } else {
        v1 = sub_140065fb0(0, 0x5ba5864b);
        if (v1 != 0) {
            v2 = (struct s_1427744e0_33 *)sub_143e49960(*(uint32_u *)v1, 0x44e21c90, 0);
            if (v2 != NULL) {
                sub_1427745d0(v2->f0x8_64);
            }
        }
        v3 = sub_140065fb0(0, 0x1058a252);
        if (v3 != 0) {
            v4 = (struct s_1427744e0_34 *)sub_143e49960(*(uint32_u *)v3, 0x44e21c90, 0);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_1427745d0(v4->f0x8_64);
            }
        }
        v5 = 0;
        v6 = 0xc4a50ff5;
    }
    v9 = sub_140065fb0(v5, v6);
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_1427744e0_35 *)sub_143e49960(*(uint32_u *)v9, 0x44e21c90, 0);
    if (v10 == NULL) {
        return;
    }
    sub_1427745d0(v10->f0x8_64); return;
}

void sub_1427745d0(uint64_t a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1478a94dc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478a94e0;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == a1) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    *(uint32_u *)&g_1478a94dc = v1 - 1;
    return;
}

void sub_142774620(struct s_142774620_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_142774650(((struct s_142774650_0 *)(((char *)((void *)a1)) + 120)), a1->f0x8_32, ((struct s_142774650_2 *)(&local_18)));
    return;
}

void sub_142774650(struct s_142774650_0 *a1, uint32_t a2, struct s_142774650_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v11, v12, v14, v20, v23, v24, v27, v28, v29, v30, v31;
    uint64_t v5, v9, v10, v15, v21, v25, v32, v33, v34, v35;
    void *v13, *v17, *v22, *v26;
    struct s_142774650_32 *v16;
    uint8_t v18, v19;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a3->f0x8_32 + 15;
    v2 = (a1->f0x2dc_32 + 15) >> 4;
    v3 = v1 >> 4;
    if (v3 <= v2) {
        v4 = v2;
    } else {
        v5 = v2;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 736) = sub_144f97130(128);
            v5 = v5 + 1;
        } while (v3 != v5);
        a1->f0x2dc_32 = v1 & 0xfffffff0;
        v4 = v3;
    }
    v6 = a1->f0x2d8_32;
    v7 = v6 + 16;
    a1->f0x2d8_32 = v6 + 1;
    v8 = v7 >> 4;
    if (__builtin_expect(!!(v8 > v4), 0)) {
        v9 = v4;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 736) = sub_144f97130(128);
            v9 = v9 + 1;
        } while (v8 != v9);
        a1->f0x2dc_32 = v7 & 0xfffffff0;
    }
    v10 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v6 >> 4) << 3) + 736) + ((uint64_t)(v6 & 0xf) << 3);
    *(uint64_u *)v10 = 2;
    *(uint32_u *)(v10 + 4) = a2;
    v11 = a3->f0x8_32;
    *(uint8_t *)(v10 + 1) = v11;
    *(uint16_u *)(v10 + 2) = 0;
    if (a1->f0x110_32 >= v11) {
        v12 = v11;
    } else {
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
        v14 = a1->f0x114_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x118_64)), ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
        }
        v15 = a1->f0x118_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x118_64 = (uint64_t)v13;
        a1->f0x110_32 = v11;
        v12 = a3->f0x8_32;
    }
    if (v12 == 0) {
        return;
    }
    v16 = (struct s_142774650_32 *)a3->f0x0_64;
    v17 = ((char *)((void *)v16)) + (uint64_t)v12 * 20;
    v18 = 0;
    do {
        v19 = a1->f0x10c_8;
        if ((uint8_t)sub_143e47940(v19, v16->f0x0_32, v16->f0x8_32) == 0) goto continue_b26;
        sub_1450382e0(((struct s_143c68c20_32 *)(local_58)), ((struct s_140003340_34 *)(v16)), v19);
        v20 = a1->f0x114_32;
        if (v20 != a1->f0x110_32) {
            v21 = v20;
            v22 = (void *)a1->f0x118_64;
        } else {
            v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v22 = (void *)sub_144d9c140(4, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4));
            v24 = a1->f0x114_32;
            if (v24 != 0) {
                memcpy(v22, ((void *)(a1->f0x118_64)), ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
            }
            v25 = a1->f0x118_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x118_64 = (uint64_t)v22;
            a1->f0x110_32 = v23;
            v21 = a1->f0x114_32;
        }
        a1->f0x114_32 = v21 + 1;
        v26 = ((char *)(v22)) + (uint64_t)(uint32_t)v21 * 24;
        *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)&local_58[16];
        *(uint128_u *)v26 = *(uint128_u *)local_58;
        if (v16->f0xc_32 == 0) {
            sub_143e4ada0(local_58, a1->f0x10c_8, v16->f0x0_32);
            *(uint32_u *)(a1->f0x118_64 + (uint64_t)(a1->f0x114_32 - 1) * 24 + 12) = *(uint32_u *)local_58;
        }
        v27 = a1->f0x2d8_32;
        v28 = v27 + 16;
        v29 = a1->f0x2dc_32 + 15;
        a1->f0x2d8_32 = v27 + 1;
        v30 = v29 >> 4;
        v31 = v28 >> 4;
        if (__builtin_expect(!!(v31 > v30), 0)) {
            local_68 = v30;
            local_60 = v31;
            do {
                v32 = sub_144f97130(128);
                v33 = local_68;
                *(uint64_u *)(((char *)((void *)a1)) + (v33 << 3) + 736) = v32;
                v34 = v33 + 1;
                local_68 = v34;
            } while (local_60 != v34);
            a1->f0x2dc_32 = v28 & 0xfffffff0;
        }
        v35 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v27 >> 4) << 3) + 736) + ((uint64_t)(v27 & 0xf) << 3);
        *(uint64_u *)v35 = 0;
        *(uint32_u *)(v35 + 4) = v16->f0x0_32;
        *(uint16_u *)v35 = 4;
        *(uint8_t *)(v35 + 3) = v18;
        *(uint8_t *)(v35 + 2) = 0;
        v18 = v18 + 1;
    continue_b26:
        v16 = ((struct s_140307320_34 *)(((char *)((void *)v16)) + 20));
    } while (v16 != v17);
    return;
}

struct class_14659e650 *class_14655b7a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56060));
}

void class_1462ead78::vf1()
{
    void *v1;
    uint8_t v2, v4;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if ((this->f0x444_32 | this->f0x424_32) != 0) {
        v2 = 15;
    } else if ((this->f0x454_32 | this->f0x434_32) != 0) {
        v2 = 7;
    } else if ((this->f0x2c_32 | this->f0x1c_32) != 0) {
        v2 = 3;
    } else {
        v3 = this->f0x414_32 | this->f0x404_32;
        v2 = v3 != 0;
    }
    v4 = ~this->f0x38_8 & v2;
    if (v4 >= 8) {
        this->f0x470_32 = *(uint32_u *)&g_14abbef44;
    }
    if ((v4 & 4) != 0) {
        this->f0x46c_32 = *(uint32_u *)&g_14abbef44;
    }
    if ((v4 & 2) != 0) {
        this->f0x468_32 = *(uint32_u *)&g_14abbef44;
    }
    this->f0x38_8 = v2;
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

struct class_1462eb2b0 *class_1462eb2b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_1462eb2b0::vf1()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    this->f0x38_8 = (uint64_t)((this->f0x2c_32 | this->f0x1c_32) != 0) * 3;
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_142774ab0(struct s_142774ab0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v11, v12, v18, v20, v21, v23;
    uint64_t v2, v3, v6, v7, v14, v15, v16, v19, v24, v25, v26, v28, v30, v31;
    int32_t v4;
    int64_t v5;
    void *v8, *v9, *v13, *v17, *v22, *v27, *v29;
    struct s_142774ab0_32 *v10;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab5690c == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    v4 = v1 - 1;
    if (v4 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v5 = (uint32_t)v4;
    v6 = 0;
    v7 = v1;
    for (;;) {
        v8 = (void *)a1->f0x50_64;
        v9 = ((char *)(v8)) + (v5 << 3);
        v10 = (struct s_142774ab0_32 *)sub_140065fb0(0, *(uint32_u *)v9);
        if (v10 == NULL) goto continue_b11;
        v11 = *(uint32_u *)&g_14ab5690c;
        if (v11 == 0) goto continue_b11;
        v12 = v10->f0x18_32;
        v13 = *(ptr_u *)&g_14ab56910;
        v14 = (uint64_t)v11 << 2;
        v15 = 0;
        while (*(uint32_u *)(((char *)(v13)) + v15) != v12) {
            v15 = v15 + 4;
            if (v14 == v15) goto continue_b11;
        }
        v16 = (uint32_t)v6 + 1;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)v9;
        v17 = ((char *)(v9)) + 8;
        memmove(v9, v17, ((uint64_t)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3) - (uint64_t)v17)));
        v18 = a1->f0x4c_32 - 1;
        a1->f0x4c_32 = v18;
        v6 = v16;
        v7 = v18;
    continue_b11:
        if (v5 > 0) {
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    if ((uint32_t)v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v20 = v7 + v6;
    v19 = (uint32_t)v6;
    if (v20 <= a1->f0x48_32) {
        v21 = v7;
        v22 = (void *)a1->f0x50_64;
    } else {
        v22 = (void *)sub_144d9c140(4, (uint64_t)v20 << 3);
        v23 = a1->f0x4c_32;
        if (v23 != 0) {
            memcpy(v22, ((void *)(a1->f0x50_64)), (uint64_t)v23 << 3);
        }
        v24 = a1->f0x50_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x50_64 = (uint64_t)v22;
        a1->f0x48_32 = v20;
        v21 = a1->f0x4c_32;
    }
    v25 = v19 << 3;
    v26 = v21;
    if ((uint32_t)v7 == 0) {
        v27 = ((char *)(v22)) + (v26 << 3);
    } else {
        v28 = v26 << 3;
        v27 = ((char *)(v22)) + v28;
        if (v21 >= (uint32_t)v6) {
            v29 = ((char *)(v27)) - v25;
            memcpy(v27, v29, v25);
            v30 = (uint64_t)v29 - (uint64_t)v22;
            memmove(((char *)(v27)) - v30, v22, v30);
            v27 = v22;
        } else {
            *(uint64_u *)&local_58[16] = v28;
            memcpy(((char *)(v27)) + v25 - v28, v22, v28);
            v31 = *(uint64_u *)&local_58[16];
            *(uint64_u *)&local_58[8] = v3 + v31;
            memcpy(v22, ((void *)(v3)), v31);
            v3 = *(uint64_u *)&local_58[8];
            v25 = (v19 - v26) << 3;
        }
    }
    memcpy(v27, ((void *)(v3)), v25);
    a1->f0x4c_32 = a1->f0x4c_32 + (uint32_t)v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
}

struct s_142774d20_0 *sub_142774d20(struct s_142774d20_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x8_32 = 0xff030003;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    sub_1407a0e70(((struct s_1401807d0_0 *)(a1)));
    return a1;
}

void sub_142774d50(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6, v10;
    void *v3, *v4, *v7, *v8, *v11;
    uint64_t v5, v9, v12;
    uint32_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)a2;
    if (v1 >= *(uint32_u *)a1) {
        v2 = v1;
    } else {
        v3 = ((char *)(a2)) + 8;
        local_48 = v1;
        *(uint128_u *)local_40 = 0;
        sub_1456b2d40(((struct s_140058f30_0 *)(local_40)), ((struct s_140058f30_0 *)(v3)));
        v4 = ((char *)(a1)) + 8;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        sub_140dcda90(((struct s_140058f30_0 *)(v3)), ((struct s_140058f30_0 *)(v4)));
        *(uint32_u *)a1 = local_48;
        sub_140dcda90(((struct s_140058f30_0 *)(v4)), ((struct s_140058f30_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v5 = *(uint64_u *)&local_40[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2 = *(uint32_u *)a2;
    }
    v6 = *(uint32_u *)a3;
    if (v6 >= v2) {
        return;
    }
    v7 = ((char *)(a3)) + 8;
    local_48 = v6;
    *(uint128_u *)local_40 = 0;
    sub_1456b2d40(((struct s_140058f30_0 *)(local_40)), ((struct s_140058f30_0 *)(v7)));
    *(uint32_u *)a3 = *(uint32_u *)a2;
    v8 = ((char *)(a2)) + 8;
    sub_140dcda90(((struct s_140058f30_0 *)(v7)), ((struct s_140058f30_0 *)(v8)));
    *(uint32_u *)a2 = local_48;
    sub_140dcda90(((struct s_140058f30_0 *)(v8)), ((struct s_140058f30_0 *)(local_40)));
    *(uint32_u *)&local_40[4] = 0;
    v9 = *(uint64_u *)&local_40[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = *(uint32_u *)a2;
    if (v10 < *(uint32_u *)a1) {
        local_48 = v10;
        *(uint128_u *)local_40 = 0;
        sub_1456b2d40(((struct s_140058f30_0 *)(local_40)), ((struct s_140058f30_0 *)(v8)));
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v11 = ((char *)(a1)) + 8;
        sub_140dcda90(((struct s_140058f30_0 *)(v8)), ((struct s_140058f30_0 *)(v11)));
        *(uint32_u *)a1 = local_48;
        sub_140dcda90(((struct s_140058f30_0 *)(v11)), ((struct s_140058f30_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v12 = *(uint64_u *)&local_40[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_142774ea0(struct s_142774ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v10, *v12, *v14, *v15, *v17, *v18, *v20, *v25, *v26;
    uint64_t v2, v3, v4, v5, v6, v16, v19, v21, v23, v24, v27;
    uint32_t v11, v13;
    uint16_t v22;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    local_74 = a2;
    local_60 = (uint64_t)a1;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = (v4 << 3) + (v4 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 == NULL) goto continue_b9;
            v8 = ((char *)(v1)) + v6;
            *(uint32_u *)v7 = *(uint32_u *)v8;
            v9 = ((char *)(v7)) + 8;
            *(uint128_u *)v9 = 0;
            v10 = ((char *)(v8)) + 12;
            v11 = *(uint32_u *)v10;
            v12 = ((char *)(v8)) + 8;
            v13 = *(uint32_u *)v12;
            if (__builtin_expect(!!(((v13 != 0) | (v11 == 0)) != 1), 0)) {
                local_70 = v4;
                local_68 = v2;
                v14 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                v15 = ((char *)(v7)) + 16;
                *(ptr_u *)v15 = v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v9 = v11;
                memcpy(v14, ((void *)(*(uint64_u *)(((char *)(v8)) + 16))), (uint64_t)*(uint32_u *)v10 << 2);
                v16 = *(uint64_u *)v15;
                *(uint64_u *)v9 = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            } else {
                *(uint32_u *)v9 = v13;
                *(uint32_u *)(((char *)(v7)) + 12) = v11;
                *(uint32_u *)v10 = 0;
            }
            v17 = ((char *)(v7)) + 16;
            *(uint64_u *)v17 = 0;
            v18 = ((char *)(v8)) + 16;
            *(uint64_u *)v17 = *(uint64_u *)v18;
            *(uint64_u *)v18 = 0;
            *(uint32_u *)v12 = 0;
        continue_b9:
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v19 = (v4 << 3) + (v4 << 4);
        v20 = (void *)(v3 + v19);
        v21 = (v2 << 3) + (v2 << 4) - v19;
        do {
            if (v20 != NULL) {
                *(uint32_u *)v20 = 0;
                *(uint128_u *)(((char *)(v20)) + 8) = 0;
            }
            v20 = ((char *)(v20)) + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
    }
    v22 = a1->f0xa_16;
    if (v22 != 0) {
        v23 = (uint64_t)((uint32_t)v22 << 3) * 3;
        v24 = 0;
        do {
            v25 = ((char *)(v1)) + v24;
            *(uint32_u *)(((char *)(v25)) + 12) = 0;
            v26 = ((char *)(v25)) + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v25)) + 8) = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 24;
        } while (v23 != v24);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_1427750b0(uint32_t a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = ((uint64_t)(sub_142772490(a1)));
    if (v1 != 0 && *(uint8_t *)(v1 + 124) == 0 && *(uint8_t *)(v1 + 123) == 1) {
        sub_141c349b0(((struct s_141c349b0_0 *)(v1 + 16)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
}

void sub_142775100(uint32_t a1, struct s_142775100_1 *a2)
{
    struct s_142775100_32 *v1;
    uint32_t v2, v6, v10, v11;
    struct s_142775100_33 *v3;
    void *v4, *v13;
    struct s_145037e50_0 *v5, *v7;
    uint64_t v8, v9, v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_142775100_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
    }
    v3 = (struct s_142775100_33 *)a2->f0x8_64;
    v4 = ((char *)((void *)v3)) + (uint64_t)v2 * 12;
    do {
        v5 = (struct s_145037e50_0 *)v1->f0x70_64;
        v6 = v1->f0x6c_32;
        if (v6 != 0) {
            v7 = v5;
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
            do {
                if ((uint8_t)sub_145037e50(v7, v3) != 0) goto continue_b15;
                v7 = ((struct s_1401807d0_0 *)(((char *)((void *)v7)) + 12));
                v8 = v8 - 12;
            } while (v8 != 0);
        }
        if (v3->f0x0_32 == 0) goto continue_b15;
        if (v6 != v1->f0x68_32) {
            v9 = v6;
        } else {
            v10 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v5 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
            v11 = v1->f0x6c_32;
            if (v11 != 0) {
                memcpy(v5, ((void *)(v1->f0x70_64)), ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
            }
            v12 = v1->f0x70_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v1->f0x70_64 = (uint64_t)v5;
            v1->f0x68_32 = v10;
            v9 = v1->f0x6c_32;
        }
        v1->f0x6c_32 = (uint32_t)v9 + 1;
        v13 = ((char *)((void *)v5)) + v9 * 12;
        *(uint32_u *)(((char *)(v13)) + 8) = v3->f0x8_32;
        *(uint64_u *)v13 = v3->f0x0_64;
    continue_b15:
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)v3)) + 12));
    } while (v3 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8))); return;
}

void sub_142775240(uint32_t a1, struct s_142775240_1 *a2, uint32_t a3)
{
    struct s_142775240_32 *v1;
    uint16_t v2, v20;
    struct s_142775240_33 *v3, *v5, *v21;
    uint64_t v4, v6, v11, v12, v15, v19;
    void *v7, *v10, *v16;
    int32_t v8, v9, v13, v14, v17, v18;
    uint32_t local_44;

    local_44 = a1;
    v1 = (struct s_142775240_32 *)sub_142772490(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = (struct s_142775240_33 *)v1->f0x20_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_142775240_33 *)(v8 < a1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && v5->f0x0_32 == a1) {
            v9 = a2->f0x4_32;
            if (v9 == 0) {
                return;
            }
            v10 = (void *)a2->f0x8_64;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(((char *)(v10)) + v12);
                v14 = v5->f0xc_32;
                if (v14 != v5->f0x8_32) {
                    v15 = v14;
                    v16 = (void *)v5->f0x10_64;
                } else {
                    v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                    v18 = v5->f0xc_32;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        memcpy(v16, ((void *)(v5->f0x10_64)), (uint64_t)v18 << 2);
                    }
                    v19 = v5->f0x10_64;
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        sub_144d9c130(v19);
                    }
                    v5->f0x10_64 = (uint64_t)v16;
                    v5->f0x8_32 = v17;
                    v15 = v5->f0xc_32;
                }
                v12 = v12 + 4;
                v5->f0xc_32 = v15 + 1;
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v13;
            } while (v11 != v12);
            return;
        }
    }
    sub_141a4e720(((struct s_1411b4a70_33 *)(((char *)((void *)v1)) + 24)), &local_44, a2);
    if (v1->f0x18_8 == 0) {
        v20 = v1->f0x28_16;
        if (v20 != 0) {
            v21 = (struct s_142775240_33 *)v1->f0x20_64;
            sub_141c34b00(v21, ((struct s_1409cd730_0 *)(((char *)((void *)v21)) + (uint64_t)v20 * 24)), v20);
        }
        v1->f0x18_8 = 1;
    }
    return;
}

void sub_1427753d0(uint32_t a1, struct s_1427753d0_1 *a2, uint32_t a3)
{
    struct s_1427753d0_32 *v1;
    uint16_t v2, v21;
    struct s_1427753d0_33 *v3, *v5, *v22;
    uint64_t v4, v6, v11, v12, v15, v20;
    void *v7, *v10, *v16, *v19;
    int32_t v8, v9, v13, v14, v17, v18;
    uint32_t local_44;

    local_44 = a1;
    v1 = (struct s_1427753d0_32 *)sub_142772490(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x40_16;
    if (v2 != 0) {
        v3 = (struct s_1427753d0_33 *)v1->f0x38_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_1427753d0_33 *)(v8 < a1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && v5->f0x0_32 == a1) {
            v9 = a2->f0x4_32;
            if (v9 == 0) {
                return;
            }
            v10 = (void *)a2->f0x8_64;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(((char *)(v10)) + v12);
                v14 = v5->f0xc_32;
                if (v14 != v5->f0x8_32) {
                    v15 = v14;
                    v16 = (void *)v5->f0x10_64;
                } else {
                    v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                    v18 = v5->f0xc_32;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = (void *)v5->f0x10_64;
                        if (v18 != 1) {
                            memcpy(v16, v19, (uint64_t)v18 << 2);
                        } else {
                            *(uint32_u *)v16 = *(uint32_u *)v19;
                        }
                    }
                    v20 = v5->f0x10_64;
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        sub_144d9c130(v20);
                    }
                    v5->f0x10_64 = (uint64_t)v16;
                    v5->f0x8_32 = v17;
                    v15 = v5->f0xc_32;
                }
                v12 = v12 + 4;
                v5->f0xc_32 = v15 + 1;
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v13;
            } while (v11 != v12);
            return;
        }
    }
    sub_141de9130(((struct s_1411b4a70_33 *)(((char *)((void *)v1)) + 48)), &local_44, a2);
    if (v1->f0x30_8 == 0) {
        v21 = v1->f0x40_16;
        if (v21 != 0) {
            v22 = (struct s_1427753d0_33 *)v1->f0x38_64;
            sub_141de9210(v22, ((char *)((void *)v22)) + (uint64_t)v21 * 24, v21);
        }
        v1->f0x30_8 = 1;
    }
    return;
}

int32_t sub_142775560(uint32_t a1, struct s_142775560_1 *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v10, v11;
    uint32_t v3, v8;
    void *v4, *v7, *v9;
    struct s_142776500_1 *v12;
    uint8_t local_4b5[1];
    uint32_t local_4b4;
    uint8_t local_4b0[304];
    uint8_t local_144[260];

    if (((uint8_t)a3 & a4) != 0) {
        return 0;
    }
    if (a2->f0x0_32 == 0) {
        return 0;
    }
    sub_140b47130(&local_4b4, a2);
    v1 = a2->f0x8_8;
    sub_1427756d0(((struct s_1400b70d0_34 *)(local_4b0)), v1 >> 4);
    v2 = sub_1427756f0(((struct s_140c539c0_0 *)(local_4b0)), local_4b4, *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)((v1 & 0xf) != 4) << 2)), local_4b5);
    if ((uint8_t)v2 == 0) {
        sub_1454c2d80(((struct s_1454c2d80_0 *)(local_4b0)));
        return v2;
    }
    sub_142776400(((struct s_140c539c0_0 *)(local_4b0)), a2);
    memset(local_144, 0, 260);
    v3 = *(uint32_u *)&local_4b0[276];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_4b0[280];
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            sub_142776420(a1, *(uint8_t *)&local_4b0[268], *(uint32_u *)(((char *)(v7)) + 16), *(uint32_u *)v7, *(uint32_u *)(((char *)(v7)) + 4), ((uint64_t)(local_144)), (uint8_t)a3, a4);
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    v8 = *(uint32_u *)&local_4b0[292];
    if (v8 == 0) {
        sub_1454c2d80(((struct s_1454c2d80_0 *)(local_4b0)));
        return v2;
    }
    v9 = *(ptr_u *)&local_4b0[296];
    v10 = (uint64_t)v8 << 2;
    v11 = 0;
    do {
        v12 = (struct s_142776500_1 *)sub_1406d2a80(*(uint8_t *)&local_4b0[268], *(uint32_u *)(((char *)(v9)) + v11));
        if (v12 != NULL) {
            sub_142776500(a1, v12);
        }
        v11 = v11 + 4;
    } while (v10 != v11);
    sub_1454c2d80(((struct s_1454c2d80_0 *)(local_4b0)));
    return v2;
}

struct s_1427756d0_0 *sub_1427756d0(struct s_1427756d0_0 *a1, uint8_t a2)
{
    sub_140b47480(((struct s_140b47480_0 *)(a1)));
    a1->f0x10c_8 = a2;
    return a1;
}

int32_t sub_1427756f0(struct s_1427756f0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v3, v13, v25, v31, v62, v64, v88, v89, v91, v96, v97, v100, v101, v105, v106, v112, v113,
        v114, v117, v137, v138;
    uint64_t v4, v7, v8, v9, v10, v12, v14, v15, v17, v18, v19, v27, v32, v33, v36, v37, v40, v43, v44,
        v47, v48, v50, v51, v53, v67, v70, v71, v72, v75, v76, v79, v82, v83, v86, v87, v92, v93, v94,
        v95, v98, v103, v107, v108, v109, v111, v115, v116, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v139, v140, v143, v144, v147, v150, v151,
        v154;
    void *v5, *v6, *v11, *v16, *v20, *v21, *v22, *v23, *v24, *v26, *v28, *v35, *v38, *v39, *v42, *v45,
        *v46, *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v63, *v65, *v66, *v68, *v69, *v74,
        *v77, *v78, *v81, *v84, *v85, *v90, *v99, *v102, *v104, *v110, *v118, *v119, *v142, *v145, *v146,
        *v149, *v152, *v153;
    uint128_t v29;
    struct s_1427756f0_32 *v30, *v49;
    uint16_t v34, v41, v73, v80, v141, v148;
    struct s_1427756f0_33 *v136;
    uint8_t local_4988[80];
    uint8_t local_4938[144];
    uint8_t local_48a8[64];
    uint8_t local_4868[8];
    uint8_t local_4068[6144];
    uint8_t local_2868[10240];

    __chkstk();
    *(uint8_t *)a4 = 0;
    *(v256_u *)&local_48a8[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_48a8[32] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_48a8[8] = local_4068;
    *(uint32_u *)local_48a8 = 256;
    *(ptr_u *)&local_48a8[24] = local_2868;
    *(uint32_u *)&local_48a8[16] = 128;
    *(ptr_u *)&local_48a8[40] = local_4868;
    *(uint32_u *)&local_48a8[32] = 256;
    *(uint32_u *)&local_48a8[56] = a2;
    *(uint32_u *)&local_4868[4] = a2;
    *(uint32_u *)&local_48a8[36] = 1;
    *(uint32_u *)local_4868 = 258;
    v1 = a1->f0x10c_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    if ((uint8_t)sub_141a67880(v1, a2) == 0) {
        if ((uint8_t)sub_143e479c0(v1, a2) == 0) {
            *(uint128_u *)&local_48a8[32] = 0;
            return 0;
        }
        sub_142776820(((struct s_1427765c0_0 *)(local_48a8)), v2, a2, a3, 1);
        *(uint8_t *)a4 = 1;
    } else {
        sub_1427765c0(((struct s_1427765c0_0 *)(local_48a8)), v1, a2, a3, 0, 1, a1->f0x360_64);
    }
    a1->f0xfc_32 = *(uint32_u *)&local_48a8[60];
    v3 = *(uint32_u *)&local_48a8[4];
    if (v3 == 0) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&local_48a8[8];
        v7 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = (void *)sub_144d9c140(4, v7);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            __trap("bp");
        }
        memcpy(v5, v6, v7);
        v4 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    }
    a1->f0x114_32 = 0;
    v8 = a1->f0x118_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    v9 = (uint32_t)(v4 >> 32);
    a1->f0x118_64 = 0;
    a1->f0x110_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v4 != 0) | ((uint32_t)(v4 >> 32) == 0)) != 1), 0)) {
        a1->f0x110_32 = 0;
        a1->f0x118_64 = 0;
        v10 = (v9 << 3) + (v9 << 4);
        v11 = (void *)sub_144d9c140(4, v10);
        a1->f0x118_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x110_32 = (uint32_t)(v4 >> 32);
        memcpy(v11, v5, v10);
        v12 = a1->f0x118_64;
        a1->f0x110_64 = v4;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    } else {
        a1->f0x110_32 = v4;
        a1->f0x114_32 = (uint32_t)(v4 >> 32);
    }
    a1->f0x118_64 = (uint64_t)v5;
    v13 = *(uint32_u *)&local_48a8[20];
    if (__builtin_expect(!!(v13 == 0), 1)) {
        v14 = 0;
        v15 = 0;
    } else {
        v16 = *(ptr_u *)&local_48a8[24];
        *(uint64_u *)&local_4938[136] = v13;
        v17 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
        *(uint64_u *)&local_4988[72] = v17;
        v18 = sub_144d9c140(8, v17);
        *(uint64_u *)&local_4988[64] = v18;
        if (__builtin_expect(!!(v18 == 0), 1)) {
            __trap("bp");
        }
        v19 = 0;
        do {
            v20 = (void *)(v18 + v19);
            if (v20 == NULL) goto continue_b19;
            v21 = ((char *)(v16)) + v19;
            v22 = ((char *)(v20)) + 16;
            *(uint64_u *)v20 = *(uint64_u *)v21;
            *(uint8_t *)(((char *)(v20)) + 8) = *(uint8_t *)(((char *)(v21)) + 8);
            *(uint64_u *)v22 = 0;
            *(uint32_u *)(((char *)(v20)) + 24) = 0;
            sub_140a02030(((struct s_140a02030_0 *)(v22)), ((struct s_140a02030_1 *)(((char *)(v21)) + 16)));
            v23 = ((char *)(v20)) + 40;
            *(uint8_t *)(((char *)(v20)) + 32) = *(uint8_t *)(((char *)(v21)) + 32);
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(((char *)(v20)) + 48) = 0;
            sub_14076b190(((struct s_14076b190_0 *)(v23)), ((struct s_14076b190_1 *)(((char *)(v21)) + 40)));
            v24 = ((char *)(v20)) + 56;
            *(uint128_u *)v24 = 0;
            v25 = *(uint32_u *)(((char *)(v21)) + 60);
            if (__builtin_expect(!!(v25 != 0), 1)) {
                v26 = *(ptr_u *)(((char *)(v21)) + 64);
                v27 = (uint64_t)v25 << 3;
                v28 = (void *)sub_144d9c140(4, v27);
                *(ptr_u *)(((char *)(v20)) + 64) = v28;
                if (v28 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v24 = v25;
                memcpy(v28, v26, v27);
                *(uint32_u *)(((char *)(v20)) + 60) = v25;
            }
            *(uint64_u *)(((char *)(v20)) + 72) = *(uint64_u *)(((char *)(v21)) + 72);
        continue_b19:
            v19 = v19 + 80;
        } while (*(uint64_u *)&local_4988[72] != v19);
        v29 = *(uint32_u *)&local_4938[136];
        v14 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v15 = *(uint64_u *)&local_4988[64];
    }
    v30 = (struct s_1427756f0_32 *)a1->f0x210_64;
    v31 = a1->f0x20c_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = (uint64_t)v31 * 80 + (uint64_t)v30;
        do {
            v30->f0x3c_32 = 0;
            v33 = v30->f0x40_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v30->f0x38_32 = 0;
            v30->f0x40_64 = 0;
            v34 = v30->f0x32_16;
            if (v34 != 0) {
                v35 = (void *)v30->f0x28_64;
                v36 = (uint64_t)((uint32_t)v34 << 3) * 3;
                v37 = 0;
                do {
                    v38 = ((char *)(v35)) + v37;
                    *(uint32_u *)(((char *)(v38)) + 12) = 0;
                    v39 = ((char *)(v38)) + 16;
                    v40 = *(uint64_u *)v39;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    *(uint32_u *)(((char *)(v38)) + 8) = 0;
                    *(uint64_u *)v39 = 0;
                    v37 = v37 + 24;
                } while (v36 != v37);
                if (v35 != NULL) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
            }
            v41 = v30->f0x1a_16;
            if (v41 == 0) goto continue_b130;
            v42 = (void *)v30->f0x10_64;
            v43 = (uint64_t)((uint32_t)v41 << 3) * 3;
            v44 = 0;
            do {
                v45 = ((char *)(v42)) + v44;
                *(uint32_u *)(((char *)(v45)) + 12) = 0;
                v46 = ((char *)(v45)) + 16;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v45)) + 8) = 0;
                *(uint64_u *)v46 = 0;
                v44 = v44 + 24;
            } while (v43 != v44);
            if (v42 != NULL) {
                sub_144d9c130(((uint64_t)(v42)));
            }
        continue_b130:
            v30 = ((struct s_1427756f0_32 *)(((char *)((void *)v30)) + 80));
        } while ((uint64_t)v30 != v32);
        v30 = (struct s_1427756f0_32 *)a1->f0x210_64;
    }
    a1->f0x20c_32 = 0;
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    v48 = (uint32_t)(v14 >> 32);
    a1->f0x210_64 = 0;
    a1->f0x208_32 = 0;
    if (__builtin_expect(!!((((uint32_t)v14 != 0) | ((uint32_t)(v14 >> 32) == 0)) == 0), 0)) {
        sub_145ebbcd0(((struct s_140057970_32 *)(((char *)((void *)a1)) + 520)), (uint32_t)(v14 >> 32));
        v49 = (struct s_1427756f0_32 *)a1->f0x210_64;
        v50 = (v48 << 4) + (v48 << 6);
        *(uint64_u *)&local_4988[72] = v15 + v50;
        v51 = 0;
        do {
            v52 = ((char *)((void *)v49)) + v51;
            if (v52 == NULL) goto continue_b139;
            v53 = v15 + v51;
            *(uint64_u *)v52 = *(uint64_u *)v53;
            v54 = (void *)(v53 + 8);
            *(uint8_t *)(((char *)(v52)) + 8) = *(uint8_t *)v54;
            v55 = (void *)(v53 + 16);
            *(uint64_u *)(((char *)(v52)) + 16) = *(uint64_u *)v55;
            v56 = (void *)(v53 + 24);
            *(uint32_u *)(((char *)(v52)) + 24) = *(uint32_u *)v56;
            *(uint64_u *)v55 = 0;
            *(uint32_u *)v56 = 0;
            *(uint8_t *)v54 = 1;
            v57 = (void *)(v53 + 32);
            *(uint8_t *)(((char *)(v52)) + 32) = *(uint8_t *)v57;
            v58 = (void *)(v53 + 40);
            *(uint64_u *)(((char *)(v52)) + 40) = *(uint64_u *)v58;
            v59 = (void *)(v53 + 48);
            *(uint32_u *)(((char *)(v52)) + 48) = *(uint32_u *)v59;
            *(uint64_u *)v58 = 0;
            *(uint32_u *)v59 = 0;
            *(uint8_t *)v57 = 1;
            v60 = ((char *)(v52)) + 56;
            *(uint128_u *)v60 = 0;
            v61 = (void *)(v53 + 56);
            v62 = *(uint32_u *)v61;
            v63 = (void *)(v53 + 60);
            v64 = *(uint32_u *)v63;
            if (__builtin_expect(!!(v64 == 0 || v62 != 0), 0)) {
                *(uint32_u *)v60 = v62;
                *(uint32_u *)(((char *)(v52)) + 60) = v64;
                *(uint32_u *)v63 = 0;
            } else {
                v65 = ((char *)(v52)) + 64;
                *(uint64_u *)v65 = 0;
                *(uint32_u *)v60 = 0;
                v66 = (void *)sub_144d9c140(4, (uint64_t)v64 << 3);
                *(ptr_u *)v65 = v66;
                if (v66 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v60 = v64;
                memcpy(v66, ((void *)(*(uint64_u *)(v53 + 64))), (uint64_t)*(uint32_u *)v63 << 3);
                v67 = *(uint64_u *)v65;
                *(uint64_u *)v61 = 0;
                *(uint64_u *)v60 = *(uint64_u *)v61;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
            }
            v68 = ((char *)(v52)) + 64;
            *(uint64_u *)v68 = 0;
            v69 = (void *)(v53 + 64);
            *(uint64_u *)v68 = *(uint64_u *)v69;
            *(uint64_u *)v69 = 0;
            *(uint32_u *)v61 = 0;
            *(uint64_u *)(((char *)(v52)) + 72) = *(uint64_u *)(v53 + 72);
        continue_b139:
            v51 = v51 + 80;
        } while (v50 != v51);
        v70 = v15;
        do {
            *(uint32_u *)(v70 + 60) = 0;
            v71 = v70 + 64;
            v72 = *(uint64_u *)v71;
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            *(uint32_u *)(v70 + 56) = 0;
            *(uint64_u *)v71 = 0;
            v73 = *(uint16_u *)(v70 + 50);
            if (v73 != 0) {
                v74 = *(ptr_u *)(v70 + 40);
                v75 = (uint64_t)((uint32_t)v73 << 3) * 3;
                v76 = 0;
                do {
                    v77 = ((char *)(v74)) + v76;
                    *(uint32_u *)(((char *)(v77)) + 12) = 0;
                    v78 = ((char *)(v77)) + 16;
                    v79 = *(uint64_u *)v78;
                    if (v79 != 0) {
                        sub_144d9c130(v79);
                    }
                    *(uint32_u *)(((char *)(v77)) + 8) = 0;
                    *(uint64_u *)v78 = 0;
                    v76 = v76 + 24;
                } while (v75 != v76);
                if (v74 != NULL) {
                    sub_144d9c130(((uint64_t)(v74)));
                }
            }
            v80 = *(uint16_u *)(v70 + 26);
            if (v80 == 0) goto continue_b162;
            v81 = *(ptr_u *)(v70 + 16);
            v82 = (uint64_t)((uint32_t)v80 << 3) * 3;
            v83 = 0;
            do {
                v84 = ((char *)(v81)) + v83;
                *(uint32_u *)(((char *)(v84)) + 12) = 0;
                v85 = ((char *)(v84)) + 16;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint32_u *)(((char *)(v84)) + 8) = 0;
                *(uint64_u *)v85 = 0;
                v83 = v83 + 24;
            } while (v82 != v83);
            if (v81 != NULL) {
                sub_144d9c130(((uint64_t)(v81)));
            }
        continue_b162:
            v70 = v70 + 80;
        } while (v70 != *(uint64_u *)&local_4988[72]);
    }
    a1->f0x208_64 = v14;
    v87 = a1->f0x210_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    a1->f0x210_64 = v15;
    v88 = a1->f0x20c_32;
    if (a1->f0x120_32 >= v88) {
        v89 = v88;
    } else {
        v90 = (void *)sub_144d9c140(4, (uint64_t)v88 << 2);
        v91 = a1->f0x124_32;
        if (__builtin_expect(!!(v91 != 0), 0)) {
            memcpy(v90, ((void *)(a1->f0x128_64)), (uint64_t)v91 << 2);
        }
        v92 = a1->f0x128_64;
        if (v92 != 0) {
            sub_144d9c130(v92);
        }
        a1->f0x128_64 = (uint64_t)v90;
        a1->f0x120_32 = v88;
        v89 = a1->f0x20c_32;
        v15 = a1->f0x210_64;
    }
    if (v89 != 0) {
        v93 = v89;
        v94 = (v93 << 4) + (v93 << 6);
        v95 = 0;
        do {
            v96 = *(uint32_u *)(v15 + v95);
            v97 = a1->f0x124_32;
            if (v97 != a1->f0x120_32) {
                v98 = v97;
                v99 = (void *)a1->f0x128_64;
            } else {
                v100 = (v97 < 2 ? 1 : v97 >> 1) + v97;
                v99 = (void *)sub_144d9c140(4, (uint64_t)v100 << 2);
                v101 = a1->f0x124_32;
                if (__builtin_expect(!!(v101 != 0), 0)) {
                    v102 = (void *)a1->f0x128_64;
                    *(uint64_u *)&local_4988[64] = v15;
                    memcpy(v99, v102, (uint64_t)v101 << 2);
                    v15 = *(uint64_u *)&local_4988[64];
                }
                v103 = a1->f0x128_64;
                if (__builtin_expect(!!(v103 != 0), 0)) {
                    *(uint64_u *)&local_4988[64] = v15;
                    sub_144d9c130(v103);
                    v15 = *(uint64_u *)&local_4988[64];
                }
                a1->f0x128_64 = (uint64_t)v99;
                a1->f0x120_32 = v100;
                v98 = a1->f0x124_32;
            }
            v95 = v95 + 80;
            a1->f0x124_32 = v98 + 1;
            *(uint32_u *)(((char *)(v99)) + ((uint64_t)(uint32_t)v98 << 2)) = v96;
        } while (v94 != v95);
    }
    v104 = *(ptr_u *)&local_48a8[40];
    v105 = *(uint32_u *)&local_48a8[36];
    *(uint64_u *)&local_4938[128] = 0;
    *(v256_u *)local_4938 = v256(0, 0, 0, 0);
    *(v256_u *)&local_4938[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4938[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4938[96] = v256(0, 0, 0, 0);
    if (v105 != 0) {
        v106 = v105 + 15;
        if (v106 < 16) {
            v107 = 0;
        } else {
            v108 = v106 >> 4;
            v109 = 0;
            do {
                *(uint64_u *)(local_4988 + (v109 << 3) + 88) = sub_144f97130(128);
                v109 = v109 + 1;
            } while (v108 != v109);
            v107 = v106 & 0xfffffff0;
        }
        v110 = ((char *)(v104)) + ((uint64_t)v105 << 3);
        v111 = 0;
        v112 = 16;
        do {
            v113 = v111 + 16;
            v114 = (uint32_t)(v107 + 15) >> 4;
            if (v113 >> 4 <= v114) goto continue_b49;
            v115 = v112 >> 4;
            v116 = v114;
            do {
                *(uint64_u *)(local_4988 + (v116 << 3) + 88) = sub_144f97130(128);
                v116 = v116 + 1;
            } while (v115 != v116);
            v107 = v113 & 0xfffffff0;
        continue_b49:
            v117 = v111 + 1;
            v118 = ((char *)(v104)) + 8;
            *(uint64_u *)(*(uint64_u *)(local_4988 + ((uint64_t)((uint32_t)v111 >> 4) << 3) + 88) + ((uint64_t)((uint32_t)v111 & 0xf) << 3)) = *(uint64_u *)v104;
            v111 = v117;
            v112 = v112 + 1;
            v104 = v118;
        } while (v104 != v110);
        *(uint32_u *)local_4938 = v117;
        *(uint32_u *)&local_4938[4] = v107;
    }
    v119 = ((char *)((void *)a1)) + 728;
    sub_1409919c0(((struct s_1409919c0_0 *)(v119)), ((struct s_1409919c0_1 *)(local_4938)));
    v120 = *(uint64_u *)&local_4938[8];
    if (v120 != 0) {
        sub_144d9c130(v120);
    }
    v121 = *(uint64_u *)&local_4938[16];
    if (v121 != 0) {
        sub_144d9c130(v121);
    }
    *(uint64_u *)&local_4938[16] = 0;
    v122 = *(uint64_u *)&local_4938[24];
    if (v122 != 0) {
        sub_144d9c130(v122);
    }
    *(uint64_u *)&local_4938[24] = 0;
    v123 = *(uint64_u *)&local_4938[32];
    if (v123 != 0) {
        sub_144d9c130(v123);
    }
    *(uint64_u *)&local_4938[32] = 0;
    v124 = *(uint64_u *)&local_4938[40];
    if (v124 != 0) {
        sub_144d9c130(v124);
    }
    *(uint64_u *)&local_4938[40] = 0;
    v125 = *(uint64_u *)&local_4938[48];
    if (v125 != 0) {
        sub_144d9c130(v125);
    }
    *(uint64_u *)&local_4938[48] = 0;
    v126 = *(uint64_u *)&local_4938[56];
    if (v126 != 0) {
        sub_144d9c130(v126);
    }
    *(uint64_u *)&local_4938[56] = 0;
    v127 = *(uint64_u *)&local_4938[64];
    if (v127 != 0) {
        sub_144d9c130(v127);
    }
    *(uint64_u *)&local_4938[64] = 0;
    v128 = *(uint64_u *)&local_4938[72];
    if (v128 != 0) {
        sub_144d9c130(v128);
    }
    *(uint64_u *)&local_4938[72] = 0;
    v129 = *(uint64_u *)&local_4938[80];
    if (v129 != 0) {
        sub_144d9c130(v129);
    }
    *(uint64_u *)&local_4938[80] = 0;
    v130 = *(uint64_u *)&local_4938[88];
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    v131 = *(uint64_u *)&local_4938[96];
    if (v131 != 0) {
        sub_144d9c130(v131);
    }
    v132 = *(uint64_u *)&local_4938[104];
    if (v132 != 0) {
        sub_144d9c130(v132);
    }
    v133 = *(uint64_u *)&local_4938[112];
    if (v133 != 0) {
        sub_144d9c130(v133);
    }
    v134 = *(uint64_u *)&local_4938[120];
    if (v134 != 0) {
        sub_144d9c130(v134);
    }
    v135 = *(uint64_u *)&local_4938[128];
    if (v135 != 0) {
        sub_144d9c130(v135);
    }
    v136 = ((struct s_1427756f0_32 *)(*(ptr_u *)&local_48a8[24]));
    v137 = *(uint32_u *)&local_48a8[20];
    v138 = ((uint64_t)v119 & 0xffffffffffffff00) | 1;
    *(uint128_u *)&local_48a8[32] = 0;
    if (v137 == 0) {
        return v138;
    }
    v139 = (uint64_t)v137 * 80 + (uint64_t)v136;
    do {
        v136->f0x3c_32 = 0;
        v140 = v136->f0x40_64;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
        v136->f0x38_32 = 0;
        v136->f0x40_64 = 0;
        v141 = v136->f0x32_16;
        if (v141 != 0) {
            v142 = (void *)v136->f0x28_64;
            v143 = (uint64_t)((uint32_t)v141 << 3) * 3;
            v144 = 0;
            do {
                v145 = ((char *)(v142)) + v144;
                *(uint32_u *)(((char *)(v145)) + 12) = 0;
                v146 = ((char *)(v145)) + 16;
                v147 = *(uint64_u *)v146;
                if (v147 != 0) {
                    sub_144d9c130(v147);
                }
                *(uint32_u *)(((char *)(v145)) + 8) = 0;
                *(uint64_u *)v146 = 0;
                v144 = v144 + 24;
            } while (v143 != v144);
            if (v142 != NULL) {
                sub_144d9c130(((uint64_t)(v142)));
            }
        }
        v148 = v136->f0x1a_16;
        if (v148 == 0) goto continue_b92;
        v149 = (void *)v136->f0x10_64;
        v150 = (uint64_t)((uint32_t)v148 << 3) * 3;
        v151 = 0;
        do {
            v152 = ((char *)(v149)) + v151;
            *(uint32_u *)(((char *)(v152)) + 12) = 0;
            v153 = ((char *)(v152)) + 16;
            v154 = *(uint64_u *)v153;
            if (v154 != 0) {
                sub_144d9c130(v154);
            }
            *(uint32_u *)(((char *)(v152)) + 8) = 0;
            *(uint64_u *)v153 = 0;
            v151 = v151 + 24;
        } while (v150 != v151);
        if (v149 != NULL) {
            sub_144d9c130(((uint64_t)(v149)));
        }
    continue_b92:
        v136 = ((struct s_1427756f0_32 *)(((char *)((void *)v136)) + 80));
    } while ((uint64_t)v136 != v139);
    return v138;
}

void sub_142776400(struct s_142776400_0 *a1, struct s_142776400_1 *a2)
{
    a1->f0x108_32 = a2->f0x8_32;
    a1->f0x100_64 = a2->f0x0_64;
    a1->f0x10c_8 = a2->f0x8_8 >> 4;
    return;
}

void sub_142776420(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rsi;
    uint64_t rax;
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v10, v11;
    struct s_142776420_32 *v8;
    int32_t v9;
    uint8_t local_4c[8];
    uint32_t local_44;

    v1 = (rax & 0xffffffffffffff00) | a8;
    v2 = (rsi & 0xffffffffffffff00) | a7;
    v3 = a5;
    if (a3 == 0) {
        *(uint32_u *)local_4c = a4;
        *(uint32_u *)&local_4c[4] = v3;
        v4 = (uint64_t)local_4c;
        v5 = a1;
        v6 = v2;
        v7 = v1;
    } else {
        v8 = (struct s_142776420_32 *)a6;
        v9 = v8->f0x100_32;
        if (v9 != 0) {
            v10 = (int64_t)v9 << 2;
            v11 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)v8)) + v11) == a3) {
                    return;
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        sub_1401808c0(&local_44, a2, a3, 0x2d497cdb);
        if (local_44 != 0x3df4026d) {
            *(uint32_u *)local_4c = a4;
            *(uint32_u *)&local_4c[4] = v3;
            v4 = (uint64_t)local_4c;
        } else {
            v8->f0x100_32 = v9 + 1;
            *(uint32_u *)(((char *)((void *)v8)) + ((int64_t)v9 << 2)) = a3;
            *(uint32_u *)local_4c = a3;
            *(uint32_u *)&local_4c[4] = 0;
            v4 = (uint64_t)local_4c;
        }
        v5 = a1;
        v6 = v2;
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | a8;
    }
    sub_141d8e120(((struct s_140196350_32 *)(v4)), v5, v6, v7);
    return;
}

void sub_142776500(uint64_t a1, struct s_142776500_1 *a2)
{
    struct s_142776500_32 *v1;
    int32_t v2, v3, v7, v9, v10;
    uint64_t v4, v8;
    int32_t v5, v11;
    struct s_142776500_33 *v6;

    if (__builtin_expect(!!(a2->f0x18_16 != 0), 0)) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 8));
        v2 = 0;
        for (;;) {
            v3 = a1;
            v4 = v1->f0x8_64 + (uint64_t)v2 * 24;
            sub_142775240(*(uint32_u *)v4, ((struct s_1400095e0_32 *)(v4 + 8)), (uint32_t)a1);
            v5 = v2 + 1;
            if (v5 < v1->f0x10_16) {
                v2 = v5;
            } else {
                v2 = 0;
                v1 = NULL;
            }
            if (v2 != 0) {
                a1 = v3;
                continue;
            }
            if (v1 == NULL) {
                a1 = v3;
                break;
            }
            a1 = v3;
        }
    }
    if (__builtin_expect(!!(a2->f0x30_16 == 0), 1)) {
        return;
    }
    v6 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 32));
    v7 = 0;
    for (;;) {
        v8 = v6->f0x8_64 + (uint64_t)v7 * 24;
        v9 = a1;
        v10 = *(uint32_u *)v8;
        sub_1427753d0(v10, ((struct s_1400095e0_32 *)(v8 + 8)), (uint32_t)a1);
        v11 = v7 + 1;
        if (v11 < v6->f0x10_16) {
            v7 = v11;
        } else {
            v7 = 0;
            v6 = NULL;
        }
        if (__builtin_expect(!!(v7 != 0), 1)) {
            a1 = v9;
            continue;
        }
        if (v6 == NULL) break;
        a1 = v9;
    }
    return;
}

int8_t sub_1427765c0(struct s_1427765c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1427765c0_32 *v1;
    uint32_t v2, v4, v9, v19, v20, v21, v22, v25, v29;
    struct s_1427765c0_33 *v3;
    uint64_t v5, v7, v8, v11, v15, v17, v23;
    bool v6;
    void *v10, *v12, *v18, *v24, *v27, *v28, *v31, *v32;
    uint16_t v13;
    struct s_1427765c0_34 *v14, *v16;
    uint8_t v26;
    struct s_1427765c0_35 *v30;
    uint8_t local_108[140];
    uint8_t local_7c[20];
    uint8_t local_68[32];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_143e4ada0(&local_44, a2, a3);
    v1 = (struct s_1427765c0_32 *)sub_140065fb0(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a5;
    v3 = (struct s_1427765c0_33 *)sub_143e49960(a3, a4, a2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = a7;
        v6 = v5 != 0;
        if (!(((v2 == 0) & v6) != 1)) {
            if (v3->f0x8_64 != v5) {
                return 0;
            }
            v4 = v2;
        } else {
            __chkstk();
            *(ptr_u *)&local_68[8] = local_108;
            *(uint64_u *)local_68 = 32;
            v7 = sub_143e48440(a2, v2, ((struct s_140003fc0_0 *)(local_68)));
            if (!v6 && (uint8_t)v7 == 0) {
                return 0;
            }
            v8 = v3->f0x8_64;
            if (v8 == 0) {
                return 0;
            }
            v9 = *(uint32_u *)&local_68[4];
            if (((uint8_t)v9 & 1) != 0) {
                return 0;
            }
            v4 = a5;
            if (v9 == 0) {
                return 0;
            }
            v10 = *(ptr_u *)&local_68[8];
            v11 = 0;
            for (;;) {
                v12 = ((char *)(v10)) + (v11 << 2);
                if (v8 == (*(int32_u *)(((char *)(v12)) + 4) | ((uint64_t)*(uint32_u *)v12 << 32))) break;
                v11 = v11 + 2;
            if (__builtin_expect(!!(v3->f0x8_64 != v5), 0)) {
                    return 0;
                }
            }
        }
    }
    v13 = v1->f0x38_16;
    if (v13 != 0) {
        v14 = (struct s_1427765c0_34 *)v1->f0x30_64;
        v15 = v13;
        v16 = v14;
        do {
            v17 = v15 >> 1;
            v18 = ((char *)((void *)v16)) + ((v17 + (v15 & 0xfffffffffffffffe)) << 3);
            v19 = *(uint32_u *)v18;
            v15 = v19 > 0xfa177697 ? v17 : ~v17 + v15;
            v16 = (struct s_1427765c0_34 *)(v19 < 0xfa177698 ? (uint64_t)v18 + 24 : (uint64_t)v16);
        } while ((int64_t)v15 > 0);
        if ((uint64_t)v16 != (uint64_t)v14 + (uint64_t)v13 * 24 && v16->f0x0_32 == 0xfa177698) {
            if (v16->f0xc_32 != 1) {
                return 0;
            }
            v20 = a1->f0x3c_32;
            v21 = *(uint32_u *)v16->f0x10_64;
            if (v20 != 0 && v21 != v20) {
                return 0;
            }
            a1->f0x3c_32 = v21;
        }
    }
    v22 = local_44;
    v23 = sub_1411d6060(v22);
    v24 = (void *)a1->f0x28_64;
    v25 = a1->f0x24_32;
    v26 = (uint8_t)v23 << 2;
    *(ptr_u *)&local_68[24] = a1;
    a1->f0x24_32 = v25 + 1;
    v27 = ((char *)(v24)) + ((uint64_t)v25 << 3);
    *(uint32_u *)(((char *)(v27)) + 4) = a3;
    *(uint16_u *)v27 = 4;
    v28 = ((char *)(v27)) + 2;
    *(uint8_t *)v28 = v26;
    v29 = a1->f0x4_32;
    *(uint8_t *)(((char *)(v27)) + 3) = v29;
    *(uint32_u *)local_7c = a3;
    *(uint32_u *)&local_7c[4] = a4;
    *(uint32_u *)&local_7c[8] = a4;
    *(uint32_u *)&local_7c[12] = v22;
    *(uint32_u *)&local_7c[16] = v4;
    sub_145567d20(((struct s_143c68c20_32 *)(local_68)), ((struct s_140003340_34 *)(local_7c)), a2, a6);
    if (*(uint8_t *)&local_68[21] == 1) {
        *(uint8_t *)v28 = v26 | 2;
    }
    v30 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_68[24]));
    v30->f0x4_32 = v29 + 1;
    v31 = (void *)v30->f0x8_64;
    v32 = ((char *)(v31)) + (uint64_t)v29 * 24;
    *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)&local_68[16];
    *(uint128_u *)v32 = *(uint128_u *)local_68;
    return 1;
}

int8_t sub_142776820(struct s_142776820_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v22;
    uint64_t v2, v8, v10, v24, v25, v28;
    struct s_142776820_32 *v3;
    bool v4;
    uint32_t v5, v12, v13, v14, v18, v21, v27;
    uint16_t v6;
    struct s_142776820_33 *v7, *v9;
    void *v11, *v15, *v16, *v17, *v19, *v20, *v23, *v26;

    v1 = a5;
    v2 = a2;
    v3 = (struct s_142776820_32 *)sub_1406d2a80((uint8_t)a2, a3);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = a4 == 0;
    if (!v4 && a1->f0x30_32 != 0) {
        return 0;
    }
    v5 = a1->f0x14_32;
    if (__builtin_expect(!!(v5 >= a1->f0x10_32), 0)) {
        return 0;
    }
    if (a1->f0x24_32 >= a1->f0x20_32) {
        return 0;
    }
    v6 = v3->f0x18_16;
    if (v6 != 0) {
        v7 = (struct s_142776820_33 *)v3->f0x10_64;
        v8 = v6;
        v9 = v7;
        do {
            v10 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
            v12 = *(uint32_u *)v11;
            v8 = v12 > 0xfa177697 ? v10 : ~v10 + v8;
            v9 = (struct s_142776820_33 *)(v12 < 0xfa177698 ? (uint64_t)v11 + 24 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 != (uint64_t)v7 + (uint64_t)v6 * 24 && v9->f0x0_32 == 0xfa177698) {
            if (v9->f0xc_32 == 0) {
                return 0;
            }
            v13 = a1->f0x3c_32;
            v14 = *(uint32_u *)v9->f0x10_64;
            if (v13 != 0 && v14 != v13) {
                return 0;
            }
            a1->f0x3c_32 = v14;
        }
    }
    v15 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v5 + 1;
    v16 = ((char *)(v15)) + (uint64_t)v5 * 80;
    if (v15 != NULL) {
        *(uint64_u *)v16 = 0;
        *(uint64_u *)(((char *)(v16)) + 16) = 0;
        *(uint32_u *)(((char *)(v16)) + 24) = 0;
        *(uint8_t *)(((char *)(v16)) + 8) = 1;
        *(uint64_u *)(((char *)(v16)) + 40) = 0;
        *(uint32_u *)(((char *)(v16)) + 48) = 0;
        *(uint8_t *)(((char *)(v16)) + 32) = 1;
        *(uint128_u *)(((char *)(v16)) + 56) = 0;
        *(uint32_u *)(((char *)(v16)) + 72) = 0;
    }
    v17 = (void *)sub_143e4ade0((uint8_t)a2);
    VCALL(v17, 0)(v17, v3, v16, 0);
    v19 = (void *)a1->f0x28_64;
    v18 = a1->f0x24_32;
    a1->f0x24_32 = v18 + 1;
    if (v19 != NULL) {
        *(uint8_t *)(((char *)(v19)) + ((uint64_t)v18 << 3) + 1) = 0;
    }
    v20 = ((char *)(v19)) + ((uint64_t)v18 << 3);
    *(uint32_u *)(((char *)(v20)) + 4) = a3;
    *(uint8_t *)(((char *)(v20)) + 3) = v5;
    *(uint8_t *)v20 = 3;
    *(uint8_t *)(((char *)(v20)) + 2) = 0;
    if (!v4) {
        a1->f0x30_32 = a4;
        a1->f0x34_32 = a3;
    }
    v21 = *(uint32_u *)(((char *)(v16)) + 60);
    if (__builtin_expect(!!(v21 == 0), 0)) {
        v22 = 0;
    } else {
        v23 = *(ptr_u *)(((char *)(v16)) + 64);
        v24 = (uint64_t)v21 << 3;
        v25 = 0;
        v22 = 0;
        do {
            v26 = ((char *)(v23)) + v25;
            v27 = *(uint32_u *)v26;
            if ((uint8_t)sub_143e479c0((uint8_t)a2, v27) == 0) {
                v28 = sub_1427765c0(a1, (uint8_t)a2, v27, *(uint32_u *)(((char *)(v26)) + 4), a3, v1, 0);
            } else {
                v28 = sub_142776820(a1, v2, v27, 0, 0);
            }
            v22 = v22 + (uint8_t)v28;
            v25 = v25 + 8;
        } while (v24 != v25);
    }
    *(uint8_t *)(((char *)(v20)) + 1) = v22;
    return 1;
}

void sub_142776a40(uint64_t a1)
{
    void *v1, *v9;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v4, v6;

    v1 = *(ptr_u *)&g_1478a94e0;
    v2 = *(uint32_u *)&g_1478a94dc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a1) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != *(uint32_u *)&g_1478a94d8) {
        v5 = v2;
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = *(uint32_u *)&g_1478a94dc;
        v9 = *(ptr_u *)&g_1478a94e0;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v1, v9, (uint64_t)v8 << 3);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
            v5 = *(uint32_u *)&g_1478a94dc;
        } else {
            v5 = v8;
        }
        *(ptr_u *)&g_1478a94e0 = v1;
        *(uint32_u *)&g_1478a94d8 = v7;
        v6 = v5;
    }
    *(uint32_u *)&g_1478a94dc = v5 + 1;
    *(uint64_u *)(((char *)(v1)) + (v6 << 3)) = a1;
    return;
}

int8_t sub_142776b30(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8;
    struct s_142776b30_32 *v2;
    uint64_t v3, v6;
    struct s_142776b30_33 *v4;
    int32_t v9, v11, v12, v14;
    bool v10, v13;

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    if (*(uint16_u *)&g_1478aba18 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = (struct s_142776b30_32 *)&g_1478aba08;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 2376;
        if (*(uint16_u *)(v3 + 24) == 0) goto continue_142776bba;
        v4 = (struct s_142776b30_33 *)(v3 + 8);
        v5 = 0;
        do {
            v6 = (uint64_t)v5 << 4;
            v7 = *(uint32_u *)(v4->f0x8_64 + v6 + 4);
            if (((v7 != a1) | ((uint16_t)v7 == 0xffff)) == 0) {
                *(uint32_u *)a2 = *(uint32_u *)v3;
                v8 = *(uint32_u *)(v4->f0x8_64 + v6);
                *(uint32_u *)a3 = v8;
                return 1;
            }
            v9 = v5 + 1;
            v10 = v9 >= v4->f0x10_16;
            v11 = v10 ? 0 : v9;
            v4 = v10 ? NULL : v4;
            v5 = v11;
        } while (v5 != 0 || v4 != NULL);
    continue_142776bba:
        v12 = v1 + 1;
        v13 = v12 >= v2->f0x10_16;
        v14 = v13 ? 0 : v12;
        v2 = v13 ? NULL : v2;
        v1 = v14;
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return 0;
}

int8_t sub_142776c10(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1409d3e70(0x70f50ba1, 0) == 0) {
        if ((uint8_t)sub_142776cf0(a1) == 0) {
            if ((uint8_t)sub_142776d10(a1) == 0) {
                v1 = sub_142776d30(a1);
                return (uint8_t)v1 ^ 1;
            }
        }
        return 0;
    }
    v1 = sub_142772710(a1);
    return (uint8_t)v1 ^ 1;
}

void sub_142776c60(void *a1, struct s_142776c60_1 *a2)
{
    uint64_t r15;
    uint32_t v1, v2, v4;
    uint64_t v3, v5;

    if (a2->f0x0_32 == 0) {
        v1 = *(uint32_u *)&g_1498f7828;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)&g_1478a34d4;
    if (v2 == 0) {
        v1 = *(uint32_u *)&g_1498f7828;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = (r15 & 0xffffffffffff0000) | 1;
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)(uint16_t)(v3 - 1) << 7;
        if (*(uint8_t *)(g_1478a3552 + v5) != 1) goto continue_142776cbb;
        if (__builtin_expect(!!((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)((void *)&g_1478a34d8)) + v5)), a2) != 0), 1)) {
            v1 = (*(uint32_u *)(g_1478a3550 + v5) << 16) | v4;
            *(uint32_u *)a1 = v1;
            return;
        }
    continue_142776cbb:
        if (v2 > (uint16_t)v3) {
            v4 = (uint16_t)v3;
            v3 = (uint32_t)v3 + 1;
        } else {
            break;
        }
    }
    v1 = *(uint32_u *)&g_1498f7828;
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_142776cf0(uint32_t a1)
{
    return (a1 == 0xa714bf1a) | (a1 == 0x2750d0b2);
}

int8_t sub_142776d10(uint32_t a1)
{
    return (a1 == 0xe2c176d8) | (a1 == 0x5f255430);
}

int8_t sub_142776d30(uint32_t a1)
{
    return a1 == 0x89db5aec;
}

void sub_142776d40(uint32_t a1, uint32_t a2, struct s_142778000_1 *a3)
{
    struct s_142776d40_32 *v1;
    struct s_142776d40_34 *v2;
    uint32_t v3, v4, v5, v6, v11, v13, v14, v15;
    void *v7, *v10;
    uint64_t v8, v9;
    struct s_142776d40_33 *v12;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_142776d40_32 *)sub_143e479a0(0, a1);
    if (v1 == NULL) {
        v2 = (struct s_142776d40_34 *)sub_140065fb0(0, a1);
        if (v2 == NULL) {
            return;
        }
        sub_143e49490(&local_34, 0, a1, a2);
        v3 = local_34;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v5 = v2->f0x18_32;
            if (v5 == 0) {
                return;
            }
            v4 = v5;
        }
        if ((uint8_t)sub_1411d6060(v4) == 0) {
            sub_142778000(v4, a3);
        }
    } else {
        v6 = v1->f0x3c_32;
        if (v6 == 0) {
            return;
        }
        v7 = (void *)v1->f0x40_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = *(uint32_u *)v10;
            sub_143e49490(&local_38, 0, v11, *(uint32_u *)(((char *)(v10)) + 4));
            v12 = (struct s_142776d40_33 *)sub_140065fb0(0, v11);
            v13 = local_38;
            if (v13 == 0) {
                if (v12 == NULL) goto continue_b8;
                v14 = v12->f0x18_32;
                if (v14 == 0) goto continue_b8;
                v15 = v14;
            } else {
                v15 = v13;
            }
            if ((uint8_t)sub_1411d6060(v15) == 0) {
                sub_142778000(v15, a3);
            }
        continue_b8:
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return;
}

int32_t sub_142776e30(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142776e30_32 *v1;

    v1 = (struct s_142776e30_32 *)sub_140065fb0(0, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142776e70(v1->f0x18_32, a2, a3);
}

int8_t sub_142776e70(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a2 << 2) - 4;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a3)) + v2) == a1;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return v3;
}

int32_t sub_142776ea0(uint32_t a1, uint32_t a2, struct s_142776ea0_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_142776ea0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v11, v12, v15, v16, v19, v20;
    uint64_t v6, v7, v13, v14;
    void *v10, *v18;
    bool v17;
    uint32_t local_44;

    v1 = (struct s_142776ea0_32 *)sub_140065fb0(0, a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        return 1;
    }
    if (a3->f0x4_32 == 0) {
        return 1;
    }
    sub_143e49490(&local_44, 0, a1, a2);
    v2 = local_44;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = v1->f0x18_32;
        if (v4 == 0) goto L_b19;
        v3 = v4;
    }
    v5 = a3->f0x0_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = a3->f0x8_64;
        v8 = v5 - 1;
        v6 = v8 & v3;
        v9 = *(uint32_u *)(v7 + (v6 << 2));
        if (((v9 == v3) | (v9 == 0)) != 0) {
            if (v9 == 0) goto L_b19;
        } else {
            v10 = (void *)(v7 + 4);
            do {
                v6 = (uint32_t)(((uint64_t)v10 + (v6 << 2) - v7) >> 2) & v8;
                v11 = *(uint32_u *)(v7 + (v6 << 2));
            } while (v11 != 0 && v11 != v3);
            if (v11 == 0) goto L_b19;
        }
        for (;;) {
            if (v5 == (uint32_t)v6) goto L_b19;
            if (*(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) != 0) break;
            v6 = (uint32_t)v6 + 1;
        }
    }
    if (__builtin_expect(!!((uint32_t)v6 != v5), 0)) {
        return 0;
    }
L_b19:
    if (__builtin_expect(!!(((a4 == 0) | a5) != 0), 0)) {
        return 1;
    }
    v12 = a3->f0x0_32;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v15 = v12 - 1;
        v14 = a3->f0x8_64;
        v13 = v15 & a4;
        v16 = *(uint32_u *)(v14 + (v13 << 2));
        v17 = v16 != 0;
        if (((v16 != a4) & v17) != 1) {
            if (!v17) {
                return 1;
            }
        } else {
            v18 = (void *)(v14 + 4);
            do {
                v13 = (uint32_t)(((uint64_t)v18 + (v13 << 2) - v14) >> 2) & v15;
                v19 = *(uint32_u *)(v14 + (v13 << 2));
            } while (v19 != 0 && v19 != a4);
            if (v19 == 0) {
                return 1;
            }
        }
        for (;;) {
            if (v12 == (uint32_t)v13) {
                return 1;
            }
            if (*(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) != 0) break;
            v13 = (uint32_t)v13 + 1;
        }
    }
    if ((uint32_t)v13 == v12) {
        v20 = 1;
    } else if ((uint8_t)sub_143e47c30(a1, 0x2f77d9, 0xb16817f9) == 0) {
        v20 = 1;
    } else {
        v20 = 0;
    }
    return v20;
}

int32_t sub_142777040(uint32_t a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_142777040_32 *v1;
    uint32_t v2, v4, v9, v11;
    void *v3, *v5, *v7, *v8, *v10;
    uint64_t v6, v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_142777040_32 *)sub_142772490(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (sub_140065fb0(0, a1) == 0) {
            if (sub_143e479a0(0, a1) == 0) {
                v2 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                return v2;
            }
            rbx = 0;
        }
        v3 = (void *)v1->f0x50_64;
        v4 = v1->f0x4c_32;
        if (v4 == 0) {
            v5 = v3;
        } else {
            v5 = v3;
            v6 = (uint64_t)v4 << 3;
            while (*(uint32_u *)v5 != a1) {
                if (__builtin_expect(!!(v6 == 8), 1)) {
                    v2 = (rbx & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                    return v2;
                }
                v5 = ((char *)(v5)) + 8;
                v6 = v6 - 8;
            }
        }
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v7 = ((char *)(v3)) + ((uint64_t)v4 << 3);
        for (; v5 != v7; v7 = ((void *)((uint64_t)v8 + ((uint64_t)v9 << 3)))) {
            v10 = ((char *)(v5)) + 8;
            memmove(v5, v10, ((uint64_t)(((char *)(v7)) - (uint64_t)v10)));
            v11 = v1->f0x4c_32;
            v9 = v11 - 1;
            v1->f0x4c_32 = v9;
            v8 = (void *)v1->f0x50_64;
            if (__builtin_expect(!!(v11 == 1), 0)) {
                v5 = v8;
                continue;
            }
            v5 = v8;
            v12 = (uint64_t)v9 << 3;
            while (*(uint32_u *)v5 != a1) {
                if (v12 == 8) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
                    return v2;
                }
                v5 = ((char *)(v5)) + 8;
                v12 = v12 - 8;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
    return v2;
}

void sub_142777120(struct s_142777120_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint32_t v2, v4, v6, v7, v10, v13, v17, v18, v20, v27, v28, v31, v34, v42, v43, v44, v45, v48, v49,
        v51, v53, v56, v59, v62, v64, v65, v66, v67, v70, v72, v75, v77, v80, v83, v85, v87, v91, v92,
        v93, v95, v97, v98, v99, v100, v101;
    uint8_t v3, v11;
    void *v5, *v8, *v12, *v16, *v26, *v29, *v30, *v36, *v37, *v47, *v54, *v55, *v57, *v60, *v69, *v71,
        *v76, *v86, *v88, *v89;
    uint64_t v9, v19, v21, v25, v32, v33, v35, v38, v40, v41, v46, v50, v52, v58, v61, v63, v68, v73,
        v74, v78, v79, v81, v82, v84, v90, v94, v96;
    struct s_142777120_34 *v14;
    struct s_142777120_32 *v15;
    uint16_t v22;
    struct s_142777120_33 *v23, *v24;
    bool v39;
    uint8_t local_178[256];
    uint8_t local_78[12];
    uint32_t local_6c;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x18_32;
    if (v1 < -541934270) {
        if (v1 > -1151721914) {
            if (v1 == -1151721913) {
                v2 = 0x8000;
                *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
                return;
            }
            if (v1 == -1134751480) {
                v2 = 0x4000;
                *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
                return;
            }
        } else {
            if (v1 == -2086247193) {
                v2 = 8192;
                *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
                return;
            }
            if (v1 == -1269710304) {
                v2 = 2048;
                *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
                return;
            }
        }
    } else if (v1 < 37921935) {
        if (v1 == -541934270) {
            v2 = 1024;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
            return;
        }
        if (v1 == 0) {
            return;
        }
    } else {
        if (v1 == 37921935) {
            v2 = 256;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
            return;
        }
        if (v1 == 2085662019) {
            v2 = 4096;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
            return;
        }
        if (v1 == 1669056536) {
            v2 = 512;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
            return;
        }
    }
    *(ptr_u *)&local_68[24] = a2;
    *(uint32_u *)&local_68[36] = a4;
    if (__builtin_expect(!!((uint8_t)sub_1411d6060((uint32_t)v1) != 0), 1)) {
        return;
    }
    *(ptr_u *)&local_68[16] = a1;
    v3 = (uint8_t)sub_1409d3e70(0xc36a1538, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = *(uint32_u *)&g_14ab568dc;
        if (v4 != 0) {
            if ((uint8_t)sub_142776e70((uint32_t)v1, v4, ((void *)(*(uint64_u *)&g_14ab568e0))) != 0) {
                v5 = *(ptr_u *)&local_68[24];
                *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
            }
        }
    }
    v6 = *(uint32_u *)&g_14ab568ac;
    if (v6 != 0) {
        if ((uint8_t)sub_142776e70((uint32_t)v1, v6, ((void *)(*(uint64_u *)&g_14ab568b0))) != 0) goto L_b25;
    }
    if (v3 != 0) {
        v7 = *(uint32_u *)&g_14ab568dc;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14ab568e0;
            if ((uint8_t)sub_142776e70((uint32_t)v1, v7, v8) != 0) goto L_b25;
            v9 = (uint64_t)local_78;
            v10 = v7;
            v11 = 0;
            goto L_b81;
        }
    }
    v11 = 0;
    v9 = (uint64_t)local_78;
    v12 = *(ptr_u *)&local_68[24];
    v13 = *(uint32_u *)&local_68[36];
    v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
    goto L_b84;
L_b25:
    *(uint8_t *)&local_68[35] = v3;
    __chkstk();
    v15 = ((struct s_1406668d0_32 *)(*(ptr_u *)&local_68[16]));
    *(uint128_t *)local_68 = 0;
    *(ptr_u *)&local_68[8] = local_178;
    *(uint32_u *)local_68 = 64;
    sub_143e46150(0, v15->f0x0_32, 0x2f77d9, ((struct s_140003fc0_0 *)(local_68)));
    v16 = *(ptr_u *)&local_68[8];
    v17 = *(uint32_u *)&local_68[4];
    do {
        v18 = v15->f0xc_32;
        if (v18 != 0) {
            v19 = 0;
            v20 = v18;
            do {
                v21 = v15->f0x10_64 + v19 * 184;
                if (*(uint32_u *)v21 != a3) goto continue_b43;
                v22 = *(uint16_u *)(v21 + 176);
                if (v22 == 0) goto continue_b43;
                v23 = ((struct s_1401808c0_33 *)(*(ptr_u *)(v21 + 168)));
                r13 = v22;
                v24 = v23;
                do {
                    v25 = r13 >> 1;
                    v26 = ((char *)((void *)v24)) + ((v25 + (r13 & 0xfffffffffffffffe)) << 3);
                    v27 = *(uint32_u *)v26;
                    r13 = v27 > 0x2f77d8 ? v25 : ~v25 + r13;
                    v24 = (struct s_142777120_33 *)(v27 < 0x2f77d9 ? (uint64_t)v26 + 24 : (uint64_t)v24);
                } while ((int64_t)r13 > 0);
                if ((uint64_t)v24 == (uint64_t)v23 + (uint64_t)v22 * 24 || v24->f0x0_32 != 0x2f77d9) goto continue_b43;
                v28 = v24->f0xc_32;
                if (v28 == 0) goto continue_b43;
                v29 = (void *)v24->f0x10_64;
                v30 = ((char *)(v29)) + ((uint64_t)v28 << 2);
                do {
                    v31 = *(uint32_u *)v29;
                    v32 = v17;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        *(uint32_u *)(((char *)(v16)) + (v32 << 2)) = v31;
                        v17 = v17 + 1;
                    } else {
                        v33 = v32 << 2;
                        r13 = 0;
                        while (*(uint32_u *)(((char *)(v16)) + r13) != v31) {
                            r13 = r13 + 4;
                            if (v33 == r13) {
                                *(uint32_u *)(((char *)(v16)) + (v32 << 2)) = v31;
                                v17 = v17 + 1;
                                break;
                            }
                        }
                    }
                    v29 = ((char *)(v29)) + 4;
                } while (v29 != v30);
                v20 = v15->f0xc_32;
            continue_b43:
                v19 = v19 + 1;
            } while (v19 < v20);
        }
        v34 = v15->f0x4_32;
        if (v34 == 0) break;
        v15 = (struct s_142777120_32 *)sub_140065fb0(0, v34);
    } while (v15 != NULL);
    v12 = *(ptr_u *)&local_68[24];
    v13 = *(uint32_u *)&local_68[36];
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
        v11 = 0;
    } else {
        v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
        v35 = (uint64_t)v17 << 2;
        v36 = ((char *)(v16)) + v35;
        v37 = v16;
        v38 = v35;
        while (*(uint32_u *)v37 != 0x1868c65d) {
            if (__builtin_expect(!!(v38 == 4), 0)) {
                v37 = v36;
                break;
            }
            v37 = ((char *)(v37)) + 4;
            v38 = v38 - 4;
        }
        v39 = v37 != v36;
        if ((v39 | a5) == 0) {
            v40 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v16)) + v40) == 0x74077ca0) {
                    *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
                    v11 = 1;
                    break;
                }
                v40 = v40 + 4;
                if (v35 == v40) {
                    v11 = 0;
                    break;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_68[35] != 0), 1)) {
                v41 = 0;
                while (*(uint32_u *)(((char *)(v16)) + v41) != 0xb16817f9) {
                    v41 = v41 + 4;
                    if (v35 == v41) goto L_b78;
                }
                *(uint8_t *)v12 = *(uint8_t *)v12 | 0x10;
            }
        } else {
            if (v39) {
                return;
            }
            v11 = 0;
        }
    }
L_b78:
    if (*(uint8_t *)&local_68[35] == 0) {
        v9 = (uint64_t)local_178;
    } else {
        v42 = *(uint32_u *)&g_14ab568dc;
        if (v42 == 0) {
            v9 = (uint64_t)local_178;
            v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
            goto L_b84;
        }
        v9 = (uint64_t)local_178;
        v10 = v42;
        v8 = *(ptr_u *)&g_14ab568e0;
    L_b81:
        if ((uint8_t)sub_142776e70((uint32_t)v1, v10, v8) == 0) {
            v12 = *(ptr_u *)&local_68[24];
            v13 = *(uint32_u *)&local_68[36];
            v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
        } else {
            v12 = *(ptr_u *)&local_68[24];
            v13 = *(uint32_u *)&local_68[36];
            v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
            if (v11 == 0) {
                *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
            }
        }
    }
L_b84:
    v43 = *(uint32_u *)v12;
    if (__builtin_expect(!!(((uint8_t)v43 & 1) != 0 || v11 != 0), 0)) {
        v44 = v43;
    } else {
        v45 = *(uint32_u *)&g_14ab568bc;
        if (__builtin_expect(!!(v45 != 0), 0)) {
            v46 = sub_142776e70((uint32_t)v1, v45, ((void *)(*(uint64_u *)&g_14ab568c0)));
            v13 = *(uint32_u *)&local_68[36];
            v47 = *(ptr_u *)&local_68[24];
            if ((uint8_t)v46 != 0) {
                v48 = v43 | 1;
                *(uint32_u *)v47 = v48;
                v44 = v48;
                goto L_b120;
            }
        }
        v49 = *(uint32_u *)&g_14ab568ac;
        if (v49 == 0) {
            v44 = v43;
        } else if ((uint8_t)sub_142776e70((uint32_t)v1, v49, ((void *)(*(uint64_u *)&g_14ab568b0))) == 0) {
            v44 = v43;
            v13 = *(uint32_u *)&local_68[36];
        } else {
            __chkstk();
            v9 = v9 - 8192;
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[8] = v9;
            *(uint32_u *)local_68 = 2048;
            v50 = 0;
            do {
                *(v256_u *)(v9 + (v50 << 2)) = v256(0, 0, 0, 0);
                v50 = v50 + 8;
            } while (v50 != 2048);
            sub_143e49490(&local_6c, 0, v14->f0x0_32, a3);
            v51 = local_6c;
            if (v51 != 0) {
                v52 = v51;
            } else {
                v52 = v14->f0x18_32;
            }
            sub_142778000(v52, ((struct s_140003fc0_0 *)(local_68)));
            v53 = *(uint32_u *)&local_68[4];
            if (v53 == 0) {
                v54 = *(ptr_u *)&local_68[24];
                v13 = *(uint32_u *)&local_68[36];
                v44 = *(uint32_u *)v54;
            } else {
                v56 = *(uint32_u *)local_68;
                v55 = *(ptr_u *)&local_68[8];
                v57 = *(ptr_u *)&local_68[24];
                if (__builtin_expect(!!(v56 == 0), 0)) {
                    v58 = 0;
                    v13 = *(uint32_u *)&local_68[36];
                } else {
                    v13 = *(uint32_u *)&local_68[36];
                    v58 = 0;
                    while (*(uint32_u *)(((char *)(v55)) + (v58 << 2)) == 0) {
                        v58 = v58 + 1;
                        if (v56 == v58) goto L_b115;
                    }
                }
                if ((uint32_t)v58 != v56) {
                    v59 = *(uint32_u *)&g_14ab568bc;
                    v60 = *(ptr_u *)&g_14ab568c0;
                    v61 = (uint64_t)v59 << 2;
                    v62 = *(uint32_u *)(((char *)(v55)) + ((uint64_t)(uint32_t)v58 << 2));
                    for (;;) {
                        if (v59 != 0) {
                            v63 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v60)) + v63) == v62) {
                                    *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                                    goto L_b115;
                                }
                                v63 = v63 + 4;
                            } while (v61 != v63);
                        }
                        for (;;) {
                            v64 = (uint32_t)v58 + 1;
                            if (v64 >= v56) {
                                if (v56 == v64) goto L_b115;
                                v58 = v64;
                            } else {
                                v65 = *(uint32_u *)(((char *)(v55)) + ((uint64_t)v64 << 2));
                                if (v65 != 0) break;
                                v58 = v64;
                            }
                        }
                        v62 = v65;
                        v58 = v64;
                    }
                }
            L_b115:
                v14 = ((struct s_1400beae0_2 *)(*(ptr_u *)&local_68[16]));
                v66 = v53;
                do {
                    if (*(uint32_u *)v55 != 0) {
                        *(uint32_u *)v55 = 0;
                        v66 = v66 - 1;
                    }
                    v55 = ((char *)(v55)) + 4;
                } while (v66 != 0);
                v44 = *(uint32_u *)v57;
            }
        }
    }
L_b120:
    if (((uint8_t)v44 & 8) == 0) {
        v67 = *(uint32_u *)&g_14ab568ec;
        if (v67 != 0) {
            v68 = sub_142776e70((uint32_t)v1, v67, ((void *)(*(uint64_u *)&g_14ab568f0)));
            v69 = *(ptr_u *)&local_68[24];
            if ((uint8_t)v68 != 0) {
                v70 = *(uint32_u *)&g_14ab5688c;
                if (v70 != 0) {
                    v71 = *(ptr_u *)&g_14ab56890;
                    v72 = v14->f0x0_32;
                    v73 = (uint64_t)v70 << 2;
                    v74 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v71)) + v74) == v72) goto L_b160;
                        v74 = v74 + 4;
                    } while (v73 != v74);
                }
                v75 = *(uint32_u *)&g_14ab5689c;
                if (v75 != 0) {
                    v76 = *(ptr_u *)&g_14ab568a0;
                    v77 = v14->f0x0_32;
                    v78 = (uint64_t)v75 << 2;
                    v79 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v76)) + v79) == v77) goto L_b160;
                        v79 = v79 + 4;
                    } while (v78 != v79);
                }
                v80 = v44 | 0xa;
                *(uint32_u *)v69 = v80;
                v44 = v80;
                goto L_b156;
            }
            v13 = *(uint32_u *)&local_68[36];
        }
        if (v13 != 0) {
            __chkstk();
            v81 = v9 - 8192;
            *(uint64_u *)&local_68[8] = v81;
            *(uint128_t *)local_68 = 0;
            *(uint32_u *)local_68 = 2048;
            v82 = 0;
            do {
                *(v256_u *)(v81 + (v82 << 2)) = v256(0, 0, 0, 0);
                v82 = v82 + 8;
            } while (v82 != 2048);
            sub_143e49490(&local_6c, 0, v14->f0x0_32, a3);
            v83 = local_6c;
            if (v83 != 0) {
                v84 = v83;
            } else {
                v84 = v14->f0x18_32;
            }
            sub_142778000(v84, ((struct s_140003fc0_0 *)(local_68)));
            v85 = *(uint32_u *)&local_68[4];
            if (v85 == 0) {
                v86 = *(ptr_u *)&local_68[24];
                v44 = *(uint32_u *)v86;
            } else {
                v87 = *(uint32_u *)local_68;
                v88 = *(ptr_u *)&local_68[8];
                v89 = *(ptr_u *)&local_68[24];
                if (__builtin_expect(!!(v87 == 0), 0)) {
                    v90 = 0;
                    v91 = *(uint32_u *)&local_68[36];
                } else {
                    v91 = *(uint32_u *)&local_68[36];
                    v90 = 0;
                    while (*(uint32_u *)(((char *)(v88)) + (v90 << 2)) == 0) {
                        v90 = v90 + 1;
                        if (__builtin_expect(!!(v87 == v90), 1)) {
                            v92 = v85;
                            goto L_b152;
                        }
                    }
                }
                if ((uint32_t)v90 == v87) {
                    v92 = v85;
                } else {
                    v93 = *(uint32_u *)(((char *)(v88)) + ((uint64_t)(uint32_t)v90 << 2));
                    for (;;) {
                        if (__builtin_expect(!!(v93 == v91), 0)) {
                            if ((uint32_t)v90 == v87) {
                                v92 = v85;
                                break;
                            }
                            v94 = sub_1409d3e70(0xe369bc79, 0);
                            v89 = *(ptr_u *)&local_68[24];
                            if ((uint8_t)v94 != 0) {
                                v95 = *(uint32_u *)&g_14ab568ac;
                                if (v95 == 0) {
                                    v92 = v85;
                                    break;
                                }
                                v96 = sub_142776e70(v14->f0x18_32, v95, ((void *)(*(uint64_u *)&g_14ab568b0)));
                                v89 = *(ptr_u *)&local_68[24];
                                if ((uint8_t)v96 != 0) {
                                    v92 = v85;
                                    break;
                                }
                            }
                            *(uint8_t *)v89 = *(uint8_t *)v89 | 8;
                            v92 = v85;
                            break;
                        }
                        for (;;) {
                            v97 = (uint32_t)v90 + 1;
                            if (v97 >= v87) {
                                if (v87 == v97) {
                                    v92 = v85;
                                    goto L_b152;
                                }
                                v90 = v97;
                            } else {
                                v98 = *(uint32_u *)(((char *)(v88)) + ((uint64_t)v97 << 2));
                                if (v98 != 0) break;
                                v90 = v97;
                            }
                        }
                        v93 = v98;
                        v90 = v97;
                    }
                }
                do {
                L_b152:
                    if (*(uint32_u *)v88 != 0) {
                        *(uint32_u *)v88 = 0;
                        v92 = v92 - 1;
                    }
                    v88 = ((char *)(v88)) + 4;
                } while (v92 != 0);
                v44 = *(uint32_u *)v89;
            }
        }
    }
L_b156:
    if (((uint8_t)v44 & 2) == 0) {
        v99 = *(uint32_u *)&g_14ab568cc;
        if (v99 != 0) {
            if ((uint8_t)sub_142776e70((uint32_t)v1, v99, ((void *)(*(uint64_u *)&g_14ab568d0))) != 0) {
                v100 = v44 | 2;
                *(uint32_u *)*(uint64_u *)&local_68[24] = v100;
                v44 = v100;
            }
        }
    }
L_b160:
    if (((uint8_t)v44 & 0x10) == 0) {
        if ((uint8_t)sub_143e47c30(v14->f0x0_32, 0x2f77d9, 0xb16817f9) != 0) {
            v101 = v44 | 0x10;
            *(uint32_u *)*(uint64_u *)&local_68[24] = v101;
            v44 = v101;
        }
    }
    if (__builtin_expect(!!((int8_t)v44 < 0), 1)) {
        return;
    }
    if ((uint8_t)sub_143e47c30(v14->f0x0_32, 0x2f77d9, 0x11bd1f84) != 0) {
        a2 = *(ptr_u *)&local_68[24];
        v2 = 128;
        *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
        return;
    }
    return;
}

int32_t sub_142777970(struct s_142777970_0 *a1, uint32_t a2)
{
    struct s_142777970_32 *v1;
    uint32_t v2, v3, v4, v7;
    void *v5, *v8;
    uint64_t v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_142777970_32 *)sub_142772490(a2);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
        return v2;
    }
    v3 = v1->f0x4c_32;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
        return v2;
    }
    v4 = a1->f0x0_32;
    v5 = (void *)v1->f0x50_64;
    v6 = (uint64_t)v3 << 3;
    while (*(uint32_u *)v5 != v4) {
        if (v6 == 8) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            return v2;
        }
        v5 = ((char *)(v5)) + 8;
        v6 = v6 - 8;
    }
    v7 = a1->f0x4_32;
    v8 = ((char *)(v5)) + 4;
    if (__builtin_expect(!!(*(uint32_u *)v8 != v7), 0)) {
        *(uint32_u *)v8 = v7;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
    return v2;
}

void sub_1427779e0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t local_20;

    v1 = *(uint32_u *)a2;
    if ((v1 >> 8) & 1) {
        sub_142777040(0x2e50b2e8, a1);
        v2 = *(uint32_u *)a2;
        v3 = v2 & 0xffffefff;
        *(uint32_u *)a2 = v3;
        if ((v2 >> 10) & 1) {
            sub_142777040(0x72c83830, a1);
            v4 = *(uint32_u *)a2 & 0xffffbfff;
            *(uint32_u *)a2 = v4;
        } else {
            v4 = v3;
        }
    } else if ((v1 >> 12) & 1) {
        v4 = v1;
    } else {
        local_20 = 0x44e21c902e50b2e8;
        sub_141d8e120(((struct s_140196350_32 *)(&local_20)), a1, 0, 0);
        local_20 = 0x44e21c90776b20b8;
        sub_141d8e120(((struct s_140196350_32 *)(&local_20)), a1, 0, 0);
        sub_141ad8ab0(a1, 0xdfb2bd42, 0);
        v4 = (*(uint32_u *)a2 & 0xffffabff) | 0x5000;
        *(uint32_u *)a2 = v4;
    }
    if ((v4 >> 9) & 1) {
        sub_142777040(0x5305781b, a1);
        v5 = *(uint32_u *)a2;
        v6 = v5 & 0xffffdfff;
        *(uint32_u *)a2 = v6;
        if ((v5 >> 11) & 1) {
            sub_142777040(0x72c83830, a1);
            v4 = *(uint32_u *)a2 & 0xffff7fff;
            *(uint32_u *)a2 = v4;
        } else {
            v4 = v6;
        }
    } else if (!((v4 >> 13) & 1)) {
        local_20 = 0x44e21c905305781b;
        sub_141d8e120(((struct s_140196350_32 *)(&local_20)), a1, 0, 0);
        local_20 = 0x44e21c9072c83830;
        sub_141d8e120(((struct s_140196350_32 *)(&local_20)), a1, 0, 0);
        sub_141ad8ab0(a1, 0xb451c220, 0);
        v4 = (*(uint32_u *)a2 & 0xffff57ff) | 0xa000;
        *(uint32_u *)a2 = v4;
    }
    if ((v4 >> 10) & 1) {
        sub_142777040(0x776b20b8, a1);
        v4 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!((v4 >> 11) & 1), 0)) {
        sub_142777040(0x72c83830, a1); return;
    }
    return;
}

int8_t sub_142777b70(uint8_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)a2;
    if (a1 != 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 0xe) == 0), 1)) {
            return 1;
        }
        v2 = v1 & 0x80;
        if (v2 == 0) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!((v1 & 0x18) == 16), 1)) {
            if (((uint8_t)v1 & 4) == 0) {
                return 1;
            }
            v3 = v1 | 3;
            *(uint32_u *)a2 = v3;
            return 1;
        }
        v4 = ~v1;
        if (((uint8_t)v4 & 0x84) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142777bb0(struct s_142777bb0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v8, v17, v18, v21, v25, v32, v33, v34, v35, v36, v39, v40, v41;
    void *v3, *v6, *v16, *v19, *v20, *v37;
    uint64_t v4, v5, v9, v10, v13, v15, v22, v23, v24, v26, v27, v28, v29, v30, v38;
    struct s_142777bb0_0 *v7;
    uint16_t v11;
    struct s_142777bb0_32 *v12, *v14;
    struct s_142777bb0_33 *v31;
    uint8_t local_168[256];
    uint8_t local_68[16];
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14ab568fc;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab56900;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v3)) + v5) == v1) {
                return 0;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    *(uint64_u *)&local_54[4] = a2;
    __chkstk();
    *(ptr_u *)&local_68[8] = local_168;
    *(uint32_u *)local_68 = 64;
    *(uint128_t *)local_68 = 0;
    sub_143e46150(0, v1, 0x2f77d9, ((struct s_140003fc0_0 *)(local_68)));
    v6 = *(ptr_u *)&local_68[8];
    v7 = a1;
    v8 = *(uint32_u *)&local_68[4];
    do {
        if (v7->f0xc_32 != 0) {
            v9 = 0;
            do {
                sub_143e464a0(&local_44, v7->f0x0_32);
                v10 = v7->f0x10_64 + v9 * 184;
                if (*(uint32_u *)v10 != local_44) goto continue_b22;
                v11 = *(uint16_u *)(v10 + 176);
                if (v11 == 0) goto continue_b22;
                v12 = ((struct s_1401808c0_33 *)(*(ptr_u *)(v10 + 168)));
                v13 = v11;
                v14 = v12;
                do {
                    v15 = v13 >> 1;
                    v16 = ((char *)((void *)v14)) + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 > 0x2f77d8 ? v15 : ~v15 + v13;
                    v14 = (struct s_142777bb0_32 *)(v17 < 0x2f77d9 ? (uint64_t)v16 + 24 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v11 * 24 || v14->f0x0_32 != 0x2f77d9) goto continue_b22;
                v18 = v14->f0xc_32;
                if (v18 == 0) goto continue_b22;
                v19 = (void *)v14->f0x10_64;
                v20 = ((char *)(v19)) + ((uint64_t)v18 << 2);
                do {
                    v21 = *(uint32_u *)v19;
                    v22 = v8;
                    if (__builtin_expect(!!(v8 == 0), 0)) {
                        *(uint32_u *)(((char *)(v6)) + (v22 << 2)) = v21;
                        v8 = v8 + 1;
                    } else {
                        v23 = v22 << 2;
                        v24 = 0;
                        while (*(uint32_u *)(((char *)(v6)) + v24) != v21) {
                            v24 = v24 + 4;
                            if (v23 == v24) {
                                *(uint32_u *)(((char *)(v6)) + (v22 << 2)) = v21;
                                v8 = v8 + 1;
                                break;
                            }
                        }
                    }
                    v19 = ((char *)(v19)) + 4;
                } while (v19 != v20);
            continue_b22:
                v9 = v9 + 1;
            } while (v9 < v7->f0xc_32);
        }
        v25 = v7->f0x4_32;
        if (v25 == 0) break;
        v7 = (struct s_142777bb0_0 *)sub_140065fb0(0, v25);
    } while (v7->f0x4_32 != 0);
    if (v8 != 0) {
        v26 = (uint64_t)v8 << 2;
        v27 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v27) == 0x1868c65d) {
                return 0;
            }
            v27 = v27 + 4;
        } while (v26 != v27);
        if ((uint8_t)a3 == 0) {
            v28 = 0;
            do {
                if (*(uint32_u *)(((char *)(v6)) + v28) == 0x74077ca0) {
                    return 0;
                }
                v28 = v28 + 4;
            } while (v26 != v28);
        }
        v29 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v29) == 0xb16817f9) {
                return 0;
            }
            v29 = v29 + 4;
        } while (v26 != v29);
        v30 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v30) == 0xc3a39a9f) {
                return 0;
            }
            v30 = v30 + 4;
        } while (v26 != v30);
    }
    v31 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_54[4]));
    v32 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v31 == NULL) {
        return v32;
    }
    sub_143e464a0(&local_44, a1->f0x0_32);
    sub_143e49490(local_54, 0, a1->f0x0_32, local_44);
    v33 = *(uint32_u *)local_54;
    if (v33 != 0) {
        v34 = v33;
    } else {
        v35 = a1->f0x18_32;
        if (v35 == 0) {
            return v32;
        }
        v34 = v35;
    }
    v36 = v31->f0x0_32;
    v37 = (void *)v31->f0x8_64;
    if (v36 == 0) {
        v38 = 0;
    } else {
        v38 = 0;
        while (*(uint32_u *)(((char *)(v37)) + (v38 << 2)) == 0) {
            v38 = v38 + 1;
            if (v36 == v38) {
                return v32;
            }
        }
    }
    if ((uint32_t)v38 == v36) {
        return v32;
    }
    v39 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v38 << 2));
    for (; v39 != v34; v39 = v40, v38 = v41) {
        for (;;) {
            v41 = (uint32_t)v38 + 1;
            if (v41 >= v36) {
                if (v36 == v41) {
                    return v32;
                }
                v38 = v41;
            } else {
                v40 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 2));
                if (v40 != 0) break;
                v38 = v41;
            }
        }
    }
    if ((uint32_t)v38 == v36) {
        return v32;
    }
    return 0;
}

void sub_142777ea0(struct s_142777ea0_0 *a1, struct s_142777ea0_1 *a2, struct s_142777ea0_2 *a3)
{
    uint16_t v1, v14;
    void *v2, *v3, *v6, *v15;
    uint32_t v4, v7, v11, v12;
    uint64_t v5, v8, v9, v10, v13, v16, v17;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = ((char *)(v2)) + (uint64_t)v1 * 24;
        do {
            v4 = *(uint32_u *)v2;
            if (sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v4) == 0) goto continue_b16;
            v5 = ((uint64_t)(sub_142ee3d40(((void *)(a3->f0x8_64)), a3->f0x10_16, v4)));
            if (v5 == 0) goto continue_b16;
            v6 = (void *)a2->f0x8_64;
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 3;
                v9 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v6)) + v9) == v5) goto continue_b16;
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            if (v7 != a2->f0x0_32) {
                v10 = v7;
            } else {
                v11 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v6 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                v12 = a2->f0x4_32;
                if (v12 != 0) {
                    memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v12 << 3);
                }
                v13 = a2->f0x8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a2->f0x8_64 = (uint64_t)v6;
                a2->f0x0_32 = v11;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = (uint32_t)v10 + 1;
            *(uint64_u *)(((char *)(v6)) + (v10 << 3)) = v5;
        continue_b16:
            v2 = ((char *)(v2)) + 24;
        } while (v2 != v3);
    }
    v14 = a1->f0x20_16;
    if (v14 != 0) {
        v15 = (void *)a1->f0x18_64;
        v16 = (uint32_t)v14 << 3;
        v17 = 0;
        do {
            sub_142777ea0(((struct s_1404a96f0_33 *)(*(uint64_u *)(((char *)(v15)) + v17))), a2, a3);
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    return;
}

void sub_142778000(uint32_t a1, struct s_142778000_1 *a2)
{
    struct s_142778000_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12;
    void *v3, *v4, *v9;
    uint64_t v7;

    v1 = (struct s_142778000_32 *)sub_143e49510(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
    for (;;) {
        v5 = *(uint32_u *)v3;
        if (v5 == 0) goto continue_b13;
        v6 = a2->f0x0_32;
        if (v6 == 0) break;
        v7 = a2->f0x8_64;
        v8 = v6 - 1;
        v9 = (void *)(v7 + ((uint64_t)(v5 & v8) << 2));
        v10 = *(uint32_u *)v9;
        if (v10 == v5) goto continue_b13;
        v11 = v10;
        while (v11 != 0) {
            v9 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v9 - v7 + 4) >> 2) & v8) << 2));
            v12 = *(uint32_u *)v9;
            if (v12 == v5) goto continue_b13;
            v11 = v12;
        }
        if (a2->f0x4_32 == v6 * 75 / 100) break;
        *(uint32_u *)v9 = v5;
        a2->f0x4_32 = a2->f0x4_32 + 1;
    continue_b13:
        v3 = ((char *)(v3)) + 4;
        if (v3 == v4) {
            return;
        }
    }
    __trap("bp");
}

int8_t sub_142778150(uint32_t a1)
{
    struct s_142778150_32 *v1;
    uint32_t v2;
    void *v3;
    bool v4;
    uint8_t v5;
    int32_t v6;

    if (__builtin_expect(!!(a1 == 0 || *(uint16_u *)&g_1478aba68 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_142778150_32 *)&g_1478aba58;
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) == a1;
        v5 = v4;
        if (v4) break;
        v6 = v2 + 1;
        if (v6 < v1->f0x10_16) {
            v2 = v6;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return v5;
}

void sub_1427781a0(struct s_1427781a0_0 *a1)
{
    uint32_t v1, v4, v6, v7;
    struct s_1427781a0_32 *v2;
    struct s_1427781a0_33 *v3;
    struct s_1427781a0_34 *v5;
    void *v8, *v9;
    uint64_t v10, v11;
    uint8_t local_24[12];

    v1 = a1->f0x0_32;
    v2 = (struct s_1427781a0_32 *)sub_141110fb0(v1);
    if (v2 == NULL) {
        sub_142778af0(v1);
        sub_141ad8a70(a1->f0x4_32); return;
    }
    v3 = (struct s_1427781a0_33 *)v2->f0x38_64;
    if (v3 == NULL) {
        sub_142778af0(v1);
        sub_141ad8a70(a1->f0x4_32); return;
    }
    sub_142778aa0(((struct s_14001b020_1 *)(local_24)), a1->f0x4_32);
    sub_1412e8b80(v3, ((struct s_14001b020_1 *)(local_24)));
    sub_142778af0(a1->f0x0_32);
    sub_141ad8a70(a1->f0x4_32);
    v4 = v3->f0x1b0_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    v10 = ((uint64_t)(sub_1450a16e0(*(uint32_u *)(((char *)(v9)) + 156))));
    if (v10 == 0) {
        sub_142778b60(a1->f0x0_32, ((struct s_1400016d0_33 *)(v9)), 1, 0);
    } else {
        v11 = sub_1402255d0(((void *)(v10)), 0x1868c65d);
        sub_142778b60(a1->f0x0_32, ((struct s_1400016d0_33 *)(v9)), 1, (uint8_t)v11);
        if ((uint8_t)v11 != 0) {
            sub_142778c20(a1->f0x0_32);
        }
    }
    sub_142778cb0(a1->f0x0_32, ((struct s_1400016d0_33 *)(v9)));
    sub_142778da0(a1->f0x0_32, ((struct s_140001440_32 *)(v9)));
    if (__builtin_expect(!!(a1->f0x8_8 == 0), 0)) {
        sub_140d303a0(((struct s_1400016d0_33 *)(v9)), (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    return;
}

int32_t sub_1427782f0(struct s_1427783c0_0 *a1, uint32_t a2, void *a3, struct s_1427782f0_3 *a4)
{
    struct s_1427782f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147895ab8)));
    v1 = (struct s_1427782f0_32 *)sub_142772490(a2);
    if (v1 != NULL) {
        if (v1->f0x7c_8 != 0 && v1->f0x7d_8 != 0) {
            sub_1427783c0(a1, 0);
            *(v256_u *)local_48 = *(v256_u *)a4;
            *(v256_u *)local_68 = *(v256_u *)a3;
            *(uint32_u *)&local_78[8] = v1->f0x8_32;
            *(uint64_u *)local_78 = v1->f0x0_64;
            v2 = (uint32_t)sub_1419e4e60(a1, ((struct s_14001b020_1 *)(local_78)), 2, 0, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
            return v2;
        }
    }
    v3 = a4->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a4->f0x0_64;
        if (v4 == 0) {
            ((fn_t)v3)(v4);
        } else {
            ((fn_t)v3)(v4);
        }
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895ab8)));
    return v2;
}

void sub_1427783c0(struct s_1427783c0_0 *a1, struct s_1427783c0_1 *a2)
{
    struct s_1427783c0_32 *v1;
    uint32_t v2, v10, v12, v14, v15;
    void *v3, *v16;
    uint16_t v4;
    struct s_1427783c0_33 *v5, *v7;
    uint64_t v6, v9, v11, v13, v17, v18;
    int64_t v8;
    uint8_t local_35[1];
    uint8_t local_34[4];
    uint32_t local_30;
    uint8_t local_2c[4];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1427783c0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x58_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    v4 = *(uint16_u *)&g_1478aba18;
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_1427783c0_33 *)(*(ptr_u *)&g_1478aba10));
    v6 = v4;
    v7 = v5;
    v8 = v4;
    do {
        v6 = v6 >> 1;
        v9 = v6 * 2376;
        if (*(uint32_u *)(((char *)((void *)v7)) + v9) < v2) {
            v6 = ~v6 + v8;
            v7 = ((struct s_1427783c0_33 *)(((char *)((void *)v7)) + 2376 + v9));
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 2376 || v7->f0x0_32 != v2) {
        return;
    }
    v10 = v7->f0x92c_32;
    if ((uint16_t)v10 != 0xffff) {
        v11 = v10;
    } else {
        sub_141ad8d40(local_2c, local_35, 1);
        sub_141d4ee70(((char *)((void *)v7)) + 2348, local_2c);
        v11 = v7->f0x92c_32;
    }
    sub_141aab2b0(v11);
    sub_141ad8a60(a1, v7->f0x92c_32);
    if (a2 == NULL) {
        return;
    }
    sub_141aaa7a0(&local_30, v2, 0);
    v12 = local_30;
    if (v12 == 0) {
        v13 = (uint64_t)&g_1498f7828;
    } else {
        sub_141143180(local_34, v2, v12);
        v13 = (uint64_t)local_34;
    }
    v14 = *(uint32_u *)v13;
    if ((uint16_t)v14 != 0xffff) {
        v15 = a2->f0x4_32;
        if (v15 != 0) {
            v16 = (void *)a2->f0x8_64;
            v17 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4);
            v18 = 0;
            do {
                sub_142777040(*(uint32_u *)(((char *)(v16)) + v18), v14);
                v18 = v18 + 20;
            } while (v17 != v18);
        }
    }
    return;
}

int8_t sub_142778520(struct s_142778520_0 *a1, struct s_142778520_1 *a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v5, v18, v20, v21, v22, v23, v24, v26, v27, v28, v29, v34, v35, v38, v40, v42,
        v43, v44, v45, v47, v48, v49, v50, v54;
    struct s_142778520_32 *v4;
    struct s_142778520_33 *v6;
    uint8_t v7, v9, v14, v33, v39;
    uint64_t v8, v12, v13, v19, v25, v31, v32, v36, v46, v52, v53;
    struct s_142778520_35 *v10;
    void *v11, *v17, *v37, *v55;
    struct s_142778520_36 *v15;
    struct s_142778520_37 *v16;
    bool v30, v51;
    struct s_142778520_38 *v41;
    uint8_t local_101;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_ee;
    uint16_t local_ea;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_147895ae0;
    v2 = *(uint32_u *)&g_147895adc;
    if (__builtin_expect(!!(a1 == NULL || v1 - v2 > 255), 0)) {
        return 0;
    }
    if (a1->f0x28_64 == 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    local_101 = a3;
    v4 = (struct s_142778520_32 *)sub_140fe83b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a2->f0x8_32;
    *(uint32_u *)&local_d8[8] = v5;
    *(uint64_u *)local_d8 = a2->f0x0_64;
    v6 = (struct s_142778520_33 *)((void * (*)(FD_ANYARGS))sub_142778940)(local_d8, (uint8_t)v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = a2->f0xa_8;
    if ((uint8_t)sub_1455b1fc0((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x39_8, v7) == 0) {
        return 0;
    }
    v8 = a5;
    if (v6->f0x3d8_64 != v8) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(sub_1405c79a0(v4))) + 4) > 23) {
        return 0;
    }
    v9 = local_101;
    v10 = (struct s_142778520_35 *)a6;
    v4->f0x3c4_32 = *(uint32_u *)&g_14abbef44;
    if (__builtin_expect(!!(((v9 == 1) | (a4 != 0)) != 0), 0)) {
        if (a4 == 1) {
            sub_14006fbf0(a1, ((struct s_140391fc0_0 *)(v6)), v7);
        }
    } else {
        *(uint32_u *)&local_e8[8] = a2->f0x8_32;
        *(uint64_u *)local_e8 = a2->f0x0_64;
        if ((uint8_t)sub_143999740(((struct s_143999740_0 *)(v4)), ((uint64_t)(a1)), ((struct s_143999740_2 *)(v6)), ((uint64_t)(local_e8)), v9, v8, ((uint64_t)(v10)))   != 0) {
            sub_142778a40(a1, ((struct s_140f9ecf0_0 *)(v6)), v7);
            v11 = (void *)a8;
            v12 = (uint64_t)local_68;
            v13 = (uint64_t)local_88;
            goto L_b39;
        }
    }
    local_f8 = a2->f0x8_32;
    local_100 = a2->f0x0_64;
    v14 = a1->f0x30_8;
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
    v16 = (struct s_142778520_37 *)a1->f0x20_64;
    v17 = (void *)v15->f0x28_64;
    v18 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    if (!(v16 == NULL)) {
        v19 = v16->f0x60_64;
    } else {
        v19 = 0;
    }
    v20 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v18 << 2));
    v21 = *(uint32_u *)&g_147895ad8;
    if (*(uint32_u *)&g_147895ae0 - *(uint32_u *)&g_147895adc < v21) {
        v22 = v18 | (((uint32_t)v14 & 0x1f) << 17) | ((v20 << 5) & 0xffc00000);
        v23 = v21;
        do {
            v24 = v23 - 1;
            v25 = *(uint32_u *)&g_147895ae0;
            for (;;) {
                v26 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)((uint32_t)v25 & v24) << 2));
                if (v26 != (uint32_t)v25) {
                    v27 = *(uint32_u *)&g_147895ae0;
                    if (v26 < (uint32_t)v25) break;
                    v25 = v27;
                } else {
                    v28 = v25 + 1;
                    v29 = atomic_cas32((uint64_t)&g_147895ae0, (uint32_t)v25, v28);
                    v30 = (uint32_t)v25 == v29;
                    v25 = v30 ? v25 : (uint64_t)v29;
                    if (v30) {
                        v31 = (uint32_t)v25 & v24;
                        v32 = *(uint64_u *)&g_147895af0 + v31 * 56;
                        *(uint32_u *)v32 = v22;
                        *(uint32_u *)(v32 + 4) = 0x1ffff;
                        *(uint64_u *)(v32 + 8) = local_100;
                        *(uint32_u *)(v32 + 16) = local_f8;
                        v33 = local_101;
                        *(ptr_u *)(v32 + 24) = v6;
                        *(uint64_u *)(v32 + 32) = v19;
                        *(ptr_u *)(v32 + 40) = a1;
                        *(uint8_t *)(v32 + 48) = v33;
                        *(uint8_t *)(v32 + 49) = 0;
                        *(uint32_u *)(v32 + 50) = local_ee;
                        *(uint16_u *)(v32 + 54) = local_ea;
                        *(uint32_u *)(*(uint64_u *)&g_147895ae8 + (v31 << 2)) = v28;
                        goto break_1427787c0;
                    }
                }
            }
            v34 = *(uint32_u *)&g_147895ad8;
            v23 = v34;
        } while (v27 - *(uint32_u *)&g_147895adc < v23);
    }
break_1427787c0:
    if (v10 != NULL) {
        v35 = v10->f0x4_32;
        if (v35 != 0) {
            v36 = (uint64_t)v10 + ((uint64_t)v35 << 2) + 8;
            v37 = ((char *)((void *)v10)) + 8;
            v38 = *(uint32_u *)&g_1478996f8;
            do {
                v39 = a1->f0x30_8;
                v40 = *(uint32_u *)v37;
                v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
                v42 = (uint32_t)(((uint64_t)a1 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                if (*(uint32_u *)&g_147899700 - *(uint32_u *)&g_1478996fc >= v38) goto continue_b37;
                v44 = v42 | (((uint32_t)v39 & 0x1f) << 17) | ((v43 << 5) & 0xffc00000);
                do {
                    v45 = v38 - 1;
                    v46 = *(uint32_u *)&g_147899700;
                    for (;;) {
                        v47 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)((uint32_t)v46 & v45) << 2));
                        if (v47 != (uint32_t)v46) {
                            v48 = *(uint32_u *)&g_147899700;
                            if (v47 < (uint32_t)v46) break;
                            v46 = v48;
                        } else {
                            v49 = v46 + 1;
                            v50 = atomic_cas32((uint64_t)&g_147899700, (uint32_t)v46, v49);
                            v51 = (uint32_t)v46 == v50;
                            v46 = v51 ? v46 : (uint64_t)v50;
                            if (v51) {
                                v52 = (uint32_t)v46 & v45;
                                v53 = *(uint64_u *)&g_147899710 + (v52 << 4);
                                *(uint32_u *)v53 = v44;
                                *(uint32_u *)(v53 + 4) = 0x1ffff;
                                *(uint32_u *)(v53 + 8) = v40;
                                *(uint16_u *)(v53 + 12) = 0;
                                *(uint32_u *)(*(uint64_u *)&g_147899708 + (v52 << 2)) = v49;
                                v38 = *(uint32_u *)&g_1478996f8;
                                goto continue_b37;
                            }
                        }
                    }
                    v54 = *(uint32_u *)&g_1478996f8;
                    v38 = v54;
                } while (v48 - *(uint32_u *)&g_1478996fc < v38);
                v38 = v54;
            continue_b37:
                v37 = ((char *)(v37)) + 4;
            } while ((uint64_t)v37 != v36);
        }
    }
    sub_142778a40(a1, ((struct s_140f9ecf0_0 *)(v6)), v7);
    v11 = (void *)a8;
    v12 = (uint64_t)local_a8;
    v13 = (uint64_t)local_c8;
L_b39:
    v55 = (void *)a7;
    *(v256_u *)v12 = *(v256_u *)v11;
    *(v256_u *)v13 = *(v256_u *)v55;
    sub_141b880f0(((struct s_140598160_0 *)(v6)), a1, ((struct s_1400548c0_2 *)(v13)), ((struct s_1400548c0_2 *)(v12)));
    return 1;
}

void *sub_142778940(struct s_140b47170_1 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v9, v12, v14, v15, v17, v18;
    void *v3, *v4, *v10, *v13, *v16;
    uint128_t v7, v11;
    uint8_t local_20[8];

    sub_140b47170(((struct s_140005030_32 *)(local_20)), a1);
    v1 = *(uint32_u *)local_20;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
        v2 = *(uint32_u *)&g_147895a20;
        if (v2 == 0) {
            v3 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
            return v3;
        }
        v4 = *(ptr_u *)&g_147895a28;
        v5 = v2 - 1;
        v6 = *(uint32_u *)&local_20[4];
        v7 = (uint8_t)v1 & 0x7f;
        v8 = v1 >> 7;
        for (;;) {
            v9 = v8 & v5;
            v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = ((char *)(v13)) + (v15 << 4);
                    if (*(uint32_u *)v16 != v1 || *(uint32_u *)(((char *)(v16)) + 4) != v6) goto continue_1427789e0;
                    v17 = (v9 << 4) | v15;
                    if (v17 == -1) {
                        v3 = NULL;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                        return v3;
                    }
                    v3 = *(ptr_u *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                    return v3;
                continue_1427789e0:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                return v3;
            }
            v8 = v9 + 1;
        }
    }
    return NULL;
}

void sub_142778a40(void *a1, struct s_140f9ecf0_0 *a2, uint8_t a3)
{
    if ((a3 & 8) != 0) {
        sub_140f9f000(a2, ((uint64_t)(a1))); return;
    }
    if ((a3 & 4) != 0) {
        sub_140f9eef0(a2, ((uint64_t)(a1))); return;
    }
    if ((a3 & 2) != 0) {
        sub_140f9ee00(a2, ((uint64_t)(a1))); return;
    }
    sub_140f9ecf0(a2, ((uint64_t)(a1))); return;
}

void sub_142778a70(uint32_t a1, float a2)
{
    struct s_142778a70_32 *v1;

    v1 = (struct s_142778a70_32 *)sub_142772490(a1);
    if (v1 != NULL) {
        v1->f0x5c_32 = as_u32(a2);
    }
    return;
}

void sub_142778aa0(struct s_142778aa0_0 *a1, uint32_t a2)
{
    struct s_142778aa0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142778aa0_32 *)sub_142772490(a2);
    if (v1 != NULL) {
        if (v1->f0x7c_8 != 0 && v1->f0x7d_8 != 0) {
            a1->f0x8_32 = v1->f0x8_32;
            v2 = v1->f0x0_64;
            a1->f0x0_64 = v2;
            return;
        }
    }
    v2 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    a1->f0x0_64 = v2;
    return;
}

void sub_142778af0(uint32_t a1)
{
    uint16_t v1;
    struct s_142778af0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141c69b70_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_141c69b70_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        v4->f0x28_8 = 1;
    }
    return;
}

void sub_142778b60(uint32_t a1, struct s_140c65570_0 *a2, uint8_t a3, uint64_t a4)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || *(uint32_u *)v4 != a1) {
        return;
    }
    if (a3 != 0) {
        sub_140c65570(a2);
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        sub_145b3e340(a2, ((struct s_145b3e380_1 *)(((char *)(v4)) + 2128))); return;
    }
    sub_142b84670(a2); return;
}

void sub_142778c20(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && *(uint32_u *)v4 == a1) {
        *(v256_u *)(((char *)(v4)) + 2241) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 2224) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 2192) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 2160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 2128) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_142778cb0(uint32_t a1, struct s_142778cb0_1 *a2)
{
    uint16_t v1;
    struct s_142778cb0_32 *v2, *v4;
    uint64_t v3, v6, v8, v9;
    int64_t v5;
    struct s_142778cb0_33 *v7;
    void *v10;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        sub_142778f20(a1); return;
    }
    v2 = ((struct s_142778cb0_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_142778cb0_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || a2 == NULL || v4->f0x0_32 != a1) {
        sub_142778f20(a1); return;
    }
    if (v4->f0x8f0_16 == 0) {
        sub_142778f20(a1); return;
    }
    v7 = (struct s_142778cb0_33 *)((void * (*)(FD_ANYARGS))sub_14527b390)(a2->f0x9c_32, 72);
    if (v7 != NULL) {
        sub_140991d00(v7->f0x10_8);
        if (v4->f0x8f0_16 != 0) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = (void *)(v4->f0x8e8_64 + v8);
                sub_1439e4140(a2, ((struct s_1439e4140_1 *)(v10)), *(uint32_u *)(((char *)(v10)) + 148), *(uint32_u *)(((char *)(v10)) + 144));
                v9 = v9 + 1;
                v8 = v8 + 160;
            } while (v9 < v4->f0x8f0_16);
        }
    }
    sub_142778f20(a1); return;
}

void sub_142778da0(uint64_t a1, struct s_142778da0_1 *a2)
{
    uint16_t v1;
    struct s_142778da0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;
    struct s_142778da0_33 *v7;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        sub_142778ea0(a1); return;
    }
    v2 = ((struct s_142778da0_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < (uint32_t)a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_142778da0_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == (uint32_t)a1) {
        *(uint128_u *)(((char *)((void *)v4)) + 48) = *(uint128_u *)(((char *)((void *)v4)) + 2296);
        v7 = (struct s_142778da0_33 *)sub_144e726b0(a2->f0x9c_32);
        a1 = (uint32_t)a1;
        if (v7 != NULL) {
            v7->f0x374_32 = v4->f0x908_32;
            v7->f0x3a0_32 = v4->f0x910_32;
            v7->f0x3ac_32 = v4->f0x914_32;
            v7->f0x3a4_32 = v4->f0x918_32;
            sub_1408641f0(((struct s_140864150_0 *)(v7)), v4->f0x91c_32);
            sub_140864150(((struct s_140864150_0 *)(v7)), v4->f0x920_32);
        }
    }
    sub_142778ea0(a1); return;
}

void sub_142778ea0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && *(uint32_u *)v4 == a1) {
        *(v256_u *)(((char *)(v4)) + 2312) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 2296) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_142778f20(uint32_t a1)
{
    uint16_t v1;
    struct s_142778f20_32 *v2, *v4;
    uint64_t v3, v6, v7;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142778f20_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_142778f20_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        v7 = v4->f0x8e8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v4->f0x8e8_64 = 0;
        v4->f0x8f0_32 = 0;
    }
    return;
}

int8_t sub_142778fb0(uint32_t a1)
{
    uint16_t v1;
    struct s_142778fb0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1427716c0_32 *)(*(ptr_u *)&g_1478aba10));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_1427716c0_32 *)(((char *)((void *)v4)) + 2376 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        return v4->f0x928_8;
    }
    return 0;
}
