#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ec40.h"
#include "americas/src/sub_story/game/scene/scene_1404a90f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec300.h"
#include "americas/src/sub_story/game/audio/audio_140660110.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/network/network_141b3dff0.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"
#include "americas/src/sub_story/game/system/system_141c82210.h"
#include "americas/src/sub_story/game/system/system_141c82300.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/task/ai_141cfc360.h"
#include "americas/src/sub_story/game/task/ai_141cfc420.h"
#include "americas/src/sub_story/game/peds/peds_141cfc550.h"
#include "americas/src/sub_story/game/peds/peds_141cfc650.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3b60.h"
#include "americas/src/sub_story/game/physics/physics_141e09dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68560.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/script/script_1428bd220.h"
#include "americas/src/sub_story/game/physics/LoadGameObject.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/physics/physics_1440795f0.h"
#include "americas/src/sub_story/game/network/network_1441c5640.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/audio/audio_1443a2ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/scene/scene_1452f40e0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ab290.h"
#include "americas/src/sub_story/game/animation/animation_145935350.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"
#include "americas/src/sub_story/game/peds/peds_1459e0440.h"
#include "americas/src/sub_story/game/task/ai_145a68b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88660.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/network/network_145c90af0.h"
#include "americas/src/sub_story/game/network/network_145c90b40.h"

uint128_t sub_142231bb0(struct s_142232ad0_0 *a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = as_f32(a5);
    v2 = a4 - v1;
    v3 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * *(float_u *)&g_1474511b0;
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    if (!(v3 >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        return sub_142232ad0(a1, a2);
    }
    return v4;
}

uint64_t sub_142231c00(struct s_142231c00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1452b36c0(a2);
    if (__builtin_expect(!!((((~a2 & 0xf00000) != 0) & (uint8_t)v1) != 1), 0)) {
        return v1;
    }
    v2 = (a2 >> 8) & 0xf000;
    if (__builtin_expect(!!((uint16_t)v2 != 8192 && v2 != 0x4000 && v2 != 0x6000), 0)) {
        v1 = sub_144e4ba80();
        a1->f0x3818_32 = v1;
        a1->f0x3825_8 = 1;
    }
    return v1;
}

uint64_t sub_142231c60(void *a1, uint32_t a2, struct s_142231c60_2 *a3)
{
    return sub_142232a50(((void *)(*(uint64_u *)a1)), a2, a3->f0x0_16, a3->f0x2_8);
}

void sub_142231c80(struct s_142231cb0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 616;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_142231cb0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142231cb0(struct s_142231cb0_0 *a1)
{
    struct class_146194e20 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint128_t local_88;

    *(ptr_u *)&local_a8[16] = &local_88;
    *(uint64_u *)local_a8 = 1;
    local_88 = u128(0x8080808080808080, 0x8080808080808080);
    sub_142231db0(a1, ((struct s_1400056a0_0 *)(local_a8)));
    sub_142232430(a1->f0x28c_32, &local_b4);
    v1 = (struct class_146194e20 *)sub_144f97130(144);
    if (v1 != NULL) {
        v2 = local_b4;
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146194e20_vtbl *)((void *)&g_146194e20));
        v3 = ((char *)((void *)v1)) + 48;
        v1->f0x20_64 = (uint64_t)v3;
        v1->f0x10_64 = 1;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
        sub_142232460(((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 16)), ((struct s_1400056a0_0 *)(local_a8)));
        v1->f0x80_32 = v2;
    }
    local_b0 = (uint64_t)v1;
    sub_145c90af0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 664)), &local_b0);
    sub_142232620(((struct s_1400056a0_0 *)(local_a8)));
    v4 = *(uint64_u *)&local_a8[16];
    if (((v4 == 0) | ((uint64_t)&local_88 == v4)) == 0) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_142231db0(struct s_142231db0_0 *a1, struct s_142231db0_1 *a2)
{
    uint64_t rbx;
    void *rax;
    uint32_t v1, v23, v25, v27, v29, v31, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48;
    uint64_t v2, v3, v22, v24, v26, v28, v30, v32;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint8_t v20, v37, v38;
    int8_t v21;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        rax = (void *)a2->f0x10_64;
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            v4 = ((char *)(rax)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    a2->f0x4_32 = 0;
    v20 = a1->f0x388d_8;
    if ((v20 & 1) == 0) {
        v21 = v20;
    } else {
        local_34 = 0x1651b2c1;
        ((void (*)(FD_ANYARGS))sub_142232760)(a2, local_30, &local_34,   &v22);
        if (*(uint8_t *)&local_30[16] == 1) {
            v23 = *(uint32_u *)&local_30[12];
            v22 = v23 & 0xf;
            *(uint32_u *)((uint64_t)(v23 >> 4) * 80 + *(uint64_u *)local_30 + (v22 << 2) + 16) = 0x1651b2c1;
        }
        v21 = a1->f0x388d_8;
        rbx = (uint64_t)local_30;
    }
    if ((v21 & 2) != 0) {
        local_34 = 0x271b9188;
        ((void (*)(FD_ANYARGS))sub_142232760)(a2, local_30, &local_34,   &v24);
        if (*(uint8_t *)&local_30[16] == 1) {
            v25 = *(uint32_u *)&local_30[12];
            v24 = v25 & 0xf;
            *(uint32_u *)((uint64_t)(v25 >> 4) * 80 + *(uint64_u *)local_30 + (v24 << 2) + 16) = 0x271b9188;
        }
        v21 = a1->f0x388d_8;
        rbx = (uint64_t)local_30;
    }
    if ((v21 & 4) != 0) {
        local_34 = 0x5743a84a;
        ((void (*)(FD_ANYARGS))sub_142232760)(a2, local_30, &local_34,   &v26);
        if (*(uint8_t *)&local_30[16] == 1) {
            v27 = *(uint32_u *)&local_30[12];
            v26 = v27 & 0xf;
            *(uint32_u *)((uint64_t)(v27 >> 4) * 80 + *(uint64_u *)local_30 + (v26 << 2) + 16) = 0x5743a84a;
        }
        v21 = a1->f0x388d_8;
        rbx = (uint64_t)local_30;
    }
    if ((v21 & 8) != 0) {
        local_34 = 0x592ea7d2;
        ((void (*)(FD_ANYARGS))sub_142232760)(a2, local_30, &local_34,   &v28);
        if (*(uint8_t *)&local_30[16] == 1) {
            v29 = *(uint32_u *)&local_30[12];
            v28 = v29 & 0xf;
            *(uint32_u *)((uint64_t)(v29 >> 4) * 80 + *(uint64_u *)local_30 + (v28 << 2) + 16) = 0x592ea7d2;
        }
        v21 = a1->f0x388d_8;
        rbx = (uint64_t)local_30;
    }
    if ((v21 & 0x10) != 0) {
        local_34 = 0xc185e2a4;
        ((void (*)(FD_ANYARGS))sub_142232760)(a2, local_30, &local_34,   &v30);
        if (*(uint8_t *)&local_30[16] == 1) {
            v31 = *(uint32_u *)&local_30[12];
            v30 = v31 & 0xf;
            *(uint32_u *)((uint64_t)(v31 >> 4) * 80 + *(uint64_u *)local_30 + (v30 << 2) + 16) = 0xc185e2a4;
        }
        v21 = a1->f0x388d_8;
        rbx = (uint64_t)local_30;
    }
    if ((v21 & 0x20) != 0) {
        local_34 = 0x5b752082;
        ((void (*)(FD_ANYARGS))sub_142232760)(a2, local_30, &local_34,   &v32);
        if (*(uint8_t *)&local_30[16] == 1) {
            v33 = *(uint32_u *)&local_30[12];
            v32 = v33 & 0xf;
            *(uint32_u *)((uint64_t)(v33 >> 4) * 80 + *(uint64_u *)local_30 + (v32 << 2) + 16) = 0x5b752082;
        }
        v21 = a1->f0x388d_8;
        rbx = (uint64_t)local_30;
    }
    if (v21 <= -1) {
        local_34 = 0xa163466f;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] != 1) {
            rbx = (uint64_t)local_30;
        } else {
            v34 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v34 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v34 & 0xf) << 2) + 16) = 0xa163466f;
            rbx = (uint64_t)local_30;
        }
    }
    if ((a1->f0x388e_8 & 1) != 0) {
        local_34 = 0xa8866a44;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] != 1) {
            rbx = (uint64_t)local_30;
        } else {
            v35 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v35 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v35 & 0xf) << 2) + 16) = 0xa8866a44;
            rbx = (uint64_t)local_30;
        }
    }
    if ((a1->f0x388d_8 & 0x40) != 0) {
        local_34 = 0x182df9d;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] != 1) {
            rbx = (uint64_t)local_30;
        } else {
            v36 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v36 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v36 & 0xf) << 2) + 16) = 0x182df9d;
            rbx = (uint64_t)local_30;
        }
    }
    v37 = a1->f0x388e_8;
    if ((v37 & 2) == 0) {
        v38 = v37;
    } else {
        local_34 = 0x64fdbfb3;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v39 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v39 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v39 & 0xf) << 2) + 16) = 0x64fdbfb3;
        }
        v38 = a1->f0x388e_8;
    }
    if ((v38 & 4) != 0) {
        local_34 = 0x23fffe5;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v40 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v40 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v40 & 0xf) << 2) + 16) = 0x23fffe5;
        }
        v38 = a1->f0x388e_8;
    }
    if ((((((uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) != 2) << 3) + 8) & v38) != 0) {
        local_34 = 0xe6a2ccd2;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v41 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v41 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v41 & 0xf) << 2) + 16) = 0xe6a2ccd2;
        }
    }
    local_34 = 0x23458819;
    sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v42 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v42 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v42 & 0xf) << 2) + 16) = 0x23458819;
    }
    local_34 = 0x6fbad59c;
    sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v43 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v43 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v43 & 0xf) << 2) + 16) = 0x6fbad59c;
    }
    local_34 = 0xdee0a6f3;
    sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v44 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v44 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v44 & 0xf) << 2) + 16) = 0xdee0a6f3;
    }
    v45 = a1->f0x294_32;
    if (v45 == 2) {
        local_34 = 0xa6ee70f0;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v46 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v46 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v46 & 0xf) << 2) + 16) = 0xa6ee70f0;
        }
    } else if (v45 == 1) {
        local_34 = 0x84382b84;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v47 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v47 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v47 & 0xf) << 2) + 16) = 0x84382b84;
        }
    } else if (v45 == 0) {
        local_34 = 0xde9fa0ce;
        sub_142232760(a2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v48 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v48 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v48 & 0xf) << 2) + 16) = 0xde9fa0ce;
        }
    }
    return;
}

