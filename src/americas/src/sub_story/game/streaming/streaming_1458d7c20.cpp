#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/control/control_1408cf350.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237e2d0.h"
#include "americas/src/sub_story/game/audio/audio_14237e300.h"
#include "americas/src/sub_story/game/audio/audio_14237e310.h"
#include "americas/src/sub_story/game/scene/scene_14576ef80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7ca0.h"

uint64_t sub_1458d7c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146884360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146884360)), ((uint64_t)(class_1461c9c80__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237e2d0)), ((uint64_t)(sub_14237e300)), ((uint64_t)(sub_14237e310)));
        *(uint64_u *)&g_146884277 = sub_1458d7ca0();
        *(uint64_u *)&g_1468842d3 = sub_1458d7ca0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef80());
    }
    return (uint64_t)v1;
}
