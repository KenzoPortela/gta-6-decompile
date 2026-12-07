#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc940.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5d10.h"

uint64_t sub_145acc940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adf6e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adf6e0)), ((uint64_t)(sub_1432e5ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1432e5cb0)));
        *(uint64_u *)&g_146adf663 = sub_145acc9a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145acc9a0(void)
{
    return sub_145acc9b0();
}

uint64_t sub_145acc9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adf610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adf610)), ((uint64_t)(sub_1432e5d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e5d10)), ((uint64_t)(sub_1432e5d40)), ((uint64_t)(sub_14238b530)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146adf591, 0x589d7b2f, 64, sub_14238b530);
    }
    return (uint64_t)v1;
}
