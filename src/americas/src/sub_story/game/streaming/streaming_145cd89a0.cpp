#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd89a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/system/system_141663880.h"
#include "americas/src/sub_story/game/streaming/streaming_14192a930.h"
#include "americas/src/sub_story/game/stats/stats_142980770.h"
#include "americas/src/sub_story/game/stats/stats_142980b70.h"

uint64_t sub_145cd89a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469521b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469521b8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142980770)), ((uint64_t)(sub_1429807a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146951e19 = sub_14192a930();
        *(uint64_u *)&g_146951e75 = sub_14192a930();
        *(uint64_u *)&g_146951ed1 = sub_14192a930();
        *(uint64_u *)&g_146951f2d = sub_14192a930();
        *(uint64_u *)&g_146951f89 = sub_14192a930();
        *(uint64_u *)&g_146951fe5 = sub_14192a930();
        *(uint64_u *)&g_146952041 = sub_14192a930();
        sub_141293be0(&g_146952191, 0xd3cfb8d6);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141663880());
    }
    return (uint64_t)v1;
}
