#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d8b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d8ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d9070.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d9080.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d90b0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd0130.h"

uint64_t sub_145b01cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af0b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af0b68)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d8b00)), ((uint64_t)(sub_145bd0130)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146aefc2b = sub_145b01d70();
        sub_141293be0(&g_146aefc6b, 0x737f3dd9);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01d70(void)
{
    return sub_145b01d80();
}

uint64_t sub_145b01d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aefb20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aefb20)), ((uint64_t)(sub_1432d9070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d9080)), ((uint64_t)(sub_1432d90b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
