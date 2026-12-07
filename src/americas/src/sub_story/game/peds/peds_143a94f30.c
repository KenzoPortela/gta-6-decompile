#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a94f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143a94f30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_143a94f70(v1);
    }
    return v1;
}

void sub_143a94f60(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a94f70(a2); return;
}

void *sub_143a94f70(void *a1)
{
    *(uint64_u *)a1 = 0x3dcccccd3e800000;
    *(uint64_u *)(a1 + 16) = 0x3f800000;
    *(uint64_u *)(a1 + 24) = 0x3f8000003f800000;
    return a1;
}