void sub_142232430(uint32_t a1, void *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = (uint32_t)sub_144db6ef0(a1);
    if (v1 > 4) {
        v2 = 0x706c5c6;
    } else {
        v2 = *(uint32_u *)(g_146191fb0 + ((int64_t)v1 << 2));
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142232460(struct s_142232460_0 *a1, struct s_142232460_1 *a2)
{
    uint32_t v1, v2, v3, v4, v18, v22, v24, v25, v30;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v20, v21, v26, v27, v31;
    void *v11, *v12, *v13, *v19, *v23, *v28;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 1;
            if (v4 < 2) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v14 = v4;
                v11 = (void *)sub_144d9c140(16, (v14 << 4) + (v14 << 6));
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v15 = v4;
        v16 = (v15 << 4) + (v15 << 6);
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 80;
        } while (v16 != v17);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v18 = 0;
    } else {
        v19 = (void *)a2->f0x10_64;
        do {
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + v20))) goto continue_b22;
                v21 = (uint64_t)v19 + (v20 << 2) + 16;
                v22 = *(uint32_u *)v21;
                v24 = a1->f0x0_32 - 1;
                v23 = (void *)a1->f0x10_64;
                v25 = (v22 >> 7) & v24;
                v26 = v25 * 80;
                v27 = v25;
                for (;;) {
                    v28 = ((char *)(v23)) + v26;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v24;
                    v26 = v27 * 80;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v22 & 0x7f;
                *(uint32_u *)(((char *)(v28)) + (v31 << 2) + 16) = *(uint32_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v20 = v20 + 1;
            } while (v20 != 16);
            v19 = ((char *)(v19)) + 80;
        } while (v3 != 0);
        v18 = a2->f0x4_32;
    }
    a1->f0x4_32 = v18;
    return;
}

void sub_142232620(struct s_142232620_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 1;
    return;
}

