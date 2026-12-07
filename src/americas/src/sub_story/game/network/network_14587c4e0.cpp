#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c4e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_144349a10.h"
#include "americas/src/sub_story/game/scene/scene_14434ba20.h"
#include "americas/src/sub_story/game/scene/scene_14434c020.h"
#include "americas/src/sub_story/game/scene/scene_14434c050.h"

uint64_t sub_14587c4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3a20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3a20)), ((uint64_t)(sub_140979f70)));
        *(uint64_u *)&g_146ce39e3 = sub_14587c540();
        sub_141293be0(&g_146ce3917, 0x8451f94f);
        sub_141293be0(&g_146ce393f, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}

uint64_t sub_14587c540(void)
{
    return sub_14587c550();
}

uint64_t sub_14587c550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce38e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce38e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14434c020)), ((uint64_t)(sub_14434c050)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce3895, 0x8451f94f, 80, sub_140c10490);
        sub_141293be0(&g_146ce38bd, 0x8451f94f);
    }
    return (uint64_t)v1;
}
