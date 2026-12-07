#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d4a560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc290.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc2a0.h"
#include "americas/src/sub_story/game/audio/audio_14581d610.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8820.h"

uint64_t sub_145d4a560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb1f8)), ((uint64_t)(class_1463e9220__vf4)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cc2a0)), ((uint64_t)(sub_145ed8820)), ((uint64_t)(sub_145955790)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581d610());
    }
    return (uint64_t)v1;
}
