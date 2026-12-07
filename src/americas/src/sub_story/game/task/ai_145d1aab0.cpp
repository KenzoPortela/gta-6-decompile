#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d1aab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9a60.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141787200.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1b0.h"
#include "americas/src/sub_story/game/audio/audio_142f18810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4f30.h"

uint64_t sub_145d1aab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60ec0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141787200)), ((uint64_t)(sub_142f18810)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a60e29 = sub_1457cfed0();
        *(uint64_u *)&g_146a60e85 = sub_1419ec1b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4fa0());
    }
    return (uint64_t)v1;
}
