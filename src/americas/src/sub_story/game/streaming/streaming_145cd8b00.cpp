#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8b00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141663880.h"
#include "americas/src/sub_story/game/streaming/streaming_14192a930.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297fee0.h"

uint64_t sub_145cd8b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469529d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469529d8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f9f0)), ((uint64_t)(sub_14297fa20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469524cf = sub_14192a930();
        *(uint64_u *)&g_14695252b = sub_14192a930();
        *(uint64_u *)&g_146952587 = sub_14192a930();
        *(uint64_u *)&g_1469525e3 = sub_14192a930();
        *(uint64_u *)&g_14695263f = sub_14192a930();
        *(uint64_u *)&g_14695269b = sub_14192a930();
        *(uint64_u *)&g_1469526f7 = sub_14192a930();
        *(uint64_u *)&g_146952753 = sub_14192a930();
        *(uint64_u *)&g_1469527af = sub_14192a930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141663880());
    }
    return (uint64_t)v1;
}
