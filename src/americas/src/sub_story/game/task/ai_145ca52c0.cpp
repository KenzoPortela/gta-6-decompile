#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca52c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1423827a0.h"
#include "americas/src/sub_story/game/scene/scene_142385c10.h"
#include "americas/src/sub_story/game/scene/scene_142385c20.h"
#include "americas/src/sub_story/game/task/ai_1457678f0.h"

uint64_t sub_145ca52c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687c5b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687c5b0)), ((uint64_t)(class_1461cc900__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142385c20)), ((uint64_t)(sub_142385c50)), ((uint64_t)(sub_142382b00)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457678f0());
    }
    return (uint64_t)v1;
}
