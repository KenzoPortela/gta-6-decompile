#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a988d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142646630.h"
#include "americas/src/sub_story/game/script/script_142646670.h"
#include "americas/src/sub_story/game/task/ai_1426466a0.h"
#include "americas/src/sub_story/game/task/ai_1426466b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c520.h"

uint64_t sub_145a988d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d71398;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d71398, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142646630, sub_142646670, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a98930());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a98930(void)
{
    return sub_145a98940();
}

uint64_t sub_145a98940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d71370;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d71370, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583c520());
    }
    return (uint64_t)v1;
}
