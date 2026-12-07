#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de8c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141663880.h"
#include "americas/src/sub_story/game/streaming/streaming_14192a930.h"
#include "americas/src/sub_story/game/streaming/streaming_142980d70.h"
#include "americas/src/sub_story/game/renderer/renderer_142981310.h"

uint64_t sub_1457de8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146951748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146951748)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142980d70)), ((uint64_t)(sub_142980da0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14695100e = sub_14192a930();
        *(uint64_u *)&g_14695106a = sub_14192a930();
        *(uint64_u *)&g_1469510c6 = sub_14192a930();
        *(uint64_u *)&g_146951122 = sub_14192a930();
        *(uint64_u *)&g_14695117e = sub_14192a930();
        *(uint64_u *)&g_1469511da = sub_14192a930();
        *(uint64_u *)&g_146951236 = sub_14192a930();
        *(uint64_u *)&g_146951292 = sub_14192a930();
        *(uint64_u *)&g_1469512ee = sub_14192a930();
        *(uint64_u *)&g_14695134a = sub_14192a930();
        *(uint64_u *)&g_1469513a6 = sub_14192a930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141663880());
    }
    return (uint64_t)v1;
}
