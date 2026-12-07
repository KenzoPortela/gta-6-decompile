#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145871ca0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_1404dde60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141a03ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fce40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fce50.h"
#include "americas/src/sub_story/game/network/network_1422fce80.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffbd0.h"
#include "americas/src/sub_story/game/network/network_144033ed0.h"
#include "americas/src/sub_story/game/network/network_144033ee0.h"
#include "americas/src/sub_story/game/network/network_144034060.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/animation/animation_145871e90.h"
#include "americas/src/sub_story/game/network/network_145871fc0.h"
#include "americas/src/sub_story/game/network/network_145f00db0.h"

uint64_t sub_145871ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859e28)), ((uint64_t)(class_1461b0250__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a03ed0)), ((uint64_t)(sub_1422fce50)), ((uint64_t)(sub_1422fce80)));
        *(uint64_u *)&g_146859def = sub_145871d10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145871d10(void)
{
    return sub_145871d20();
}

uint64_t sub_145871d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859e48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859e48)), ((uint64_t)(class_1461a9af0__vf29)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871d60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145871d60(void)
{
    return sub_145871d70();
}

uint64_t sub_145871d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859cb8)), ((uint64_t)(sub_1422ffbd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871db0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145871db0(void)
{
    return sub_145871dc0();
}

uint64_t sub_145871dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859c60)), ((uint64_t)(sub_1422ffbd0)));
        *(uint64_u *)&g_146859bc5 = sub_145871e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145871e00(void)
{
    return sub_145871e10();
}

uint64_t sub_145871e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6fb98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6fb98)), ((uint64_t)(sub_145f00db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145871fc0)), ((uint64_t)(sub_144033ed0)), ((uint64_t)(sub_144033ee0)));
        *(uint64_u *)&g_146c6fa81 = sub_145871e90();
        *(uint64_u *)&g_146c6fb1d = sub_145871e90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871e90());
    }
    return (uint64_t)v1;
}
