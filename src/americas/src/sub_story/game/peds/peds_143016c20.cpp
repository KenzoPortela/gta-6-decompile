#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427108f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_143016c20(struct s_143016c20_0 *a1, struct s_143016c20_1 *a2)
{
    uint32_t v1, v3, v6, v7, v8, v9;
    struct s_144fe0120_0 *v2;
    struct s_143016c20_32 *v4;
    void *v5;
    struct s_143016c20_33 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fd55e0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144fe0120_0 *)sub_144fc0fb0(a1->f0x30_8, v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_144fe0120(v2, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_143016c20_32 *)sub_144fc0920(v3);
    if (v4 != NULL && (v4->f0xe0_8 & 0x44) != 0) {
        return;
    }
    if ((uint8_t)sub_1406033b0(a1, a2) != 0) {
        return;
    }
    v5 = ((char *)((void *)a2)) + 112;
    v6 = a2->f0x9c_32;
    local_1a8 = *(uint128_t *)v5;
    if ((uint8_t)sub_144f68bd0(&local_1a8, v6, 16) != 0) {
        return;
    }
    v7 = a2->f0x9c_32;
    local_1b8 = *(uint128_t *)v5;
    if ((uint8_t)sub_144f68bd0(&local_1b8, v7, 18) != 0) {
        return;
    }
    v8 = a2->f0x9c_32;
    local_1c8 = *(uint128_t *)v5;
    if ((uint8_t)sub_144f68bd0(&local_1c8, v8, 19) != 0) {
        return;
    }
    v9 = a2->f0x9c_32;
    local_1d8 = *(uint128_t *)v5;
    if ((uint8_t)sub_144f68bd0(&local_1d8, v9, 56) != 0) {
        return;
    }
    v10 = (struct s_143016c20_33 *)sub_144eb3780(a1->f0x9c_32);
    if (v10 == NULL || (v10->f0x1a_8 & 8) == 0) {
        ((struct class_14628f0c0 *)((struct class_14628f0c0 *)&local_158))->ctor_3(a2, a1);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        local_158 = (uint64_t)&g_1467149b0;
        v11 = (struct s_1450cb0e0_0 *)local_58;
        if (v11 != NULL) {
            sub_1450cb0e0(v11, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    }
    return;
}
