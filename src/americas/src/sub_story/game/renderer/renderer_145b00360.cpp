#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1441c2de0.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff00.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/audio/audio_145a1dbb0.h"
#include "americas/src/sub_story/game/network/network_145f04910.h"

uint64_t sub_145b00360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb4648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb4648)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c2de0)), ((uint64_t)(sub_145f04910)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cb459d = sub_145b003d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14585db60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b003d0(void)
{
    return sub_145b003e0();
}

uint64_t sub_145b003e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ced720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ced720)), ((uint64_t)(class_1465f0b30__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14439f2d0)), ((uint64_t)(sub_145a1dbb0)), ((uint64_t)(sub_145955790)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff00());
    }
    return (uint64_t)v1;
}
