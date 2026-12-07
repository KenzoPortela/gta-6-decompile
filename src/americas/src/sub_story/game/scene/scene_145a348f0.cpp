#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a348f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/scene/scene_14238f280.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440550c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440550d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440550e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440550f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055140.h"

uint64_t sub_145a348f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c786a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c786a8)), ((uint64_t)(sub_144054fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_144054fe0)));
        *(uint64_u *)&g_146c784f7 = sub_145a34970();
        *(uint64_u *)&g_146c78593 = sub_145a34980();
        *(uint64_u *)&g_146c7862f = sub_145a34990();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34970(void)
{
    return sub_145a349a0();
}

uint64_t sub_145a34980(void)
{
    return sub_145a349f0();
}

uint64_t sub_145a34990(void)
{
    return sub_145a34a40();
}

uint64_t sub_145a349a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c78320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c78320)), ((uint64_t)(sub_1440550e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440550f0)), ((uint64_t)(sub_144055140)), ((uint64_t)(sub_14238f280)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a349f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c783e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c783e8)), ((uint64_t)(sub_1440550d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c784a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c784a8)), ((uint64_t)(sub_1440550c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
