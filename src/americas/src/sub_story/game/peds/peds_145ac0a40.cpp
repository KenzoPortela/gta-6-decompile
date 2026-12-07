#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ac0a40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_142ae40a0.h"
#include "americas/src/sub_story/game/peds/peds_142ae40b0.h"
#include "americas/src/sub_story/game/peds/peds_142ae4140.h"
#include "americas/src/sub_story/game/peds/peds_142ae4150.h"
#include "americas/src/sub_story/game/peds/peds_142ae4190.h"
#include "americas/src/sub_story/game/peds/peds_142ae41b0.h"
#include "americas/src/sub_story/game/peds/peds_145987ec0.h"

uint64_t sub_145ac0a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469908a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469908a0)), ((uint64_t)(sub_142ae40a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142ae40b0)));
        *(uint64_u *)&g_146990823 = sub_145ac0aa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac0aa0(void)
{
    return sub_145ac0ab0();
}

uint64_t sub_145ac0ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469907d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469907d8)), ((uint64_t)(sub_142ae4140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4150)), ((uint64_t)(sub_142ae4190)), ((uint64_t)(sub_142ae41b0)));
        *(uint64_u *)&g_14699079d = sub_145987f30();
    }
    return (uint64_t)v1;
}
