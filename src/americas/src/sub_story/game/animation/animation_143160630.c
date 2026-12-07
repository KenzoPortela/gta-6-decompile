#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143160630.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"

void *sub_143160630(struct s_143160630_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143160630_32 *v1;
    struct s_143160630_33 *v2;
    struct s_143160630_35 *v3;
    void *v4, *v8, *v12;
    uint32_t v5, v6, v14, v15;
    uint64_t v7, v9, v11, v13;
    struct s_143160630_36 *v10;
    uint32_t local_54;
    uint8_t local_50[17];
    uint64_t local_38;

    local_54 = a3;
    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(local_50, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_50;
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return NULL;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return NULL;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return NULL;
    }
    sub_1402499a0(v1, &local_38, a2, 1, 1);
    v2 = (struct s_143160630_33 *)local_38;
    if (v2 == NULL) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return NULL;
    }
    v2->f0x318_32 = a3;
    v3 = (struct s_143160630_35 *)sub_1453597d0(v1, a3);
    if (v3 != NULL) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return (void *)v3;
    }
    v3 = (struct s_143160630_35 *)sub_14436abe0(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16));
    sub_145359990(sub_145359980(v1), local_50);
    v4 = *(ptr_u *)&local_50[8];
    sub_14515ada0(*(uint64_u *)local_50);
    sub_140665c20(v4 + 16, local_50, &local_54);
    v5 = *(uint32_u *)&local_50[12];
    v6 = v5 & 0xf;
    v7 = v5 >> 4;
    if (*(uint8_t *)&local_50[16] != 0) {
        v8 = *(ptr_u *)local_50;
        v9 = (v6 << 4) + (v7 * 272 + (uint64_t)v8);
        *(uint32_u *)(v9 + 16) = a3;
        *(uint64_u *)(v9 + 24) = 0;
        v10 = NULL;
    } else {
        v8 = *(ptr_u *)local_50;
        v10 = *(ptr_u *)(v8 + v7 * 272 + (v6 << 4) + 24);
    }
    if ((void *)v10 == v3) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return (void *)v3;
    }
    v11 = v7 * 272;
    v12 = v8 + v11;
    v13 = (v6 << 4) + (uint64_t)v12 + 24;
    if (v3 != NULL) {
        v14 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = *(ptr_u *)v13;
    }
    if (v10 != NULL) {
        v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v10, 0)(v10, 1, v11, v12);
        }
    }
    *(ptr_u *)v13 = v3;
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return (void *)v3;
}
