#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1410c5060(void)
{
    return sub_1410c5070();
}

struct class_14659e650 *sub_1410c5070(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b65080;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b65080, sub_1408cefd0);
    }
    return v1;
}
