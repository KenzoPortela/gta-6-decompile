#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e8c670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144050220.h"
#include "americas/src/sub_story/game/peds/peds_144ad5090.h"
#include "americas/src/sub_story/game/peds/peds_144ad50a0.h"

uint64_t sub_145e8c670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcbe50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcbe50)), ((uint64_t)(sub_144ad5090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad50a0)), ((uint64_t)(sub_144ad50d0)), ((uint64_t)(sub_144050220)));
    }
    return (uint64_t)v1;
}
