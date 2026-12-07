#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598b7a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f680.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616e00.h"
#include "americas/src/sub_story/game/audio/audio_144619730.h"
#include "americas/src/sub_story/game/audio/audio_144619760.h"
#include "americas/src/sub_story/game/audio/audio_144619770.h"
#include "americas/src/sub_story/game/audio/audio_1446197a0.h"
#include "americas/src/sub_story/game/scene/scene_14576efb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145983740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e68ff0.h"

uint64_t sub_14598b7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3e7c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3e7c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619730)), ((uint64_t)(sub_145983740)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3e72d = sub_14598b820();
        *(uint64_u *)&g_146d3e789 = sub_14598b830();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b820(void)
{
    return sub_14598b840();
}

uint64_t sub_14598b830(void)
{
    return sub_14598b8a0();
}

uint64_t sub_14598b840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46438)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616e00)), ((uint64_t)(sub_145e68ff0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3e6e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3e6e0)), ((uint64_t)(sub_144619760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619770)), ((uint64_t)(sub_1446197a0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d3e691, 0x41e5d6a1, 160, sub_140004380);
        sub_141293be0(&g_146d3e6b9, 0x6686685c);
    }
    return (uint64_t)v1;
}
