#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614060.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

uint64_t sub_145614060(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v1 = *(ptr_u *)a1;
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    return sub_145613720();
}
