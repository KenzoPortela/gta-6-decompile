#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14404e890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144056000.h"
#include "americas/src/sub_story/game/renderer/renderer_144056010.h"

uint64_t sub_14404e890(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c735d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c735d8, sub_144056000);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_14222fd30);
        *(uint64_u *)&g_146c7355f = sub_144056010();
    }
    return (uint64_t)v1;
}
