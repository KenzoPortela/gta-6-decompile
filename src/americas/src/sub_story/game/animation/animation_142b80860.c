#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b80860.h"
#include "americas/src/sub_story/game/network/network_141472e40.h"

void sub_142b80860(void *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 6) {
        v1 = (void *)&g_1466e2508;
    } else {
        v1 = *(ptr_u *)(g_1463375a8 + ((uint64_t)a2 << 3));
    }
    *(uint32_u *)a1 = *(uint32_u *)v1;
    return;
}
