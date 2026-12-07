#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cd70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_1435578a0.h"

uint64_t sub_145d5cd70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b526a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b526a8, sub_1435578a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_14222fd30);
    }
    return (uint64_t)v1;
}
