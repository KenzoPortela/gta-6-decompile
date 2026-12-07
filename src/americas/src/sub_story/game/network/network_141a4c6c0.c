#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_141a4c6c0(uint32_t a1)
{
    struct s_141a4c6c0_33 *v1;
    struct s_141a4c6c0_34 *v2;
    uint8_t v3;
    struct s_141a4c6c0_35 *v4;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_14a02e2c8 + 328), 0) != 0) {
        return 0;
    }
    v1 = (struct s_141a4c6c0_33 *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(a1, 0);
    if (v1 != NULL && (v1->f0x1454_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_141a4c6c0_34 *)((void * (*)(FD_ANYARGS))sub_144eda820)(a1, 0);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x3b1_8;
    if ((v3 & 1) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e3fa30)(a1, 0)   != 0) {
            return 0;
        }
    }
    if ((v3 & 4) == 0) {
        return 1;
    }
    v4 = (struct s_141a4c6c0_35 *)sub_144db7b80(a1);
    if (v4 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1401781c0(v4->f0x14_32) == 0) {
        return 1;
    }
    return 0;
}
