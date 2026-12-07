#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a53960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a539a0.h"

void sub_145a53960(void *a1)
{
    struct s_145a539a0_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_145a539a0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96); return;
        }
    }
    return;
}
