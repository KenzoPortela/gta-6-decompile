#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7680.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/script/script_142928fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24a10.h"
#include "americas/src/sub_story/game/stats/stats_145ebebb0.h"

uint64_t sub_145cd7680(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146948770;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146948770, sub_145ebebb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_142928fa0);
    }
    return (uint64_t)v1;
}
