#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac4a40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f920.h"
#include "americas/src/sub_story/game/frontend/frontend_14288f9d0.h"

uint64_t sub_145ac4a40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692f300;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692f300, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14288f8f0, sub_14288f920, sub_140c10490);
        *(uint64_u *)&g_14692f281 = sub_145ac4ab0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac4ab0(void)
{
    return sub_145ac4ac0();
}

uint64_t sub_145ac4ac0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692f208;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692f208, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142890000, sub_142890030, sub_140c10490);
    }
    return (uint64_t)v1;
}
