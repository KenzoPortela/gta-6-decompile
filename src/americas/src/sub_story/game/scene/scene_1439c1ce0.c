#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c1ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_1439c1d80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int8_t sub_1439c1ce0(struct s_1439c1ce0_0 *a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3, v4;
    void *v6;
    uint8_t local_21;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x588_8;
    v3 = a1->f0xd4_32;
    if (v3 == (uint32_t)sub_1439c1d60(v2)) {
        return 0;
    }
    v4 = a1->f0xd0_32;
    if (v4 != -1) {
        v5 = sub_1439c1d80(v2);
        if ((uint32_t)v5 - v4 <= a1->f0xd8_32) {
            return 0;
        }
    }
    v6 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v6 != NULL) {
        sub_144f97b70(v6, &local_21);
        return local_21 < 2;
    }
    return 0;
}

int32_t sub_1439c1d60(uint8_t a1)
{
    return *(uint32_u *)(((a1 & 0x20) != 0 ? (uint64_t)&g_14ab5d010 : (uint64_t)&g_14abbef40) + 4);
}
