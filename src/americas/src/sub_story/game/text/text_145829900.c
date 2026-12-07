#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145829900(void)
{
    return sub_145829910();
}

struct class_14659e650 *sub_145829910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a5fb20;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a5fb20, sub_140979f70);
    }
    return v1;
}
