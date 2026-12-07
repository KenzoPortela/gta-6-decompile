#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/network/network_142a46ad0.h"
#include "americas/src/sub_story/game/network/network_142a46ae0.h"
#include "americas/src/sub_story/game/network/network_142a46bc0.h"
#include "americas/src/sub_story/game/network/network_142a46bd0.h"
#include "americas/src/sub_story/game/network/network_142a46c10.h"
#include "americas/src/sub_story/game/network/network_142a46c30.h"
#include "americas/src/sub_story/game/network/network_142a46c50.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46c60.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46d00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46d10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46d40.h"

uint64_t sub_145a25630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971d58)), ((uint64_t)(sub_142a46ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46ae0)), ((uint64_t)(sub_142a46b10)), ((uint64_t)(sub_142a46b20)));
        *(uint64_u *)&g_146971c67 = sub_145a256b0();
        *(uint64_u *)&g_146971cc3 = sub_145a256c0();
        *(uint64_u *)&g_146971d1f = sub_145a256d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a256b0(void)
{
    return sub_145a256e0();
}

uint64_t sub_145a256c0(void)
{
    return sub_145a25780();
}

uint64_t sub_145a256d0(void)
{
    return sub_145a25730();
}

uint64_t sub_145a256e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971850)), ((uint64_t)(sub_142a46cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971c18)), ((uint64_t)(sub_142a46bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46bd0)), ((uint64_t)(sub_142a46c10)), ((uint64_t)(sub_142a46c30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971aa0)), ((uint64_t)(sub_142a46c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46c60)), ((uint64_t)(sub_142a46cb0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146971a23 = sub_145a257e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a257e0(void)
{
    return sub_145a257f0();
}

uint64_t sub_145a257f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971680)), ((uint64_t)(sub_142a46d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46d10)), ((uint64_t)(sub_142a46d40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
