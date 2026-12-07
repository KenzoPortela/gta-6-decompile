#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c19c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff60.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d6d0.h"

uint64_t sub_14583d660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd83e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd83e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c19c0)), ((uint64_t)(sub_1448c19f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d96844 = sub_14583d6d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff60());
    }
    return (uint64_t)v1;
}
