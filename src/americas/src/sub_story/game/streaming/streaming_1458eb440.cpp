#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb440.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1458eb440(void)
{
    return sub_1458eb450();
}

uint64_t sub_1458eb450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d27978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d27978)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
