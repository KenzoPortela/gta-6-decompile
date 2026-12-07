#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_14193cba0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1b0.h"
#include "americas/src/sub_story/game/audio/audio_142f18820.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d4ff0.h"

uint64_t sub_1458d4f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60de0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14193cba0)), ((uint64_t)(sub_142f18c10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a60d63 = sub_1419ec1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4fa0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d4fa0(void)
{
    return sub_1458d4fb0();
}

uint64_t sub_1458d4fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60d10)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4ff0());
    }
    return (uint64_t)v1;
}
