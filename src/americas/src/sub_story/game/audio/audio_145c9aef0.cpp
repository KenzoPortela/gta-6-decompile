#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9aef0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5aae0.h"

uint64_t sub_145c9aef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146856370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146856370)), ((uint64_t)(class_1461a4170__vf2_off1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b5aae0)), ((uint64_t)(sub_1422a5ca0)), ((uint64_t)(sub_1422a5cb0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853de0());
    }
    return (uint64_t)v1;
}
