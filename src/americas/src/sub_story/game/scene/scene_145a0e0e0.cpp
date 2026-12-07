#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0e0e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_144603920.h"
#include "americas/src/sub_story/game/audio/audio_144603930.h"
#include "americas/src/sub_story/game/audio/audio_144603960.h"
#include "americas/src/sub_story/game/audio/audio_144603970.h"
#include "americas/src/sub_story/game/audio/audio_144603980.h"
#include "americas/src/sub_story/game/audio/audio_1446039b0.h"
#include "americas/src/sub_story/game/audio/audio_1446039c0.h"
#include "americas/src/sub_story/game/audio/audio_1446039d0.h"
#include "americas/src/sub_story/game/network/network_144603a00.h"
#include "americas/src/sub_story/game/audio/audio_144603a10.h"
#include "americas/src/sub_story/game/frontend/frontend_1446152c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446152f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615300.h"
#include "americas/src/sub_story/game/frontend/frontend_144615310.h"
#include "americas/src/sub_story/game/frontend/frontend_144615340.h"
#include "americas/src/sub_story/game/frontend/frontend_144615350.h"
#include "americas/src/sub_story/game/frontend/frontend_144615360.h"
#include "americas/src/sub_story/game/frontend/frontend_144615390.h"
#include "americas/src/sub_story/game/frontend/frontend_1446153a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446153b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446153e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1b30.h"
#include "americas/src/sub_story/game/network/network_145af5e70.h"

uint64_t sub_145a0e0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4b558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4b558)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446152c0)), ((uint64_t)(sub_145af5e70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4a85b = sub_145a0e1a0();
        *(uint64_u *)&g_146d4ac0f = sub_145a0e1b0();
        *(uint64_u *)&g_146d4b347 = sub_145a0e1c0();
        *(uint64_u *)&g_146d4b3a3 = sub_145a0e1d0();
        *(uint64_u *)&g_146d4b3ff = sub_145a0e1e0();
        *(uint64_u *)&g_146d4b4c3 = sub_145a0e1f0();
        *(uint64_u *)&g_146d4b51f = sub_145a0e200();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e1b30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e1a0(void)
{
    return sub_145a0e300();
}

uint64_t sub_145a0e1b0(void)
{
    return sub_145a0e350();
}

uint64_t sub_145a0e1c0(void)
{
    return sub_145a0e2b0();
}

uint64_t sub_145a0e1d0(void)
{
    return sub_145a0e210();
}

uint64_t sub_145a0e1e0(void)
{
    return sub_145a0e260();
}

uint64_t sub_145a0e1f0(void)
{
    return sub_145a0e3a0();
}

uint64_t sub_145a0e200(void)
{
    return sub_145a0e3f0();
}

uint64_t sub_145a0e210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4a028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4a028)), ((uint64_t)(sub_1446153a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446153b0)), ((uint64_t)(sub_1446153e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4a158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4a158)), ((uint64_t)(sub_144615350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144615360)), ((uint64_t)(sub_144615390)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4a388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4a388)), ((uint64_t)(sub_144615300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144615310)), ((uint64_t)(sub_144615340)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4a428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4a428)), ((uint64_t)(sub_1446152f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5b618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5b618)), ((uint64_t)(sub_144603970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603980)), ((uint64_t)(sub_1446039b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5b6c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5b6c8)), ((uint64_t)(sub_144603920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603930)), ((uint64_t)(sub_144603960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5b4e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5b4e0)), ((uint64_t)(sub_1446039c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446039d0)), ((uint64_t)(sub_144603a00)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d5b4a3 = sub_145a0e450();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0e450(void)
{
    return sub_145a0e460();
}

uint64_t sub_145a0e460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5b438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5b438)), ((uint64_t)(sub_144603a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446039d0)), ((uint64_t)(sub_144603a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