void sub_142232760(struct s_142232760_0 *a1, struct s_142232760_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v37, *v42, *v44, *v47, *v52;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v38, v46, v48, v49, v54;
    uint8_t v8;
    uint128_t v11, v53;
    int64_t v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v43, v45, v50, v51, v55;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) != v6) goto continue_1422327fd;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1422327fd:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v10)) + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x10_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (__builtin_expect(!!(v35 < 31), 0)) {
            v37 = v1;
            v38 = 1;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 5);
            v38 = (uint32_t)(v36 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v37;
        a1->f0x0_32 = v38;
        v40 = (uint64_t)v5 * 80 + (uint64_t)v3;
        v39 = (v36 & 0xfffffffffffffff0) * 5;
        v41 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v41 + 8) = 0x8080808080808080;
            v41 = v41 + 80;
        } while (v39 != v41);
        if (v5 != 0) {
            v42 = v3;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b21;
                    v45 = (uint64_t)v42 + (v43 << 2) + 16;
                    v46 = *(uint32_u *)v45;
                    v48 = a1->f0x0_32 - 1;
                    v47 = (void *)a1->f0x10_64;
                    v49 = (v46 >> 7) & v48;
                    v50 = v49 * 80;
                    v51 = v49;
                    for (;;) {
                        v52 = ((char *)(v47)) + v50;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v48;
                        v50 = v51 * 80;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v46 & 0x7f;
                    *(uint32_u *)(((char *)(v52)) + (v55 << 2) + 16) = *(uint32_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b21:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 80;
            } while ((uint64_t)v42 != v40);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return;
}

uint64_t sub_142232a50(void *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = sub_142232aa0(a2);
    if ((((int32_t)v1 > 856) | ((uint32_t)v1 == 0)) == 0) {
        v1 = (int32_t)v1;
        v2 = ((char *)(a1)) + (v1 << 2);
        *(uint8_t *)(((char *)(v2)) + 0x2a52) = a4;
        *(uint16_u *)(((char *)(v2)) + 0x2a50) = a3;
        *(uint8_t *)(((char *)(v2)) + 0x2a53) = 0;
    }
    return v1;
}

uint64_t sub_142232aa0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = (void *)&g_146191240;
        v2 = 0;
        do {
            if (*(uint32_u *)v1 == a1) {
                return v2;
            }
            v1 = ((char *)(v1)) + 4;
            v2 = v2 + 1;
        } while (v2 != 858);
    }
    return 0;
}

uint64_t sub_142232ad0(struct s_142232ad0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1452b36c0(a2);
    if (__builtin_expect(!!((((~a2 & 0xf00000) != 0) & (uint8_t)v1) != 1), 0)) {
        return v1;
    }
    v2 = (a2 >> 8) & 0xf000;
    if (__builtin_expect(!!((uint16_t)v2 != 8192 && v2 != 0x4000 && v2 != 0x6000), 0)) {
        a1->f0x3844_32 = a2;
        return sub_142232b30(((struct s_142232b30_0 *)(a1)));
    }
    return v2;
}

uint64_t sub_142232b30(struct s_142232b30_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e4ba80();
    a1->f0x3814_32 = v1;
    a1->f0x3825_8 = 1;
    return v1;
}

uint64_t sub_142232b50(struct s_1441c9b20_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab77b38)));
    sub_1441c9ae0(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab77b38)))));
}

uint64_t sub_142232b80(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab77b38)));
    sub_1441c9b20(((struct s_1400095e0_32 *)(&g_147451738)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab77b38)))));
}

void sub_142232bb0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    uint32_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab77b38)));
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab7b0dc == a1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab77b38))); return;
    }
    *(uint32_u *)&g_14ab7b0dc = a1;
    v1 = *(uint8_t *)&g_14ab7b0e0;
    if (v1 == 255) {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | v1;
        v3 = a1;
    } else {
        sub_1441c9760(v1);
        v2 = __clobbered_rcx;
        v3 = *(uint32_u *)&g_14ab7b0dc;
    }
    *(uint8_t *)&g_14ab7b0e0 = 255;
    if (v3 < 0) {
        v4 = (v2 & 0xffffffffffffff00) | 255;
    } else {
        v5 = *(uint32_u *)(((char *)(sub_140660140())) + 592);
        v6 = sub_1454579f0(((void *)(sub_1452f40e0(v5))));
        *(uint8_t *)&g_14ab7b0e0 = v6;
        v4 = (uint32_t)v6;
    }
    sub_1441c9310(v4);
    sub_141cfc650(((struct s_140539020_0 *)(&g_14ab778d0)));
    sub_145935350();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab77b38))); return;
}

void sub_142232c40(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_146191240 + ((uint64_t)a2 << 2));
    return;
}

int8_t sub_142232c50(struct s_142232c50_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + (int64_t)*(int32_u *)a1->f0x190_64 * 80;
    v2 = *(uint32_u *)(((char *)(v1)) + 28);
    return (v2 >= *(uint32_u *)(((char *)(v1)) + 24)) & (v2 != 0);
}

void sub_142232c80(void)
{
    *(uint8_t *)&g_14ab7b151 = 0;
    return;
}

int8_t sub_142232c90(struct s_142232c90_0 *a1)
{
    uint32_t v1;
    uint64_t local_18;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x2b10_16, a1->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v1);
}

int32_t sub_142232cf0(struct s_142232cf0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t local_20;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_20, a1->f0x2b10_16, a1->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, a2, 0.5f, v1, 1);
}

int8_t sub_142232d60(struct s_142232d60_0 *a1)
{
    uint32_t v1;
    uint64_t local_18;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x2b10_16, a1->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 150, 0.5f, v1, 1);
}

int8_t sub_142232dd0(struct s_142232dd0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t local_20;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_20, a1->f0x2b10_16, a1->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, a2, 0.5f, v1, 0);
}

void sub_142232e40(struct s_142232e40_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)sub_142232e90() << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    return;
}

int32_t sub_142232e90(void)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_1404e2740() + 255;
    return v1;
}

void sub_142232eb0(struct s_142232eb0_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1404e2740();
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 != 0 ? (uint64_t)a1 + 0x2e58 : (uint64_t)a1 + 0x2e54), *(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 0x2e56));
    return;
}

