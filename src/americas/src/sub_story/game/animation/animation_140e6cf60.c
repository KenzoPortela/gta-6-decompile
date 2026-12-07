#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55e80.h"
#include "americas/src/sub_story/game/animation/animation_142b86a20.h"
#include "americas/src/sub_story/game/animation/animation_1437fe0b0.h"
#include "americas/src/sub_story/game/task/ai_143c7c1c0.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/text/text_14547b9a0.h"

void class_1466e2430__vf8(uint64_t a1, struct s_140e6cf80_0 *a2)
{
    sub_140e6cfc0(a2);
    sub_140e6cf80(a2); return;
}

void sub_140e6cf80(struct s_140e6cf80_0 *a1)
{
    uint8_t v1, v2, v3;
    void *v4;

    v1 = atomic_xchg8((uint64_t)&a1->f0x2ad_8, 0);
    v2 = atomic_xchg8((uint64_t)&a1->f0x2ae_8, 0);
    v3 = v1 & 1;
    if (__builtin_expect(!!(v3 != 0 || (v2 & 1) != 0), 0)) {
        v4 = (void *)a1->f0x20_64;
        VCALL(v4, 13)(v4, a1, v3, v2 & 1); return;
    }
    return;
}

int8_t sub_140e6cfc0(struct s_140e6cfc0_0 *a1)
{
    a1->f0x68_32 = (uint32_t)sub_140e6d010(0, a1);
    a1->f0x6c_32 = (uint32_t)sub_140e6d010(1, a1);
    return sub_140b55dd0(a1, sub_140e6d010(2, a1));
}

float sub_140e6d010(uint32_t a1, struct s_144f7c6c0_0 *a2)
{
    struct s_140e6d010_32 *v1;
    uint128_t v2;
    float v3;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_140e6d010_32 *)sub_144f7c6c0(a2);
    if (a1 == 2) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    *(uint32_u *)local_58 = a1;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_58[8] = a2;
    *(ptr_u *)&local_48[8] = (void *)sub_140b55e80;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v3 = f32_max_x86(as_f32((uint32_t)sub_14547b9a0(v1->f0x2c_32, v1->f0x30_64, v2, local_48)), 0.0f);
    return v3;
}

