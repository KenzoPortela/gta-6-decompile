#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a984a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419fec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c47b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14593ba10.h"
#include "americas/src/sub_story/game/audio/audio_14597f8e0.h"

uint64_t sub_1458ff670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acaa80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acaa80)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c4600)), ((uint64_t)(sub_14597f8e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146aca92d = sub_1458ff700();
        *(uint64_u *)&g_146aca989 = sub_1458ff700();
        *(uint64_u *)&g_146aca9e5 = sub_1458ff700();
        *(uint64_u *)&g_146acaa41 = sub_1458ff700();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff700(void)
{
    return sub_1458ff710();
}

uint64_t sub_1458ff710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aca6e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aca6e8)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c47b0)), ((uint64_t)(sub_14593ba10)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec60());
    }
    return (uint64_t)v1;
}