void sub_142232f10(struct s_142232f10_0 *a1)
{
    uint8_t local_8[8];

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, local_8, a1->f0x2eac_16, a1->f0x2eae_8);
    return;
}

uint64_t sub_142232f50(struct s_14089f170_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t local_18;

    sub_14089f170(a1, &local_18, a2);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v1);
}

uint64_t sub_142232f90(struct s_142232f90_0 *a1, struct s_142232f90_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 - 18 > 2), 1)) {
        if (v1 == 21) {
            a1->f0x383c_32 = (uint32_t)sub_144e4ba80();
            v2 = sub_144e4ba80();
            a1->f0x3840_32 = v2;
        } else if (v1 != 17) {
            v2 = v1;
        } else {
            a1->f0x3830_32 = (uint32_t)sub_144e4ba80();
            v2 = sub_144e4ba80();
            a1->f0x3834_32 = v2;
        }
    } else {
        v2 = sub_144e4ba80();
        a1->f0x3838_32 = v2;
    }
    return v2;
}

void sub_142232ff0(void)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t local_20;
    uint64_t local_18;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab77b38)));
    sub_142232c80();
    sub_1422332a0();
    sub_1422332b0();
    sub_141c82210();
    sub_141f68560();
    *(uint32_u *)&g_14ab7b118 = *(uint32_u *)&g_14ab7b114;
    v1 = *(uint32_u *)&g_149ab14c0;
    *(uint32_u *)&g_14ab7b114 = v1;
    *(uint8_t *)&g_14ab7b0f5 = 0;
    ((void (*)(FD_ANYARGS))sub_1441cb8e0)((uint8_t)v1);
    sub_1404a90f0();
    if (*(uint8_t *)&g_147453db8 == 1) {
        if ((uint8_t)sub_145071940() != 0) goto L_1422330ab;
    }
    sub_142233300(397, &g_14ab7b100);
    sub_142233300(375, &g_14ab7b104);
    sub_142233300(394, &g_14ab7b108);
    sub_142233300(412, &g_14ab7b10c);
    sub_142233300(1, &g_14ab7b110);
L_1422330ab:
    if (*(uint8_t *)&g_14ab7b154 == 1) {
        *(uint16_u *)&g_14ab7b153 = 0;
    }
    if (*(uint8_t *)&g_14ab7b152 == 1 && *(uint8_t *)&g_14ab7b153 == 1) {
        *(uint8_t *)&g_14ab7b152 = 0;
        *(uint8_t *)&g_14ab7b154 = 1;
    }
    v2 = *(uint32_u *)&g_14ab7b0ec;
    if (v2 <= (uint32_t)sub_144e4ba80()) {
        if (*(uint8_t *)&g_14ab7b0f4 == 1 && *(uint32_u *)&g_14ab7b0ec == 0) {
            *(uint8_t *)&g_14ab7b0f4 = 0;
        }
        *(uint64_u *)&g_14ab7b0ec = 0x100000000;
    } else {
        sub_140008e10(((struct class_1465b4a10 *)(&g_14ab77b90)), &g_14ab7b0f0);
        *(uint8_t *)&g_14ab7b0f4 = 1;
    }
    v3 = *(uint32_u *)&g_14ab7b0f8;
    if (v3 <= (uint32_t)sub_144e4ba80()) {
        *(uint32_u *)&g_14ab7b0f8 = 0;
    } else {
        sub_1422333c0(((struct s_140539020_0 *)(&g_14ab778d0)));
    }
    *(uint8_t *)&g_14ab7b0d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4826) & 0x20) != 0) {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_18, *(uint16_u *)&g_14ab7a3e0, *(uint8_t *)&g_14ab7a3e2);
        v4 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v4) != 0) {
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_20, *(uint16_u *)&g_14ab7a3e0, *(uint8_t *)&g_14ab7a3e2);
            if ((uint8_t)sub_140b600c0(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 250, 0.5f, v4, 0) == 0) {
                *(uint8_t *)&g_14ab7b150 = *(uint8_t *)&g_14ab7b150 ^ 1;
            }
        }
    }
    v5 = *(uint32_u *)&g_14ab7b118;
    if (__builtin_expect(!!((uint8_t)sub_1452b36c0(v5) != 0 && (v5 & 0xf00000) != 0xf00000 && (uint8_t)v5 != *(uint8_t *)&g_14ab7b114), 1)) {
        sub_140539810(v5);
    }
    sub_140c15e10();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab77b38))); return;
}

void sub_1422332a0(void)
{
    *(uint8_t *)&g_14ab7b156 = 0;
    return;
}

void sub_1422332b0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4826) & 0x20) != 0), 0)) {
        *(uint8_t *)&g_14ab7b155 = (uint8_t)sub_142233430();
    }
    return;
}

void sub_142233300(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t v6;
    uint8_t local_34[4];
    uint64_t local_30;

    if (__builtin_expect(!!(*(uint32_u *)a2 == 0), 1)) {
        return;
    }
    v1 = sub_144e4ba80();
    v2 = (uint64_t)a1 << 2;
    v3 = v2 + (uint64_t)g_14ab7a320;
    v4 = v2 + (uint64_t)g_14ab7a322;
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_30, *(uint16_u *)v3, *(uint8_t *)v4);
    v5 = sub_14501bc50(((struct s_140250010_38 *)(local_30)));
    if (*(uint8_t *)(v5 + 69) != 1 || (*(uint8_t *)(v5 + 70) & 1) != 0) {
        if (*(uint32_u *)a2 + 1000 > (uint32_t)v1) {
            return;
        }
    }
    v6 = *(uint8_t *)v4;
    *(uint16_u *)local_34 = *(uint16_u *)v3;
    *(uint8_t *)&local_34[2] = v6;
    *(uint8_t *)&local_34[3] = 0;
    sub_1441cc420(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_34)), 1.0f);
    *(uint32_u *)a2 = 0;
    return;
}

uint64_t sub_1422333c0(struct s_1422333c0_0 *a1)
{
    void *v1;
    uint16_t v2;
    uint8_t v3;
    uint32_t local_28;
    uint8_t local_24[4];

    local_28 = 32;
    v1 = ((char *)((void *)a1)) + 704;
    v2 = a1->f0x3084_16;
    v3 = a1->f0x3086_8;
    sub_141b7eaf0(((struct class_1465b4a10 *)(v1)), v2, v3, 0);
    *(uint16_u *)local_24 = v2;
    *(uint8_t *)&local_24[2] = v3;
    *(uint8_t *)&local_24[3] = 0;
    return sub_1441ccae0(((struct class_1465b4a10 *)(v1)), ((struct s_140143bb0_42 *)(local_24)), &local_28, 1);
}

