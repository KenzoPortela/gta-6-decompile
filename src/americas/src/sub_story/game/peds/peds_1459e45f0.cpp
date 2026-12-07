#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e45f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/animation/animation_143095750.h"
#include "americas/src/sub_story/game/animation/animation_143095780.h"
#include "americas/src/sub_story/game/animation/animation_143095790.h"
#include "americas/src/sub_story/game/animation/animation_1430957a0.h"
#include "americas/src/sub_story/game/animation/animation_1430957d0.h"
#include "americas/src/sub_story/game/animation/animation_1430957e0.h"
#include "americas/src/sub_story/game/animation/animation_143095810.h"
#include "americas/src/sub_story/game/animation/animation_143095820.h"
#include "americas/src/sub_story/game/animation/animation_143095830.h"
#include "americas/src/sub_story/game/animation/animation_143095860.h"
#include "americas/src/sub_story/game/animation/animation_143095870.h"
#include "americas/src/sub_story/game/animation/animation_143095880.h"
#include "americas/src/sub_story/game/animation/animation_143095890.h"
#include "americas/src/sub_story/game/animation/animation_1430958a0.h"
#include "americas/src/sub_story/game/animation/animation_1430958b0.h"
#include "americas/src/sub_story/game/animation/animation_1430958c0.h"
#include "americas/src/sub_story/game/animation/animation_1430958f0.h"
#include "americas/src/sub_story/game/animation/animation_143095900.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t sub_1459e45f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aac7a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aac7a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095750)), ((uint64_t)(sub_143095780)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146aac66e = sub_1459e4680();
        *(uint64_u *)&g_146aac70e = sub_1459e4680();
        *(uint64_u *)&g_146aac76a = sub_1459e4690();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4680(void)
{
    return sub_1459e46a0();
}

uint64_t sub_1459e4690(void)
{
    return sub_1459e4930();
}

uint64_t sub_1459e46a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aac0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aac0f8)), ((uint64_t)(sub_143095820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095830)), ((uint64_t)(sub_143095860)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aabef1 = sub_1459e4740();
        *(uint64_u *)&g_146aabf4d = sub_1459e4750();
        *(uint64_u *)&g_146aabfa9 = sub_1459e4760();
        *(uint64_u *)&g_146aac005 = sub_1459e4770();
        *(uint64_u *)&g_146aac061 = sub_1459e4780();
        *(uint64_u *)&g_146aac0bd = sub_1459e4790();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4740(void)
{
    return sub_1459e47a0();
}

uint64_t sub_1459e4750(void)
{
    return sub_1459e49f0();
}

uint64_t sub_1459e4760(void)
{
    return sub_1459e47f0();
}

uint64_t sub_1459e4770(void)
{
    return sub_1459e4840();
}

uint64_t sub_1459e4780(void)
{
    return sub_1459e4890();
}

uint64_t sub_1459e4790(void)
{
    return sub_1459e48e0();
}

uint64_t sub_1459e47a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aab228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aab228)), ((uint64_t)(sub_1430958f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e47f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aab4a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aab4a0)), ((uint64_t)(sub_1430958a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aab638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aab638)), ((uint64_t)(sub_143095890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aab848));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aab848)), ((uint64_t)(sub_143095880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e48e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aaba30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aaba30)), ((uint64_t)(sub_143095870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aac5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aac5b0)), ((uint64_t)(sub_143095790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430957a0)), ((uint64_t)(sub_1430957d0)), ((uint64_t)(sub_1430957e0)));
        *(uint64_u *)&g_146aac531 = sub_1459e4990();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4990(void)
{
    return sub_1459e49a0();
}

uint64_t sub_1459e49a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aac230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aac230)), ((uint64_t)(sub_143095810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55d0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e49f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aab400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aab400)), ((uint64_t)(sub_1430958b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430958c0)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146aab2d5, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140115aa0)("BUDDY_HOLDING_HANDS_LONG", 0, 160, 128));
    }
    return (uint64_t)v1;
}
