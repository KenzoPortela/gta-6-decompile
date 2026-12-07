#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459804a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d4c0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/physics/physics_14409fb50.h"
#include "americas/src/sub_story/game/physics/physics_14409fcb0.h"
#include "americas/src/sub_story/game/physics/physics_1440a00f0.h"
#include "americas/src/sub_story/game/text/text_145980510.h"

uint64_t sub_1459804a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca9880)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409fb50)), ((uint64_t)(sub_14409fcb0)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146ca9807 = sub_145980510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}
