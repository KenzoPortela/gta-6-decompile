#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c44d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/scene/scene_142e659e0.h"
#include "americas/src/sub_story/game/audio/audio_142e659f0.h"
#include "americas/src/sub_story/game/scene/scene_142e65a60.h"
#include "americas/src/sub_story/game/scene/scene_142e65a70.h"
#include "americas/src/sub_story/game/audio/audio_142e65aa0.h"
#include "americas/src/sub_story/game/scene/scene_142e65af0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"

uint64_t sub_1458c44d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46750)), ((uint64_t)(sub_142e659e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f7d0)), ((uint64_t)(sub_14276f820)), ((uint64_t)(sub_142e659f0)));
        *(uint64_u *)&g_146a46467 = sub_1458c4570();
        *(uint64_u *)&g_146a46503 = sub_1458c4560();
        *(uint64_u *)&g_146a4659f = sub_1458c4560();
        *(uint64_u *)&g_146a4663b = sub_1458c4560();
        *(uint64_u *)&g_146a466d7 = sub_1458c4560();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c4560(void)
{
    return sub_1458c4580();
}

uint64_t sub_1458c4570(void)
{
    return sub_1458c45d0();
}

uint64_t sub_1458c4580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a461c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a461c0)), ((uint64_t)(sub_142e65af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c45d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46408)), ((uint64_t)(sub_142e65a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e65a70)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_142e65aa0)));
        *(uint64_u *)&g_146a46323 = sub_1458c4560();
    }
    return (uint64_t)v1;
}
