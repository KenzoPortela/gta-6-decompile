#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14571d8e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/system/system_140e8e830.h"
#include "americas/src/sub_story/game/camera/camera_144a5ca70.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"

void sub_14571d8e0(struct class_1466ccae0 *a1)
{
    void *v1, *v4;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0xbb_8 == 1) {
        v1 = (void *)a1 + 64;
        v2 = a1->f0x54_32;
        local_28 = *(uint128_t *)v1;
        sub_144a5cb30(&local_28, v2);
        v3 = a1->f0x54_32;
        v4 = *(ptr_u *)&g_14a9e88c0;
        local_18 = *(uint128_t *)v1;
        if ((uint8_t)sub_14545bd70(v4, &local_18, v3) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140e8e9e0(a1) != 0) {
        sub_145309ff0(a1, 1); return;
    }
    return;
}
