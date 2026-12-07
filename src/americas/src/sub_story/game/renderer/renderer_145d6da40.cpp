#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6da40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143640370.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfb60.h"
#include "americas/src/sub_story/game/audio/audio_14581f770.h"
#include "americas/src/sub_story/game/camera/camera_145886900.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d78e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae320.h"

uint64_t sub_145d6da40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6f370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6f370)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143640370)), ((uint64_t)(sub_1459ae320)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6f27b = sub_145886900();
        *(uint64_u *)&g_146b6f2d7 = sub_1457dfb60();
        *(uint64_u *)&g_146b6f333 = sub_14581f770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d7a00());
    }
    return (uint64_t)v1;
}
