#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea0f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f890.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141a439c0.h"
#include "americas/src/sub_story/game/script/script_142ac4450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14584bd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcd60.h"

uint64_t sub_145cea0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ad710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ad710)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a439c0)), ((uint64_t)(sub_142ac4450)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ad5f9 = sub_1458fced0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584bd70());
    }
    return (uint64_t)v1;
}
