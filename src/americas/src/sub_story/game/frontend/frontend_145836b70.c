#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145836b70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"

uint64_t sub_145836b70(void)
{
    return sub_145836b80();
}

struct class_14659e650 *sub_145836b80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a75f88;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a75f88, sub_1407b9740);
    }
    return v1;
}
