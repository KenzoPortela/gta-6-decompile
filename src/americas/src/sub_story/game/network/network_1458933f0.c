#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458933f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1458933f0(void)
{
    return sub_145893400();
}

struct class_14659e650 *sub_145893400(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac1e40;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146ac1e40, sub_140a982a0);
    }
    return v1;
}
