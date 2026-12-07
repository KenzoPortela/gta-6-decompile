#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb570.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144602950.h"
#include "americas/src/sub_story/game/weapons/weapons_144602960.h"
#include "americas/src/sub_story/game/weapons/weapons_144602990.h"
#include "americas/src/sub_story/game/network/network_14460ef90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145abe9c0.h"

uint64_t sub_145acb570(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d4f188;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d4f188, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14460ef90, sub_145abe9c0, sub_1457980f0);
        *(uint64_u *)&g_146d4f14b = sub_145acb5e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acb5e0(void)
{
    return sub_145acb5f0();
}

uint64_t sub_145acb5f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d5d078;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d5d078, sub_144602950);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144602960, sub_144602990, sub_140004380);
    }
    return (uint64_t)v1;
}
