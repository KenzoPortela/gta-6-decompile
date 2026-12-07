#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2190.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5450.h"
#include "americas/src/sub_story/game/vfx/vfx_141aece30.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/scene/scene_14277c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14277c0c0.h"
#include "americas/src/sub_story/game/scene/scene_14277c0f0.h"
#include "americas/src/sub_story/game/scene/scene_14277c140.h"
#include "americas/src/sub_story/game/scene/scene_14277c150.h"
#include "americas/src/sub_story/game/scene/scene_14277c180.h"
#include "americas/src/sub_story/game/renderer/renderer_14277c190.h"
#include "americas/src/sub_story/game/scene/scene_14277c1c0.h"
#include "americas/src/sub_story/game/network/network_14277c960.h"
#include "americas/src/sub_story/game/physics/physics_145ebbe90.h"

uint64_t sub_145a25330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690cf30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690cf30)), ((uint64_t)(sub_145ebbe90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14690ceb3 = sub_145a25390();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25390(void)
{
    return sub_145a253a0();
}

uint64_t sub_145a253a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690cdf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690cdf0)), ((uint64_t)(sub_14277cc80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141aece30)), ((uint64_t)(sub_14277cc90)), ((uint64_t)(sub_14277cca0)));
        *(uint64_u *)&g_14690c9bb = sub_145a254c0();
        *(uint64_u *)&g_14690cb87 = sub_145a254d0();
        *(uint64_u *)&g_14690cc23 = sub_145a254b0();
        *(uint64_u *)&g_14690ccbf = sub_145a254e0();
        sub_141293be0(&g_14690c8ec, 0xe4df46d5);
        sub_141293be0(&g_14690c914, 0xe4df46d5);
        sub_141293be0(&g_14690c9fb, 0xe4df46d5);
        sub_141293be0(&g_14690ca73, 0xe4df46d5);
        sub_141293be0(&g_14690ca9b, 0x34ddc967);
        sub_141293be0(&g_14690cac3, 0xa7f276bb);
        sub_141293be0(&g_14690caeb, 0xbcf03fc1);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a254b0(void)
{
    return sub_145a254f0();
}

uint64_t sub_145a254c0(void)
{
    return sub_145a255e0();
}

uint64_t sub_145a254d0(void)
{
    return sub_145a25540();
}

uint64_t sub_145a254e0(void)
{
    return sub_145a25590();
}

uint64_t sub_145a254f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690e178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690e178)), ((uint64_t)(sub_14277c180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277c190)), ((uint64_t)(sub_1415f5450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690df50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690df50)), ((uint64_t)(sub_14277c1c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690e2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690e2a0)), ((uint64_t)(sub_14277c140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277c150)), ((uint64_t)(sub_1410f2190)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a255e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690f398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690f398)), ((uint64_t)(sub_14277c0b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277c0c0)), ((uint64_t)(sub_14277c0f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
