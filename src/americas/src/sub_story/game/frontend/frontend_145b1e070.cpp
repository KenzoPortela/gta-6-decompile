#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e070.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de60.h"
#include "americas/src/sub_story/game/script/script_143648d00.h"
#include "americas/src/sub_story/game/script/script_143648d50.h"
#include "americas/src/sub_story/game/weapons/weapons_14432e870.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d8e20.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eca0.h"
#include "americas/src/sub_story/game/peds/peds_145d6f180.h"

uint64_t sub_145b1e070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbc880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbc880)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14432e870)), ((uint64_t)(sub_145a9eca0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cbc77d = sub_1458d8e20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b1e0e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1e0e0(void)
{
    return sub_145b1e0f0();
}

uint64_t sub_145b1e0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd8e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd8e78)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143648d00)), ((uint64_t)(sub_145d6f180)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6b36e = sub_1458d8e20();
        *(uint64_u *)&g_146b6b3f2 = sub_14167de60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de60());
    }
    return (uint64_t)v1;
}
