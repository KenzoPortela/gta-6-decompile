#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff2f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/weapons/weapons_1446024d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144602500.h"
#include "americas/src/sub_story/game/weapons/weapons_144602510.h"
#include "americas/src/sub_story/game/weapons/weapons_144602550.h"
#include "americas/src/sub_story/game/weapons/weapons_144602580.h"
#include "americas/src/sub_story/game/weapons/weapons_144602590.h"
#include "americas/src/sub_story/game/weapons/weapons_1446025a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446025d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145937da0.h"
#include "americas/src/sub_story/game/audio/audio_145a3bd70.h"

uint64_t sub_1459ff2f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5e9e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5e9e8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446024d0)), ((uint64_t)(sub_145a3bd70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5e8a9 = sub_1459ff370();
        *(uint64_u *)&g_146d5e9a9 = sub_1459ff370();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff370(void)
{
    return sub_1459ff380();
}

uint64_t sub_1459ff380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5e830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5e830)), ((uint64_t)(sub_144602500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602510)), ((uint64_t)(sub_144602550)), ((uint64_t)(sub_144602580)));
        *(uint64_u *)&g_146d5e795 = sub_1459ff3f0();
        *(uint64_u *)&g_146d5e7f1 = sub_145937ea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ff3f0(void)
{
    return sub_1459ff400();
}

uint64_t sub_1459ff400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5e748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5e748)), ((uint64_t)(sub_144602590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446025a0)), ((uint64_t)(sub_1446025d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
