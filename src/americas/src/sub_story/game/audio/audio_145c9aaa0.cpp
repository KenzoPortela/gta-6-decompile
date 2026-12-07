#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9aaa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1422c4a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4b10.h"
#include "americas/src/sub_story/game/network/network_1459cd880.h"
#include "americas/src/sub_story/game/audio/audio_145c9b930.h"

uint64_t sub_145c9aaa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146853028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146853028)), ((uint64_t)(class_1461a81b0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c9b930)), ((uint64_t)(sub_1422c4aa0)), ((uint64_t)(sub_1422c4b10)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cd8e0());
    }
    return (uint64_t)v1;
}
