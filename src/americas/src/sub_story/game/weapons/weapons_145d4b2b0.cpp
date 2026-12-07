#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b2b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/audio/audio_1432c6ce0.h"
#include "americas/src/sub_story/game/audio/audio_1432c6d40.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/text/text_145a7caa0.h"

uint64_t sub_145d4b2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b011d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b011d0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c6ce0)), ((uint64_t)(sub_145a7caa0)), ((uint64_t)(sub_1457e6b20)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b010f3, 0x5eb11eed, 160, sub_1457e6b20);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}
