#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a69030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/renderer/renderer_1417752d0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_142353860.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3a30.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41850.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145a69030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689dae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689dae8)), ((uint64_t)(sub_145eb32c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353860)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_1424a3360)));
        *(uint64_u *)&g_14689da01 = sub_145a69090();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a69090(void)
{
    return sub_145a690a0();
}

uint64_t sub_145a690a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689d990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689d990)), ((uint64_t)(sub_1424a3410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1424a3420)));
        *(uint64_u *)&g_14689d913 = sub_145a69100();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a69100(void)
{
    return sub_145a69110();
}

uint64_t sub_145a69110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689d8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689d8c0)), ((uint64_t)(sub_1424a3470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3480)), ((uint64_t)(sub_1414d8730)), ((uint64_t)(sub_1424a34b0)));
        *(uint64_u *)&g_14689d751 = sub_140435740();
        *(uint64_u *)&g_14689d7d9 = sub_145a69180();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a69180(void)
{
    return sub_145a69190();
}

uint64_t sub_145a69190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689bca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689bca0)), ((uint64_t)(sub_1424a3a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3a30)), ((uint64_t)(sub_1417752d0)), ((uint64_t)(sub_1424a3a60)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14689ba5f, 0xe4b1cf68, 208, sub_1424a3a60);
        sub_141293be0(&g_14689ba87, 0xc9843c43);
    }
    return (uint64_t)v1;
}
