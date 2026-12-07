#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d12d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141713be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ded80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d490.h"

uint64_t sub_145d12d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3b780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3b780)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5d1d0)), ((uint64_t)(sub_145a8d490)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a3b702 = sub_141713be0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bb3a0());
    }
    return (uint64_t)v1;
}
