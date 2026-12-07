#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456140d0.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_1456140d0(void *a1, uint8_t a2)
{
    void *v1, *v2;

    if (a2 == 0) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            VCALL(v1, 1)(v1);
        }
    }
    if (a1 != NULL) {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
        }
        sub_145613720();
    }
    return;
}
