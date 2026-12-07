#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c0fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/streaming/streaming_144050220.h"
#include "americas/src/sub_story/game/physics/physics_144355230.h"
#include "americas/src/sub_story/game/physics/physics_144355280.h"
#include "americas/src/sub_story/game/physics/physics_1443552c0.h"
#include "americas/src/sub_story/game/physics/physics_1443552d0.h"
#include "americas/src/sub_story/game/physics/physics_144355300.h"
#include "americas/src/sub_story/game/physics/physics_144355310.h"
#include "americas/src/sub_story/game/physics/physics_144355340.h"
#include "americas/src/sub_story/game/audio/audio_1443a2c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcc80.h"
#include "americas/src/sub_story/game/audio/audio_145f09f20.h"

uint64_t sub_1459c0fc0(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146dbf250;
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(&g_146dbf250, sub_1457dcb90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144355230, sub_144355280, sub_140c10490);
        *(uint64_u *)&g_146cdbb0b = sub_1459c1030();
        *(uint64_u *)&g_146cdbb67 = sub_1459c1040();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1030(void)
{
    return sub_1459c1050();
}

uint64_t sub_1459c1040(void)
{
    return sub_1459c10a0();
}

uint64_t sub_1459c1050(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146cdb8d8;
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(&g_146cdb8d8, sub_144355300);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144355310, sub_144355340, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c10a0(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146cdbab0;
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(&g_146cdbab0, sub_1443552c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1443552d0, sub_145f09f20, sub_144050220);
        *(uint64_u *)&g_146cdb951 = sub_1459c1130();
        *(uint64_u *)&g_146cdb9ad = sub_1459c1120();
        *(uint64_u *)&g_146cdba09 = sub_1459c1120();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1120(void)
{
    return sub_1459c1140();
}

uint64_t sub_1459c1130(void)
{
    return sub_1459c1190();
}

uint64_t sub_1459c1140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cedff8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cedff8, sub_1443a2c50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235e990, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1190(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cee088;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cee088, sub_1443a2c40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142647350, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
