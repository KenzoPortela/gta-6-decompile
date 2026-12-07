#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ac14b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c2050.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c20a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5ba0.h"

uint64_t sub_145ac14b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad32c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad32c8)), ((uint64_t)(sub_145ed5ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c1fb0)));
        *(uint64_u *)&g_146ad324b = sub_145ac1510();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1510(void)
{
    return sub_145ac1520();
}

uint64_t sub_145ac1520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad31d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad31d8)), ((uint64_t)(sub_1431c20a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c2050)));
        *(uint64_u *)&g_146ad3159 = sub_141bec0c0();
    }
    return (uint64_t)v1;
}
