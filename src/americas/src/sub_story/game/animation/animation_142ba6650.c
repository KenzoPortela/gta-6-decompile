#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6650.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void *sub_142ba6650(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 - 72;
    *(ptr_u *)v1 = (void *)&g_14668c330;
    sub_144e2aa90(a1 - 40);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}
