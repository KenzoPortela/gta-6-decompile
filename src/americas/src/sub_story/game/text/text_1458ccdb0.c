#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ccdb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd890.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"

uint64_t sub_1458ccdb0(void)
{
    return sub_1458ccdc0();
}

struct class_14659e650 *sub_1458ccdc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d8ad68;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d8ad68, sub_1457d7100);
    }
    return v1;
}
