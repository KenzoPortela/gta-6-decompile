#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a40120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/stats/stats_1414e9b80.h"
#include "americas/src/sub_story/game/peds/peds_143a3fe30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"

void class_146522550::vf12()
{
    uint32_t v1, v3, v16, v18;
    struct s_143a40120_33 *v2;
    struct s_143a40120_34 *v4;
    uint8_t v5, v15;
    struct s_143a40120_35 *v6;
    struct s_143a40120_36 *v7;
    struct s_143a40120_37 *v8;
    void *v9, *v13;
    uint128_t v10, v12;
    struct s_14026db50_1 *v11;
    uint64_t v14, v17;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_143a40120_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x2dc_32;
    local_70 = 0;
    v4 = (struct s_143a40120_34 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v6 = (struct s_143a40120_35 *)v4->f0x6e70_64;
        if (v6 == NULL) {
            v5 = 1;
        } else {
            *(uint32_u *)local_68 = v3;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_68[8] = &local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_144ecfc10(v6->f0x14_32, ((void *)(v6->f0x18_64)), ((struct s_144ecfc10_2 *)(local_58)));
            v7 = (struct s_143a40120_36 *)local_70;
            if (v7 == NULL) {
                v5 = 1;
            } else {
                v5 = (v7->f0xfd_8 & 2) == 0;
            }
        }
    }
    v8 = (struct s_143a40120_37 *)sub_140b961d0(this->f0x2d0_32);
    if (((v5 ^ 1) | (v8 == NULL)) != 0) {
        return;
    }
    if (!(((uint32_t)28 >> (v8->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v9 = ((char *)((void *)v2)) + 1584;
    v10 = v_shuffle32x4(0, *(uint128_u *)v9, 0, 1, 6, 3);
    v11 = (struct s_14026db50_1 *)v8->f0x38_64;
    if (v11 == NULL) {
        *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)v2)) + 2096);
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
        sub_14026db50(local_58, v11, (uint32_t)(uint16_t)v12 | 0x10000);
    }
    v13 = ((char *)((void *)v2)) + 1568;
    *(uint128_t *)v13 = v_fadd32x4(*(uint128_t *)local_58, *(uint128_u *)v13);
    if ((int8_t)v2->f0x234_8 <= -1) {
        v14 = v2->f0x8_64 & 0xfffffffffffffff0;
        v15 = *(uint8_t *)(v14 + 48);
        if ((uint8_t)sub_144dd12a0(v15, *(uint32_u *)(v14 + 156), local_68) != 0) {
            v16 = *(uint32_u *)local_68;
            v17 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v15 << 3)) + 16) + ((uint64_t)(v16 >> 5) << 2);
            v18 = atomic_or32(v17, (uint32_t)1 << ((uint8_t)v16 & 0x1f));
        }
    }
    *(uint128_t *)v9 = v10;
    return;
}
