#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb6790.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07240.h"
#include "americas/src/sub_story/game/network/network_145efa470.h"

void sub_143bb6790(void)
{
    struct s_145b07240_0 *v1;

    sub_145efa470();
    v1 = *(ptr_u *)&g_14929b300;
    if (v1 != NULL) {
        sub_145b07240(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    *(uint64_u *)&g_14929b300 = 0;
    return;
}
