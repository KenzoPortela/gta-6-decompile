#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cff20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/audio/audio_142c29d00.h"
#include "americas/src/sub_story/game/audio/audio_142c29d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458054a0.h"
#include "americas/src/sub_story/game/text/text_14582d180.h"

uint64_t sub_1459cff20(void)
{
    return sub_1459cff30();
}

uint64_t sub_1459cff30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0a70)), ((uint64_t)(sub_142c29d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_142c29d10)));
        *(uint64_u *)&g_1469d09d5 = ((uint64_u)(sub_1458054a0()));
        *(uint64_u *)&g_1469d0a31 = sub_14582d180();
    }
    return (uint64_t)v1;
}