void class_146679e20__vf8(uint64_t a1, struct s_140e6d0a0_1 *a2)
{
    struct s_140e6d0a0_32 *v1;
    float v2, v5, v8, v32;
    uint128_t v3, v6, v9;
    uint8_t v4, v15, v16, v26;
    struct s_140e6d0a0_33 *v7;
    struct s_143c7c1c0_0 *v10;
    bool v11;
    uint64_t v12, v27, v28, v30, v31;
    uint32_t v13, v14, v18, v20, v21, v25;
    struct s_1450ebcd0_0 *v17;
    struct s_140e6d0a0_34 *v19;
    struct s_140e6d0a0_35 *v22;
    struct s_140e6d0a0_36 *v23;
    void *v24;
    struct s_140e6d0a0_37 *v29;
    uint8_t local_2d8[48];
    uint8_t local_2a8[16];
    uint8_t local_298[16];

    v1 = (struct s_140e6d0a0_32 *)sub_140b55d60(a2->f0x8_64);
    v2 = a2->f0x70_f32;
    v3 = a2->f0x68_64;
    v4 = a2->f0x10_32;
    sub_140b55d80(a2);
    sub_140e6cf80(a2);
    v5 = a2->f0x70_f32;
    v6 = a2->f0x68_64;
    v7 = (struct s_140e6d0a0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v7 != NULL) {
        if (v7->f0x41_8 != 0) {
            v8 = v5 - v2;
            v9 = v_fsub32x4(v6, v3);
            v10 = (struct s_143c7c1c0_0 *)sub_140649660(v1, 1);
            if (v10 != NULL) {
                sub_143c7c1c0(v10, v8, v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9);
            }
            if ((uint8_t)sub_140836240((void *)v7 + 64) != 0) {
                *(ptr_u *)local_2a8 = local_2d8;
                *(ptr_u *)&local_2a8[8] = (void *)sub_144795ed0;
                *(float_u *)local_2d8 = v8;
                *(ptr_u *)local_298 = (void *)sub_140ac0700;
                *(uint64_u *)&local_2d8[4] = v_shuffle32x4(v9, v9, 1, 0, 6, 7);
                *(ptr_u *)&local_298[8] = (void *)sub_140004380;
                sub_1402e5b80(4, local_2a8);
            }
        }
    }
    if (v5 >= 1.0f && (a2->f0x2b0_8 & 0x20) != 0) {
        a2->f0x10_8 = a2->f0x10_8 | 1;
    }
    v11 = (v4 & 1) == 0;
    v12 = sub_14502f040(v1, 0);
    a2->f0x78_8 = ((uint8_t)v12 << 1) | (a2->f0x78_8 & 0xfd);
    v13 = a2->f0x10_32;
    v14 = v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v2)) & v_fcmp_ole32x4(0x3f800000, (uint128_t)as_u32(v5));
    v15 = (uint8_t)v13 & v11;
    v16 = (uint8_t)v14 & 1;
    sub_142b86a20(a2, ((uint64_t)v14 & 0xffffffffffffff00) | v16, ((uint64_t)v13 & 0xffffffffffffff00) | v15);
    sub_1437fe0b0(a2);
    v17 = (struct s_1450ebcd0_0 *)sub_1400f7490(v1->f0x9c_32);
    if (v17 != NULL) {
        if (v16 != 0) {
            sub_1450ebcd0(v17, 2);
        }
        if (v15 != 0) {
            sub_1450ebcd0(v17, 3);
        }
        sub_1450ebcd0(v17, 8);
    }
    if (0.5f > v2 && v5 >= 0.5f && v1->f0xfa_8 == 5) {
        v18 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1402cde80(v18) == 0), 1)) {
            v19 = (struct s_140e6d0a0_34 *)sub_145299740(v18);
            if (v19 != NULL) {
                v20 = v19->f0x278_32;
                if (v20 != 1 && v20 != 4) {
                    sub_143d33040(v19, 2);
                }
            }
        }
    }
    a2->f0x2b1_8 = a2->f0x2b1_8 | 6;
    v21 = v1->f0x9c_32;
    v22 = (struct s_140e6d0a0_35 *)sub_144e9dbe0(v21);
    v23 = (struct s_140e6d0a0_36 *)sub_14006e7f0(v21, 0x9a9f9dd0);
    if (((v23 == NULL) | (v22 == NULL)) != 0 || v23->f0x18_8 != 1) {
        return;
    }
    *(uint128_t *)local_2d8 = 0;
    *(uint32_u *)&local_2d8[16] = 0;
    *(uint128_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[40] = 0;
    sub_140178040(local_2d8, &g_14a020cb0, v1, 0);
    *(ptr_u *)&local_2a8[8] = local_298;
    *(uint64_u *)local_2a8 = 64;
    sub_14038a930(a2, 0x6897f5c3, local_2a8);
    sub_14038a930(a2, 0xa8cb8331, local_2a8);
    v24 = *(ptr_u *)&local_2a8[8];
    v25 = *(uint32_u *)&local_2a8[4];
    if (v25 == 0) {
        v26 = 4;
    } else {
        v27 = (uint64_t)v25 << 3;
        v28 = 0;
        for (;;) {
            v29 = *(ptr_u *)(v24 + v28);
            *(ptr_u *)&local_2d8[40] = v29;
            v30 = sub_14502f880(&g_149e482b0, local_2d8);
            if (*(uint8_t *)v30 != 1) goto continue_b32;
            v31 = v29->f0x8_64;
            if (v31 == 0) {
                v31 = *(uint64_u *)(v29->f0x0_64 + 16) + 8;
            }
            v32 = v29->f0x10_f32 / *(float_u *)v31;
            if (__builtin_expect(!!(0.0f > v32), 1)) {
                v26 = 0;
                break;
            }
            if (1.0f > f32_min_x86(1.0f, v32)) {
                v26 = 0;
                break;
            }
            v30 = 0;
        continue_b32:
            v28 = v28 + 8;
            if (v27 == v28) {
                v26 = 4;
                break;
            }
        }
        v24 = *(ptr_u *)&local_2a8[8];
    }
    v22->f0x62_8 = (v22->f0x62_8 & 0xfb) | v26;
    *(uint32_u *)&local_2a8[4] = 0;
    if (__builtin_expect(!!((void *)local_298 != v24 && v24 != NULL), 0)) {
        sub_144d9c130(v24);
    }
    return;
}
