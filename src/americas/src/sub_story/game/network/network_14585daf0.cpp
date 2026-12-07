#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff00.h"
#include "americas/src/sub_story/game/network/network_145ea6df0.h"

uint64_t sub_14585daf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468495e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468495e0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f2e0)), ((uint64_t)(sub_145ea6df0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14684953b = sub_14585db90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14585db60());
    }
    return (uint64_t)v1;
}

uint64_t sub_14585db60(void)
{
    return ((uint64_t)(sub_14585db70()));
}

struct class_14659e650 *sub_14585db70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3f28));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3f28)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}

uint64_t sub_14585db90(void)
{
    return sub_14585dba0();
}

uint64_t sub_14585dba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ced5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ced5b8)), ((uint64_t)(class_1465f0af0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14439f360)), ((uint64_t)(sub_14439f390)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff00());
    }
    return (uint64_t)v1;
}
