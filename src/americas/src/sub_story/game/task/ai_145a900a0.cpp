#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a900a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/camera/camera_14037fbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f720.h"

uint64_t sub_145a900a0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146db3a58));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146db3a58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141b75b90)), ((uint64_t)(sub_14494f720)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db318f = sub_141bdfc10();
        *(uint64_u *)&g_146db31eb = sub_141bdfc10();
        *(uint64_u *)&g_146db3247 = sub_141bdfc10();
        *(uint64_u *)&g_146db32a3 = sub_141bdfc10();
        *(uint64_u *)&g_146db32ff = sub_145a90160();
        *(uint64_u *)&g_146db335b = sub_145a90160();
        sub_141293be0(&g_146db3403, 0xe4df46d5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a90160(void)
{
    return sub_145a90170();
}

uint64_t sub_145a90170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db3f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db3f50)), ((uint64_t)(sub_14494f6b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14494f6c0)), ((uint64_t)(sub_14494f700)), ((uint64_t)(sub_142809240)));
        *(uint64_u *)&g_146db3b79 = sub_141139e30();
        sub_141293be0(&g_146db3bed, 0x98b024a1);
        sub_141293be0(&g_146db3c3d, 0x1d632ba1);
    }
    return (uint64_t)v1;
}
