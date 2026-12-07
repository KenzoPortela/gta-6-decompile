#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8cf80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141663880.h"
#include "americas/src/sub_story/game/streaming/streaming_14192a930.h"
#include "americas/src/sub_story/game/audio/audio_144ad1bf0.h"
#include "americas/src/sub_story/game/audio/audio_144ad1e40.h"

uint64_t sub_145e8cf80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcfd78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcfd78)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad1bf0)), ((uint64_t)(sub_144ad1c20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dcfb1d = sub_14192a930();
        *(uint64_u *)&g_146dcfb79 = sub_14192a930();
        *(uint64_u *)&g_146dcfbd5 = sub_14192a930();
        *(uint64_u *)&g_146dcfc31 = sub_14192a930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141663880());
    }
    return (uint64_t)v1;
}
