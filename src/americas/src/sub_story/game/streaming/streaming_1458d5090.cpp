#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5090.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb7d0.h"

uint64_t sub_1458d5090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b171c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b171c8)), ((uint64_t)(sub_145edb7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e3c0)), ((uint64_t)(sub_14334e3f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b1687b = sub_1458d5150();
        *(uint64_u *)&g_146b168d7 = sub_1458d5150();
        *(uint64_u *)&g_146b16933 = sub_1458d5150();
        *(uint64_u *)&g_146b1698f = sub_1458d5160();
        *(uint64_u *)&g_146b169eb = sub_1458d5160();
        *(uint64_u *)&g_146b16a47 = sub_1458d5160();
        *(uint64_u *)&g_146b16e3f = sub_1458d5170();
        *(uint64_u *)&g_146b16e9b = sub_1458d5170();
        *(uint64_u *)&g_146b16ef7 = sub_1458d5170();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5150(void)
{
    return sub_1458d5180();
}

uint64_t sub_1458d5160(void)
{
    return sub_1458d5220();
}

uint64_t sub_1458d5170(void)
{
    return sub_1458d51d0();
}

uint64_t sub_1458d5180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b16598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b16598)), ((uint64_t)(sub_14334e460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e470)), ((uint64_t)(sub_14334e4a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d51d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b16740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b16740)), ((uint64_t)(sub_14334e410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14334e420)), ((uint64_t)(sub_14334e450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b167d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b167d8)), ((uint64_t)(sub_14334e400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
