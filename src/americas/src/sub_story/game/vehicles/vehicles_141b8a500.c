#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b8a500.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813860.h"
#include "americas/src/sub_story/game/network/network_145883c10.h"

uint64_t sub_141b8a500(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a28cb8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a28cb8, sub_1407b9740);
        *(uint64_u *)&g_146a2896f = sub_145883c10();
        *(uint64_u *)&g_146a289cb = sub_145883c20();
        *(uint64_u *)&g_146a28bae = sub_145883c30();
        *(uint64_u *)&g_146a28c4e = sub_145813860();
    }
    return (uint64_t)v1;
}
