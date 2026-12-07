#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/text/text_144288250.h"
#include "americas/src/sub_story/game/text/text_1442882a0.h"
#include "americas/src/sub_story/game/text/text_1442882b0.h"
#include "americas/src/sub_story/game/text/text_1442882c0.h"
#include "americas/src/sub_story/game/text/text_1442882f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e100.h"
#include "americas/src/sub_story/game/animation/animation_145f062f0.h"

uint64_t sub_145a57c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9218)), ((uint64_t)(sub_145f062f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_144288250)));
        *(uint64_u *)&g_146cb908d = sub_145a57c90();
        *(uint64_u *)&g_146cb9195 = sub_145a57ca0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57c90(void)
{
    return sub_145a57cb0();
}

uint64_t sub_145a57ca0(void)
{
    return sub_145a57d00();
}

uint64_t sub_145a57cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8f58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8f58)), ((uint64_t)(sub_1442882b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442882c0)), ((uint64_t)(sub_1442882f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb9018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb9018)), ((uint64_t)(sub_1442882a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e17d0)), ((uint64_t)(sub_1422e1800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
