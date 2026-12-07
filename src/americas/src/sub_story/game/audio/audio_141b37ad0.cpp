#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37ba0.h"
#include "americas/src/sub_story/game/animation/animation_141fbd880.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45440.h"
#include "americas/src/sub_story/game/scene/scene_145853e60.h"
#include "americas/src/sub_story/game/animation/animation_145871990.h"

uint64_t sub_141b37ad0(void)
{
    return sub_141b37ae0();
}

uint64_t sub_141b37ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469735f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469735f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fbd880)), ((uint64_t)(sub_142a45440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146973107 = sub_145853e60();
        *(uint64_u *)&g_146973163 = sub_145853e70();
        *(uint64_u *)&g_1469731bf = sub_145853e80();
        *(uint64_u *)&g_14697321b = sub_145871990();
        *(uint64_u *)&g_1469732b7 = sub_141b37ba0();
        *(uint64_u *)&g_146973313 = sub_141b37ba0();
        *(uint64_u *)&g_14697346f = sub_145853e90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853ea0());
    }
    return (uint64_t)v1;
}
