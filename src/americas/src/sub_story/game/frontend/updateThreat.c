#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/updateThreat.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_1409e4390.h"
#include "americas/src/sub_story/game/physics/physics_1409e43a0.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"

uint64_t sub_1409e42c0(struct s_1409e43b0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1;
    uint128_t v2, v3, v4;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    sub_1409e4610(a1, "updateThreat");
    sub_1409e43a0(a1, a2);
    sub_1409e44d0(a1, a3);
    sub_1409e43a0(a1, a4);
    sub_1409e44d0(a1, v1);
    sub_1409e4390(a1, v4);
    sub_1409e4390(a1, v3);
    sub_1409e4390(a1, v2);
    return sub_1409e4590(a1, 0);
}
