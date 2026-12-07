#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14315d8b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315d8b0(struct s_14315d8b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7;
    struct s_14315d8b0_32 *v3;
    struct s_14315d8b0_33 *v4;
    void *v5, *v6;
    uint8_t local_31;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2;
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v3 = (struct s_14315d8b0_32 *)local_30;
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40);
    if ((v3->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40);
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((int32_t)v3->f0x43c_32 >= 3 && v3->f0x8_64 != 0) {
        sub_140240750(v3, &local_30, a2, 1, 0);
        v4 = (struct s_14315d8b0_33 *)local_30;
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 5) {
                v4->f0x100_8 = 1;
                v1 = (v2 & 0xffffffffffffff00) | v4->f0x108_8;
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    if ((v3->f0xb28_8 & 2) != 0) {
        v5 = (void *)v3 + 2848;
        for (;;) {
            v6 = *(ptr_u *)v5;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 1) {
                v5 = v6 + 8;
            } else {
                break;
            }
        }
        local_31 = 0;
        v7 = sub_1412bb860(v6 + 16, a2, &local_31, &local_30);
        v1 = (v2 & 0xffffffffffffff00) | local_31;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40);
        if ((uint8_t)v7 != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40);
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
