#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5b550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142126e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c34d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c37a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c37b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c3810.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_1459260f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145964090.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbb0b0.h"

uint64_t sub_145b5b550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8120)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c3710)), ((uint64_t)(sub_145bbb0b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d9560d = sub_145b5b5e0();
        *(uint64_u *)&g_146d956a0 = sub_145964140();
        *(uint64_u *)&g_146d956fc = sub_1459260f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b5b5e0(void)
{
    return sub_145b5b5f0();
}

uint64_t sub_145b5b5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d95498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d95498)), ((uint64_t)(sub_1448c37a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c37b0)), ((uint64_t)(sub_1448c3810)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d9528e = sub_140d859a0();
        *(uint64_u *)&g_146d952ea = sub_140d859a0();
        *(uint64_u *)&g_146d95346 = sub_140d859a0();
        *(uint64_u *)&g_146d953a2 = sub_140d859a0();
        *(uint64_u *)&g_146d953fe = sub_140d859a0();
        *(uint64_u *)&g_146d9545a = sub_140d859a0();
    }
    return (uint64_t)v1;
}
