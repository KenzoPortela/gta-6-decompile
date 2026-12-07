#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6bfc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1428113e0.h"
#include "americas/src/sub_story/game/peds/peds_142811410.h"
#include "americas/src/sub_story/game/peds/peds_142811420.h"
#include "americas/src/sub_story/game/peds/peds_142811430.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_145a6bfc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469296e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469296e0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428113e0, sub_142811410, sub_140c10490);
        *(uint64_u *)&g_1469295c5 = sub_145a6c040();
        *(uint64_u *)&g_146929661 = sub_145a6c050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c040(void)
{
    return sub_145a6c060();
}

uint64_t sub_145a6c050(void)
{
    return sub_145a6c0b0();
}

uint64_t sub_145a6c060(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146929138;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146929138, sub_142811430);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141ff6ce0, sub_145955790, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c0b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469291e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469291e0, sub_142811420);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141ff7d50, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}