int8_t sub_142233430(void)
{
    return *(uint8_t *)&g_14ab7b156;
}

struct class_146192020 *class_146192020::ctor(uint32_t a2, struct s_1400056a0_0 *a3)
{
    void *v1;

    this->f0x8_32 = 0;
    this->vt = ((struct class_146192020_vtbl *)((void *)&g_146194e20));
    v1 = ((char *)((void *)this)) + 48;
    this->f0x10_64 = 1;
    this->f0x20_64 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    sub_142232460(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 16)), a3);
    this->f0x80_32 = a2;
    this->vt = ((struct class_146192020_vtbl *)((void *)&g_146192020));
    this->f0x90_32 = 0xfffffff;
    this->f0x94_8 = 0;
    sub_1459e0440(this);
    return this;
}

void sub_1422334c0(void)
{
    uint64_t v1;
    struct class_146192060 *v2;
    uint64_t local_80;
    uint8_t local_78[104];

    v1 = sub_145268610();
    v2 = (struct class_146192060 *)sub_144f97130(456);
    if (v2 != NULL) {
        *(uint128_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[96] = 0;
        ((struct class_146192060 *)(v2))->ctor((uint32_t)v1, ((struct s_14006be10_32 *)(local_78)));
    }
    local_80 = (uint64_t)v2;
    sub_145c90b40(&local_80);
    return;
}

struct class_146194e60 *class_146194e60::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_146194e60_vtbl *)((void *)&g_146194e60));
    sub_1451c4240(((struct s_1408a0000_0 *)(v1)));
    sub_1451c4230(((struct s_1408a0000_0 *)(v1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146194e60__vf4(void)
{
    return (uint64_t)&g_14692cf30;
}

int8_t class_146192060::vf3()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 128;
    v2 = (void *)sub_142233820(this->f0x8_32, this->f0x7d_8);
    sub_1428bd220(((struct class_146194e60 *)(v1)), this->f0x78_32, v2, 0);
    return 1;
}

int32_t sub_1422335c0(struct s_1422335c0_0 *a1, uint64_t a2)
{
    struct s_140048b50_0 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v8, v9;
    uint8_t v6;
    struct s_140115900_0 *v7;
    uint8_t local_48[32];

    if ((uint8_t)sub_140180970(a1->f0x8_32) == 0) {
        return 0;
    }
    v1 = (struct s_140048b50_0 *)sub_1428bd550(a1->f0x10_64, a1->f0x2c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v4 = ((char *)(v2)) + 104;
        v5 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
        v5 = v4;
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)(((char *)(v4)) + 8);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_48[24] = *(uint64_u *)v3;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_48[24] = v5;
    }
    v7 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_48[16] | 0x18000000000;
    *(ptr_u *)v3 = local_48;
    v8 = sub_1422337e0(v7, v1, a2);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    v9 = *(uint64_u *)&local_48[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = v9;
    sub_140048b50(v1);
    return v8;
}

void sub_142233760(struct s_142233760_0 *a1)
{
    struct s_142233760_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_142233760_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        do {
            sub_140c10c20(v1);
            v4 = v1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x8_64 = 0;
            v1 = ((struct s_140c10c20_0 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = (struct s_142233760_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_1422337e0(struct s_140115900_0 *a1, struct s_140115720_0 *a2, uint64_t a3)
{
    return sub_1440795f0(a1, a2, sub_142233810(), ((void *)(a3)));
}

struct class_14659e650 *sub_142233810(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb2430));
}

uint64_t sub_142233820(uint32_t a1, uint8_t a2)
{
    return sub_142233830(a1, a2 & 1);
}

uint64_t sub_142233830(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (a1 == 1) {
        v1 = (uint64_t)"CustomMappingKey";
        v2 = (uint64_t)"CustomMappingKeyAS";
    } else {
        if (a1 != 0) {
            return (uint64_t)&g_14678d1bb;
        }
        v1 = (uint64_t)"CustomMappingPad";
        v2 = (uint64_t)"CustomMappingPadAS";
    }
    return a2 != 0 ? v2 : v1;
}

int32_t class_146192030::sub_142233870(uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2;

    v1 = *(uint32_u *)(this->vt->vf2__purecall(this)   + 8);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            this->sub_145962e70(a2, 1);
            this->f0x7c_8 = 3;
        } else {
            if (v1 != 0) {
                this->sub_145963000();
                this->sub_145962d80(a2, __noarg);
            } else {
                this->sub_145962e70(a2, 0);
                this->f0x7c_8 = 3;
            }
            v2 = (rbx & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1422338e0(void *a1)
{
    sub_1441cb180(((struct s_1404ab900_33 *)(((char *)(a1)) + 704))); return;
}

uint64_t sub_1422338f0(uint32_t a1)
{
    return sub_1441cb200(a1);
}

uint64_t sub_142233900(void)
{
    return sub_1441cb200(0);
}

void sub_142233910(struct s_142233910_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0x381c_32 != 0), 0)) {
        sub_1456ab290(((char *)((void *)a1)) + 0x3820, a3);
    } else {
        a1->f0x3820_32 = a3;
    }
    v1 = sub_144e4ba80();
    v2 = a1->f0x381c_32;
    v3 = (uint32_t)v1 + a2;
    a1->f0x381c_32 = v2 > v3 ? v2 : v3;
    sub_140008e10(((struct class_1465b4a10 *)(((char *)((void *)a1)) + 704)), ((char *)((void *)a1)) + 0x3820); return;
}

uint64_t sub_142233970(struct s_142233970_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144e4ba80();
    v2 = a1->f0x3828_32;
    v3 = (uint32_t)v1 + a2;
    a1->f0x3828_32 = v2 > v3 ? v2 : v3;
    return sub_1422333c0(a1);
}

uint64_t sub_1422339b0(int32_t a1)
{
    if (a1 > 857) {
        return 0x7fffffff;
    }
    return sub_14047ec40(*(uint32_u *)(g_146191240 + ((int64_t)a1 << 2)), 0);
}

int32_t sub_1422339e0(uint32_t a1)
{
    void *v1;
    uint32_t v2, v3, v4, v10, v11;
    uint64_t v5, v6, v7, v8, v9, v13, v14, v15;
    bool v12;
    uint8_t local_54c[4];
    uint8_t local_548[24];
    uint8_t local_528[1216];

    *(ptr_u *)&local_548[16] = local_528;
    *(uint64_u *)local_548 = 16;
    *(uint64_u *)local_528 = 0x8080808080808080;
    *(uint64_u *)&local_528[8] = 0x8080808080808080;
    *(uint64_u *)&local_528[80] = 0x8080808080808080;
    *(uint64_u *)&local_528[88] = 0x8080808080808080;
    *(uint64_u *)&local_528[160] = 0x8080808080808080;
    *(uint64_u *)&local_528[168] = 0x8080808080808080;
    *(uint64_u *)&local_528[240] = 0x8080808080808080;
    *(uint64_u *)&local_528[248] = 0x8080808080808080;
    *(uint64_u *)&local_528[320] = 0x8080808080808080;
    *(uint64_u *)&local_528[328] = 0x8080808080808080;
    *(uint64_u *)&local_528[400] = 0x8080808080808080;
    *(uint64_u *)&local_528[408] = 0x8080808080808080;
    *(uint64_u *)&local_528[480] = 0x8080808080808080;
    *(uint64_u *)&local_528[488] = 0x8080808080808080;
    *(uint64_u *)&local_528[560] = 0x8080808080808080;
    *(uint64_u *)&local_528[568] = 0x8080808080808080;
    *(uint64_u *)&local_528[640] = 0x8080808080808080;
    *(uint64_u *)&local_528[648] = 0x8080808080808080;
    *(uint64_u *)&local_528[720] = 0x8080808080808080;
    *(uint64_u *)&local_528[728] = 0x8080808080808080;
    *(uint64_u *)&local_528[800] = 0x8080808080808080;
    *(uint64_u *)&local_528[808] = 0x8080808080808080;
    *(uint64_u *)&local_528[880] = 0x8080808080808080;
    *(uint64_u *)&local_528[888] = 0x8080808080808080;
    *(uint64_u *)&local_528[960] = 0x8080808080808080;
    *(uint64_u *)&local_528[968] = 0x8080808080808080;
    *(uint64_u *)&local_528[1040] = 0x8080808080808080;
    *(uint64_u *)&local_528[1048] = 0x8080808080808080;
    *(uint64_u *)&local_528[1120] = 0x8080808080808080;
    *(uint64_u *)&local_528[1128] = 0x8080808080808080;
    *(uint64_u *)&local_528[1200] = 0x8080808080808080;
    *(uint64_u *)&local_528[1208] = 0x8080808080808080;
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_54c)), a1);
    sub_1441cc670(((struct s_140143bb0_42 *)(local_54c)), ((struct s_1400056a0_0 *)(local_548)));
    v2 = *(uint32_u *)local_548 << 4;
    v1 = *(ptr_u *)&local_548[16];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 == v5) {
        v7 = 0xf000;
    } else {
        v8 = v5 + 16;
        v9 = v6 + 16;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v1)) + v9);
            if ((v10 & 0xf000) == 0x3000) {
                v7 = v10;
                break;
            }
            if (v3 == v2) {
                v11 = v2;
                goto continue_b17;
            }
            v11 = v3 + 1;
            for (;;) {
                v12 = v11 == v2;
                if (v11 >= v2) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b17;
                v11 = v11 + 1;
            }
            v11 = v2;
        continue_b17:
            v9 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
            if (v9 == v8) {
                v7 = 0xf000;
                break;
            }
            v3 = v11;
        }
    }
    v13 = sub_142233bf0(v7);
    v14 = sub_142233c20(a1, (uint32_t)v13);
    sub_1410e6ec0(((struct s_1400056a0_0 *)(local_548)));
    v15 = *(uint64_u *)&local_548[16];
    if (__builtin_expect(!!((uint64_t)local_528 != v15 && v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    return v14;
}

int32_t sub_142233bf0(uint32_t a1)
{
    uint32_t v1, v2;

    if ((a1 & 0xf000) != 0x3000) {
        v1 = 20;
    } else {
        v2 = a1 - 0x3000;
        if (v2 > 20) {
            v1 = 20;
        } else {
            v1 = *(uint32_u *)(g_146191fd0 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}

int32_t sub_142233c20(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t local_14;

    v1 = a2 * 857;
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(&local_14)), a1);
    return *(uint32_u *)&g_147451174 + (uint64_t)(local_14 + v1) + 1;
}

int32_t sub_142233c60(void)
{
    return sub_142233bf0(0xf000);
}

int32_t sub_142233c70(void)
{
    uint32_t v1;

    v1 = (uint32_t)(sub_142233bf0(0xf000) + 1);
    return sub_142233c20(0, v1);
}

uint64_t sub_142233c90(uint32_t a1)
{
    struct s_142233c90_32 *v1;
    uint64_t v2;

    v1 = (struct s_142233c90_32 *)sub_1441cc760(((struct class_1465b4a10 *)(&g_14ab77b90)), a1);
    if (v1 == NULL || v1->f0x1c_32 == 0) {
        return *(uint32_u *)&g_147451174 + 1;
    }
    v2 = sub_142232aa0(v1->f0x4_32);
    return sub_1422339b0((uint32_t)v2);
}

int8_t sub_142233cd0(struct s_142233cd0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_1451b4120(((struct class_14670d520 *)(local_20)));
    if (a2 == 0 || a1->f0x388c_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_20)), 9) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x258_8 != 0 || a1->f0x382c_32 != -1), 0)) {
        return 0;
    }
    v1 = sub_144e4ba80();
    return (uint32_t)v1 >= a1->f0x260_32;
}

