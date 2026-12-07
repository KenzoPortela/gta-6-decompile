#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143048040.h"
#include "americas/src/sub_story/game/peds/peds_14302e470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143048040(void *a1)
{
    struct s_14302e470_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_14302e470(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48); return;
        }
    }
    return;
}
