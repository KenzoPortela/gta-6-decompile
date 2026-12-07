#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c986f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/audio/audio_1418cfb50.h"
#include "americas/src/sub_story/game/audio/audio_1422d2ab0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2ac0.h"

uint64_t sub_145c986f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684f1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684f1b8)), ((uint64_t)(class_14619c4b0__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418cfb50)), ((uint64_t)(sub_1422d2ac0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
