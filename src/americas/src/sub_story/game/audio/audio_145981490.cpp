#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145981490.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8120.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/scene/scene_14404f960.h"
#include "americas/src/sub_story/game/streaming/streaming_1440501c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144050200.h"
#include "americas/src/sub_story/game/streaming/streaming_144050220.h"
#include "americas/src/sub_story/game/streaming/streaming_144050240.h"
#include "americas/src/sub_story/game/streaming/streaming_144050250.h"
#include "americas/src/sub_story/game/streaming/streaming_144050260.h"
#include "americas/src/sub_story/game/streaming/streaming_144050270.h"
#include "americas/src/sub_story/game/network/network_145f020b0.h"
#include "americas/src/sub_story/game/network/network_145f020c0.h"

uint64_t sub_145981490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94548)), ((uint64_t)(sub_145f020b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440501c0)), ((uint64_t)(sub_144050200)), ((uint64_t)(sub_144050220)));
        *(uint64_u *)&g_146c94445 = sub_145981500();
        *(uint64_u *)&g_146c944c9 = sub_145981500();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981500(void)
{
    return sub_145981510();
}

uint64_t sub_145981510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c943f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c943f8)), ((uint64_t)(sub_144050240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff8120)), ((uint64_t)(sub_145f020c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c94361 = sub_145981580();
        *(uint64_u *)&g_146c943bd = sub_145981590();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981580(void)
{
    return sub_1459815f0();
}

uint64_t sub_145981590(void)
{
    return sub_1459815a0();
}

uint64_t sub_1459815a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94318)), ((uint64_t)(sub_144050250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459815f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c942c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c942c0)), ((uint64_t)(sub_144050260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f960)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c94227 = sub_145981660();
        *(uint64_u *)&g_146c94283 = sub_145981660();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981660(void)
{
    return sub_145981670();
}

uint64_t sub_145981670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c941a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c941a0)), ((uint64_t)(sub_144050270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
