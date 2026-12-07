#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccec10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1427d6bc0.h"
#include "americas/src/sub_story/game/physics/physics_1427d6bd0.h"
#include "americas/src/sub_story/game/peds/peds_1427d6c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746d0.h"

uint64_t sub_145ccec10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a068)), ((uint64_t)(class_1462f6780__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d6bd0)), ((uint64_t)(sub_1427d6c10)), ((uint64_t)(sub_1427d6c40)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746d0());
    }
    return (uint64_t)v1;
}
