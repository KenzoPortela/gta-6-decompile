#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d4a0a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cfb40.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cfdf0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e780.h"

uint64_t sub_145d4a0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af8b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af8b58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cfb40)), ((uint64_t)(sub_145a2e780)), ((uint64_t)(sub_1457e6b20)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146af811b, 0xe4df46d5, 128, sub_1457e6b20);
        sub_141293be0(&g_146af8143, 0xe4df46d5);
        sub_141293be0(&g_146af816b, 0xe4df46d5);
        sub_141293be0(&g_146af8193, 0xe4df46d5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
