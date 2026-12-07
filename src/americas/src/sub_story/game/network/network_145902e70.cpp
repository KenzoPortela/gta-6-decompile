#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902e70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a8d0.h"
#include "americas/src/sub_story/game/system/system_14316ff00.h"
#include "americas/src/sub_story/game/system/system_14316ff10.h"
#include "americas/src/sub_story/game/system/system_14316ffe0.h"
#include "americas/src/sub_story/game/system/system_14316fff0.h"

uint64_t sub_145902e70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac0368;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac0368, sub_14316ff00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_14316ff10);
        *(uint64_u *)&g_146ac02eb = sub_145902ed0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902ed0(void)
{
    return sub_145902ee0();
}

uint64_t sub_145902ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac0270;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac0270, sub_14316ffe0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423fd5c0, sub_1423fd5f0, sub_14287a8d0);
        *(uint64_u *)&g_146ac0021 = sub_145902f60();
        *(uint64_u *)&g_146ac00bd = sub_145902f60();
        *(uint64_u *)&g_146ac0159 = sub_145902f60();
        *(uint64_u *)&g_146ac01f5 = sub_145902f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145902f60(void)
{
    return sub_145902f70();
}

uint64_t sub_145902f70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146abffd0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146abffd0, sub_14316fff0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}