void sub_142233d50(struct s_142233d50_0 *a1, uint32_t a2, int32_t a3)
{
    uint128_t xmm0;
    uint8_t local_28[24];

    *(uint32_u *)&local_28[8] = a2;
    sub_1443a2ba0(((struct s_140040580_32 *)(local_28)), insert128(xmm0, as_u32((float)a3 * 0.00390625f * *(float_u *)&g_146848190), 0, 32));
    a1->f0x3870_32 = *(uint32_u *)&local_28[8];
    a1->f0x3878_64 = *(uint64_u *)&local_28[16];
    sub_14112da20(((struct s_14112da20_0 *)(a1)), ((char *)((void *)a1)) + 0x3868, 1, 0); return;
}

void sub_142233db0(uint8_t a1)
{
    sub_142233dd0(a1);
    return;
}

uint64_t sub_142233dd0(uint8_t a1)
{
    void *v1, *v2;

    if (a1 > 31) {
        return 0;
    }
    if (*(uint64_u *)(g_149ab14c8 + ((uint64_t)a1 << 3)) == 0) {
        return 0;
    }
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_14074a830)(a1, 200);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x3000)   != 0) {
            v2 = (void *)sub_140c16020(v1);
            if (v2 != NULL) {
                return VCALL(v2, 12)(v2);
            }
        }
    }
    return 0;
}

