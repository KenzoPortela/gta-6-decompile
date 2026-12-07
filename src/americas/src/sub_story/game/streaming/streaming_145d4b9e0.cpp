#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b9e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c4f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1456d0570.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_1458cfc30.h"
#include "americas/src/sub_story/game/animation/animation_1458db0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4c790.h"

uint64_t sub_145d4b9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02fd8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4f00)), ((uint64_t)(sub_145d4c790)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b02f9b = sub_1458cfc30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458db130());
    }
    return (uint64_t)v1;
}
