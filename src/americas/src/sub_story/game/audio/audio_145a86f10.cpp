#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a86f10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7450.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c74c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c74d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c74e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c74f0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8590.h"

uint64_t sub_145a86f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b00180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b00180)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c7450)), ((uint64_t)(sub_145ed8590)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b00103 = sub_145a86f80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86f80(void)
{
    return sub_145a86f90();
}

uint64_t sub_145a86f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b000b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b000b8)), ((uint64_t)(sub_1432c74d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146b00039 = sub_145a86ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86ff0(void)
{
    return sub_145a87000();
}

uint64_t sub_145a87000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afffb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afffb8)), ((uint64_t)(sub_1432c74e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c74f0)), ((uint64_t)(sub_1432c7520)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146affee3, 0xe4df46d5, 32, sub_140004380);
    }
    return (uint64_t)v1;
}
