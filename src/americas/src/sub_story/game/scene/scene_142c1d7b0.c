#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1d7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142c1d7b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_142c1d7f0(v1);
    }
    return v1;
}

void sub_142c1d7e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1d7f0(a2); return;
}

void *sub_142c1d7f0(void *a1)
{
    *(uint64_u *)a1 = 0x3f00000000000000;
    return a1;
}
