#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9a990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c58a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422c58b0.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/network/network_1459a04f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc63f0.h"

uint64_t sub_145c9a990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468524d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468524d0)), ((uint64_t)(sub_1422c58a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bc63f0)), ((uint64_t)(sub_1422c58b0)), ((uint64_t)(sub_1422c58c0)));
        *(uint64_u *)&g_146852325 = sub_141279920();
        *(uint64_u *)&g_146852381 = sub_141279920();
        *(uint64_u *)&g_1468523dd = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a0550());
    }
    return (uint64_t)v1;
}