int8_t sub_142233e30(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1404e2710() ^ 1;
    return v1;
}

void *sub_142233e40(struct s_142233e40_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint64_t local_28;
    uint64_t local_20;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_20, a1->f0x2cf8_16, a1->f0x2cfa_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v1);
    if ((uint8_t)v2 != 0) {
        v3 = (void *)((v2 & 0xffffffffffffff00) | 1);
    } else {
        if ((uint8_t)sub_142233e30() != 0) {
            sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_28, a1->f0x2cfc_16, a1->f0x2cfe_8);
            return ((void *)(sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v1)));
        }
        v3 = NULL;
    }
    return v3;
}

uint128_t sub_142233f10(struct s_142233f10_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3, v4;
    uint64_t local_38;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_142233e30() == 0), 0)) {
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_38, a1->f0x2cf8_16, a1->f0x2cfa_8);
        v1 = *(uint32_u *)&g_14a9b3f50;
        return sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v1);
    }
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_38, a1->f0x2cfc_16, a1->f0x2cfe_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_30, a1->f0x2cf8_16, a1->f0x2cfa_8);
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v2);
    return insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3))), 0, 32);
}

void sub_142234020(struct s_142234020_0 *a1, void *a2, uint32_t a3)
{
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(a3 == 8 ? (uint64_t)a1 + 0x2e64 : (uint64_t)a1 + 0x2d14), *(uint8_t *)(a3 != 8 ? (uint64_t)a1 + 0x2d16 : (uint64_t)a1 + 0x2e66));
    return;
}

void sub_142234080(struct s_142234080_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 - 7;
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 < 2 ? (uint64_t)a1 + 0x2e68 : (uint64_t)a1 + 0x2d50), *(uint8_t *)(v1 > 1 ? (uint64_t)a1 + 0x2d52 : (uint64_t)a1 + 0x2e6a));
    return;
}

void sub_1422340e0(struct s_1422340e0_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)sub_140bed810(11) << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    return;
}

void sub_142234130(struct s_142234130_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    v1 = a1->f0x308_64;
    v2 = a1->f0x2a45_8;
    if (a3 == 9) {
        v3 = ((char *)((void *)a1)) + 0x2ecc;
        v4 = 0x2ece;
    } else if (a3 != 5) {
        v3 = ((char *)((void *)a1)) + 0x2cd8;
        v4 = 0x2cda;
    } else {
        v3 = ((char *)((void *)a1)) + 0x2e18;
        v4 = 0x2e1a;
    }
    sub_14501bda0(v1, v2, a2, *(uint16_u *)v3, *(uint8_t *)(((char *)((void *)a1)) + v4));
    return;
}

void sub_1422341a0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint8_t local_4[4];

    v1 = *(uint8_t *)&g_14ab7ab62;
    *(uint16_u *)local_4 = *(uint16_u *)&g_14ab7ab60;
    *(uint8_t *)&local_4[2] = v1;
    *(uint8_t *)&local_4[3] = 0;
    sub_141b3dff0(((struct s_140143bb0_42 *)(local_4)), v1);
    return;
}

void sub_1422341d0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint8_t local_4[4];

    v1 = *(uint8_t *)&g_14ab7a52a;
    *(uint16_u *)local_4 = *(uint16_u *)&g_14ab7a528;
    *(uint8_t *)&local_4[2] = v1;
    *(uint8_t *)&local_4[3] = 0;
    sub_141b3dff0(((struct s_140143bb0_42 *)(local_4)), v1);
    return;
}

