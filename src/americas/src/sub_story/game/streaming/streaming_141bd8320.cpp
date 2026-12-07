#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8320.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_144941440.h"
#include "americas/src/sub_story/game/animation/animation_144941450.h"
#include "americas/src/sub_story/game/animation/animation_144941490.h"
#include "americas/src/sub_story/game/peds/peds_1458c1a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1459c1460.h"

uint64_t sub_141bd8320(void)
{
    return sub_141bd8330();
}

uint64_t sub_141bd8330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db7a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db7a88)), ((uint64_t)(sub_144941440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144941450)), ((uint64_t)(sub_144941490)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db79ed = sub_1458c1a40();
        *(uint64_u *)&g_146db7a49 = sub_1459c1700();
    }
    return (uint64_t)v1;
}
