#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458e8150.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/peds/peds_144617e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458ce4f0.h"
#include "americas/src/sub_story/game/peds/peds_145e690c0.h"

uint64_t sub_1458e8150(void)
{
    return sub_1458e8160();
}

uint64_t sub_1458e8160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d449b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d449b0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617e20)), ((uint64_t)(sub_145e690c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d44897 = sub_1458ce5e0();
        *(uint64_u *)&g_146d448f3 = sub_1458ce5e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}
