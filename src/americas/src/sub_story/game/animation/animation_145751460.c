#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145751460.h"

void sub_145751460(void *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a2 == 1) {
        v1 = a1 + 16;
        v2 = 20;
    } else if (a2 == 2) {
        v1 = a1 + 32;
        v2 = 36;
    } else if (a2 == 3) {
        v1 = a1 + 48;
        v2 = 52;
    } else {
        v1 = a1;
        v2 = 4;
    }
    *(uint32_u *)a3 = *(uint32_u *)v1;
    *(uint32_u *)a4 = *(uint32_u *)(a1 + v2);
    return;
}
