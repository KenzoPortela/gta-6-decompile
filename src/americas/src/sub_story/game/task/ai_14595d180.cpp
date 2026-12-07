#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14595d180.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_1443491b0.h"
#include "americas/src/sub_story/game/scene/scene_1443491c0.h"
#include "americas/src/sub_story/game/scene/scene_144350e60.h"
#include "americas/src/sub_story/game/scene/scene_144350e90.h"
#include "americas/src/sub_story/game/scene/scene_144350ea0.h"
#include "americas/src/sub_story/game/scene/scene_144350f70.h"
#include "americas/src/sub_story/game/scene/scene_144350fa0.h"

uint64_t sub_14595d180(void)
{
    return sub_14595d1a0();
}

uint64_t sub_14595d190(void)
{
    return sub_14595d1f0();
}

uint64_t sub_14595d1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce5048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce5048)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146ce500c = sub_14595d1e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d1e0(void)
{
    return sub_14595d2b0();
}

uint64_t sub_14595d1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce1de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce1de8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144350e60)), ((uint64_t)(sub_144350e90)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce1cf9, 0x1d632ba1, 144, sub_140c10490);
        sub_141293be0(&g_146ce1d21, 0x1d632ba1);
        sub_141293be0(&g_146ce1d49, 0x1d632ba1);
        sub_141293be0(&g_146ce1d71, 0x4ba50c4a);
        sub_141293be0(&g_146ce1d99, 0xb2dc7bd0);
        sub_141293be0(&g_146ce1dc1, 0x34a62356);
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce1c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce1c90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144350f70)), ((uint64_t)(sub_144350fa0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce1b2b, 0x2e8ffceb, 160, sub_140c10490);
        sub_141293be0(&g_146ce1b53, 0x2e8ffceb);
        sub_141293be0(&g_146ce1b7b, 0x6fdc81d4);
        sub_141293be0(&g_146ce1ba3, 0xbf57b8e6);
        sub_141293be0(&g_146ce1bcb, 0x13483136);
        sub_141293be0(&g_146ce1bf3, 0xb4b8f414);
        sub_141293be0(&g_146ce1c47, 0xf13aaeff);
        sub_141293be0(&g_146ce1c6f, 0xf13aaeff);
    }
    return (uint64_t)v1;
}
