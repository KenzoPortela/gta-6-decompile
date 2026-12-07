#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ba3c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

void sub_1402ba3c0(struct s_1402ba3c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = NULL;
    v2 = (void *)a1 + 2024;
    v3 = 0xffffffffffffff07;
    for (;;) {
        *(ptr_u *)v2 = v1;
        if (v3 != -1) {
            v1 = v2;
            v2 = v2 - 8;
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    a1->f0x18_64 = (uint64_t)v2;
    return;
}
