#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141781900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c809b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_141781900(void)
{
    return sub_141781910();
}

struct class_14659e650 *sub_141781910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a63958;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a63958, sub_140c809b0);
    }
    return v1;
}
