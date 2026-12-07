#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dc530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1418dc530(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_1418dc560(v1);
    }
    return v1;
}

void *sub_1418dc560(void *a1)
{
    *(v256_u *)a1 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    return a1;
}
