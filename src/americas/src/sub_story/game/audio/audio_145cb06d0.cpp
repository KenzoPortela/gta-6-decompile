#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb06d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256eeb0.h"
#include "americas/src/sub_story/game/peds/peds_14256eec0.h"

uint64_t sub_145cb06d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468ae3e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468ae3e8, sub_14256eeb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422a4640, sub_142255e80, sub_14256eec0);
    }
    return (uint64_t)v1;
}
