#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145aff3a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/camera/camera_142c237d0.h"
#include "americas/src/sub_story/game/task/ai_14576abc0.h"
#include "americas/src/sub_story/game/network/network_1457dc4f0.h"
#include "americas/src/sub_story/game/network/network_1457dc510.h"
#include "americas/src/sub_story/game/network/network_14587e210.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/audio/audio_14597f800.h"

uint64_t sub_145aff3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e2418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e2418)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14597f800)), ((uint64_t)(sub_142c20dc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469e2193 = sub_145aff410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576abc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff410(void)
{
    return sub_145aff420();
}

uint64_t sub_145aff420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e1370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e1370)), ((uint64_t)(sub_1457dc4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14587e210)), ((uint64_t)(sub_142c237d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145928110());
    }
    return (uint64_t)v1;
}