void sub_142234200(uint16_t a1, uint8_t a2)
{
    void *v1, *v9, *v10;
    uint32_t v2, v6, v11;
    uint64_t v3, v4, v7, v8;
    struct s_142234200_32 *v5;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[128];

    *(uint16_u *)local_bc = a1;
    *(uint8_t *)&local_bc[2] = a2;
    *(ptr_u *)&local_b8[8] = local_a8;
    *(uint64_u *)local_b8 = 8;
    *(uint8_t *)&local_bc[3] = 0;
    sub_1403d3f80(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_bc)), ((struct s_140003fc0_0 *)(local_b8)));
    v1 = *(ptr_u *)&local_b8[8];
    v2 = *(uint32_u *)&local_b8[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((struct s_142234200_32 *)(*(ptr_u *)(((char *)(v1)) + v4 + 8)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x297462bd)   != 0) {
                sub_1441c5940(v5->f0x4c_32, v5->f0x50_64);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = *(ptr_u *)&local_b8[8];
        v6 = *(uint32_u *)&local_b8[4];
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 4;
            v8 = 0;
            do {
                v9 = ((char *)(v1)) + v8;
                if (*(uint64_u *)(((char *)(v9)) + 8) != 0) {
                    v10 = *(ptr_u *)v9;
                    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
                }
                v8 = v8 + 16;
                *(uint128_u *)v9 = 0;
            } while (v7 != v8);
            v1 = *(ptr_u *)&local_b8[8];
        }
    }
    *(uint32_u *)&local_b8[4] = 0;
    if (__builtin_expect(!!((void *)local_a8 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422342f0(void *a1, struct s_145a68f30_1 *a2)
{
    sub_145a68f30(((struct class_1465b4a10 *)(((char *)(a1)) + 704)), a2); return;
}

uint64_t sub_142234300(struct s_142234300_0 *a1, struct s_142234300_1 *a2)
{
    void *v1;
    uint64_t v2;
    bool v3;
    struct s_142234300_32 *v4;
    struct s_142234300_33 *v5;
    struct s_142234300_34 *v6, *v7;
    struct s_142234300_35 *v8, *v9;
    struct s_142234300_36 *v10;

    v1 = ((char *)((void *)a1)) + 712;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v2 = atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)&a1->f0x398_64, 0);
    v3 = (uint64_t)&a1->f0x398_64 == v2;
    if ((uint64_t)&a1->f0x398_64 != (v3 ? (uint64_t)&a1->f0x398_64 : v2)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v4 = (struct s_142234300_32 *)a1->f0x3b0_64;
    for (; v4 != NULL; v4 = ((struct s_142234300_32 *)(v4->f0x0_64))) {
        v5 = (struct s_142234300_33 *)v4->f0x8_64;
        if ((void *)v5 == a2 && (uint64_t)v5 != v4->f0x18_64) {
            v4->f0x8_64 = v5->f0x10_64;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
    }
    v6 = (struct s_142234300_34 *)a1->f0x398_64;
    if ((void *)v6 == a2) {
        a1->f0x398_64 = v6->f0x10_64;
        a2->f0x10_64 = 0;
        v7 = (struct s_142234300_34 *)a1->f0x398_64;
        if (v7 == NULL) {
            a1->f0x3a0_64 = 0;
        } else {
            v7->f0x18_64 = 0;
        }
    } else {
        v8 = (struct s_142234300_35 *)a1->f0x3a0_64;
        if ((void *)v8 == a2) {
            a1->f0x3a0_64 = v8->f0x18_64;
            a2->f0x18_64 = 0;
            v9 = (struct s_142234300_35 *)a1->f0x3a0_64;
            if (v9 != NULL) {
                v9->f0x10_64 = 0;
            }
        } else {
            v10 = (struct s_142234300_36 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v10;
            v10->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    }
    a1->f0x3a8_64 = a1->f0x3a8_64 - 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void *sub_142234410(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 50, a2, shadow_2);
    return a1;
}

void sub_142234450(struct s_142232f90_1 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142232f90(((struct s_140539020_0 *)(&g_14ab778d0)), a1);
    sub_142232f90(((struct s_140539020_0 *)(&g_14ab7b190)), a1); return;
}

uint64_t sub_142234490(struct s_142234490_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v17;
    uint64_t v3, v7, v8, v12, v13, v15;
    int32_t v5;
    uint64_t v6;
    void *v11, *v14, *v16;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_144d9ede0(&local_3c, a1->f0xc_32);
    v1 = local_3c;
    v2 = ~v1;
    if ((v2 & 0xfffffff) == 0) {
        return v2;
    }
    v3 = sub_144da2470(*(uint32_u *)&g_14abcc4c0, *(uint32_u *)&g_14abcc4c4, &local_40, v1);
    v4 = local_40 & 0x3fffff;
    if (v4 == 0x3fffff) {
        return v3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147451410)));
    v5 = *(uint32_u *)&g_14745173c - 1;
    if (v5 < 0) {
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147451410)))));
        return v3;
    }
    v6 = (uint32_t)v5;
    v7 = ~(uint64_t)(uint32_t)v5 << 2;
    for (;;) {
        v8 = v6 << 2;
        sub_144f16940(((void *)(v8 + *(uint64_u *)&g_147451740)), &local_44);
        v9 = local_44;
        if (__builtin_expect(!!((~v9 & 0xfffffff) == 0), 0)) {
            v10 = 0x3fffff;
        } else {
            sub_1453c6320(&local_48, v9);
            v10 = local_48;
        }
        if (v4 != (v10 & 0x3fffff)) goto continue_b12;
        v11 = *(ptr_u *)&g_147451740;
        v12 = *(uint32_u *)&g_14745173c;
        v13 = v12 << 2;
        v14 = ((char *)(v11)) + v8;
        if ((uint64_t)v14 + 4 != (uint64_t)v11 + v13) {
            v15 = v7 + v13;
            do {
                v16 = ((char *)(v14)) + 4;
                sub_144fefc00(v14, v16);
                v14 = v16;
                v15 = v15 - 4;
            } while (v15 != 0);
            v12 = *(uint32_u *)&g_14745173c;
            v11 = *(ptr_u *)&g_147451740;
        }
        v17 = (uint32_t)v12 - 1;
        *(uint32_u *)&g_14745173c = v17;
        sub_144fefc30(((char *)(v11)) + ((uint64_t)v17 << 2));
    continue_b12:
        if (v6 > 0) {
            v6 = v6 - 1;
            v7 = v7 + 4;
        } else {
            break;
        }
    }
    v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147451410)))));
    return v3;
}

void sub_1422345f0(uint32_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147451410)));
    *(uint32_u *)&g_146dd5858 = a1;
    sub_142232bb0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147451410))); return;
}

void sub_142234630(void)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3, v6;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(ptr_u *)&local_38[8] = local_28;
    *(uint64_u *)local_38 = 4;
    sub_141cfc550(((struct s_140003fc0_0 *)(local_38)));
    sub_141cfc420(((struct s_1400095e0_32 *)(local_38)));
    v1 = *(uint32_u *)&g_14745173c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147451740;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    v4 = *(ptr_u *)&local_38[8];
    v5 = *(uint32_u *)&local_38[4];
    *(uint32_u *)&g_14745173c = 0;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        do {
            sub_144fefc30(v4);
            v4 = ((char *)(v4)) + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v4 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (((v4 == NULL) | ((void *)local_28 == v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}

void sub_1422346f0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1422338e0(&g_14ab778d0);
        sub_1422338e0(&g_14ab7b190);
        sub_142234630(); return;
    }
    if (__builtin_expect(!!(a1 == 1), 0)) {
        sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0x237ca821ca0c0bf1);
        sub_141c9b520(((struct s_14016e410_0 *)(*(uint64_u *)&g_149e58218)), 0x237ca821ca0c0bf1);
        sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_147451798)));
        *(uint32_u *)&g_146dd5858 = 0xffffffff;
        *(uint128_u *)&g_147451798 = 0;
        sub_142230090(((struct class_146191238 *)(&g_14ab778d0)));
        sub_142230090(((struct class_146191238 *)(&g_14ab7b190)));
        sub_1443a1a10(); return;
    }
    return;
}
