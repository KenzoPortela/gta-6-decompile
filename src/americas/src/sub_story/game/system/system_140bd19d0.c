#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140bd19d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/physics/physics_1409e93b0.h"
#include "americas/src/sub_story/game/system/system_140b0b380.h"
#include "americas/src/sub_story/game/network/network_141d26710.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/system/system_144954700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_140bd19d0(struct s_140bd19d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x90_32;
    if (((uint8_t)v1 & 1) == (uint8_t)a2) {
        return;
    }
    a1->f0x90_32 = ((uint32_t)((uint8_t)v1 ^ (uint8_t)a2) & 1) ^ v1;
    sub_1451e6af0(a1);
    if ((uint8_t)a2 == 0) {
        sub_140bd1b20(a1);
    } else {
        sub_140bd1aa0(a1);
    }
    sub_140bd1a40((void *)a1 + 32, (uint8_t)a2); return;
}

void sub_140bd1a40(struct s_140bd1a40_0 *a1, uint8_t a2)
{
    uint8_t local_38[17];
    uint8_t local_20[32];

    *(ptr_u *)&local_38[8] = a1;
    *(ptr_u *)local_38 = (void *)&g_1462feb60;
    *(uint8_t *)&local_38[16] = a2;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1409e93b0;
    *(ptr_u *)&local_20[16] = (void *)class_1462feb60__ctor_2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144efb860(a1->f0x8_64, local_20);
    return;
}

void sub_140bd1aa0(struct s_140bd1aa0_0 *a1)
{
    struct s_140b0b380_0 *v1, *v2;

    if (sub_144efb7e0(a1->f0x28_64, 0) == 0) {
        sub_140bd1b20(a1); return;
    }
    if (a1->f0x80_64 != 0) {
        return;
    }
    v1 = (struct s_140b0b380_0 *)sub_144f97130(592);
    if (v1 != NULL) {
        sub_14435cfe0(v1, a1);
        v2 = (struct s_140b0b380_0 *)a1->f0x80_64;
        if (v2 != NULL) {
            sub_140b0b380(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
        }
    }
    a1->f0x80_64 = (uint64_t)v1;
    return;
}

void sub_140bd1b20(struct s_140bd1b20_0 *a1)
{
    struct s_140bd1b20_32 *v1, *v2;

    v1 = (struct s_140bd1b20_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_141d26710(v1->f0x1e0_64, v1->f0x21c_32);
        v2 = (struct s_140bd1b20_32 *)a1->f0x80_64;
        if (v2 != NULL) {
            sub_140b0b380(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
        }
        a1->f0x80_64 = 0;
    }
    return;
}
