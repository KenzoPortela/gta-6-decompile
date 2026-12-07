#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/scene/scene_144350f10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"

void sub_140b39d40(void *a1, uint32_t a2)
{
    sub_140b39d50(a1, a2); return;
}

void sub_140b39d50(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return;
    }
    sub_140b39d90(sub_1452a14f0(*(uint64_u *)(*(uint64_u *)a1 + 400)), a2); return;
}

void sub_140b39d90(struct s_1440ab850_0 *a1, int32_t a2)
{
    sub_140b39da0(a1, (uint32_t)a2); return;
}

void sub_140b39da0(struct s_1440ab850_0 *a1, int32_t a2)
{
    uint32_t local_14;

    sub_140b39dd0(&local_14, (uint32_t)a2);
    sub_140b39e10(a1, local_14); return;
}

void sub_140b39dd0(void *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 > 29) {
        if (a2 == 31) {
            v1 = 0x2fd1deea;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 30) {
            v1 = 0x110935eb;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 == -1) {
            v1 = 0x8451f94f;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 29) {
            v1 = 0xc090afad;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_140b39e10(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_144350f10;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xa5c7c7e1, &local_34, sub_144348e90, local_20, 0xff06455f, 0xff06455f);
    return;
}
