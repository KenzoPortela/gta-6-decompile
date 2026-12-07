#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"

void sub_140d5caf0(struct s_140d5caf0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x60_64 = 0;
    }
    return;
}
