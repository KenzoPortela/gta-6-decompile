#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582db90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144604490.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"

uint64_t sub_14582db90(void)
{
    return sub_14582dba0();
}

uint64_t sub_14582dba0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d57088;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d57088, sub_1458178e0);
        *(uint64_u *)&g_146d56fbf = sub_140435740();
    }
    return (uint64_t)v1;
}
