#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5cc00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_142037180.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_1435fbe30.h"
#include "americas/src/sub_story/game/animation/animation_1435fbe40.h"
#include "americas/src/sub_story/game/animation/animation_1435fbea0.h"
#include "americas/src/sub_story/game/animation/animation_1435fbeb0.h"
#include "americas/src/sub_story/game/animation/animation_1435fbee0.h"
#include "americas/src/sub_story/game/animation/animation_1435fbf00.h"
#include "americas/src/sub_story/game/text/text_1435fbf10.h"
#include "americas/src/sub_story/game/text/text_145a7f330.h"

uint64_t sub_145a5cc00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60a28)), ((uint64_t)(sub_1435fbe30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1435fbe40)));
        *(uint64_u *)&g_146b5756f = sub_145a5cc60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5cc60(void)
{
    return sub_145a5cc70();
}

uint64_t sub_145a5cc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b574f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b574f0)), ((uint64_t)(sub_1435fbea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435fbeb0)), ((uint64_t)(sub_142037180)), ((uint64_t)(sub_1435fbee0)));
        *(uint64_u *)&g_146b57446 = sub_145a5ccd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ccd0(void)
{
    return sub_145a5cce0();
}

uint64_t sub_145a5cce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b57380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b57380)), ((uint64_t)(sub_1435fbf00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a7f330)), ((uint64_t)(sub_1435fbf10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
