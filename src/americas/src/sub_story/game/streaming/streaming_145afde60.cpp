#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145afde60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_14037fb90.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/animation/animation_1418d9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170120.h"
#include "americas/src/sub_story/game/animation/animation_144941560.h"
#include "americas/src/sub_story/game/animation/animation_1449415b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583edd0.h"

uint64_t sub_145afde60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db7418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db7418)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418d9de0)), ((uint64_t)(sub_144941560)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db73dd = sub_145afded0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afded0(void)
{
    return sub_145afdee0();
}

uint64_t sub_145afdee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db7318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db7318)), ((uint64_t)(sub_1449415b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143170120)));
        *(uint64_u *)&g_146db7297 = sub_14583edd0();
    }
    return (uint64_t)v1;
}
