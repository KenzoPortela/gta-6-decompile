#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e5bb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142e5bb00(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_142e5bb40(v1);
    }
    return v1;
}

void sub_142e5bb30(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5bb40(a2); return;
}

void *sub_142e5bb40(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3d4ccccd;
    *(uint64_u *)(a1 + 16) = 0x43480000c3480000;
    *(uint64_u *)(a1 + 24) = 0xc120000041200000;
    return a1;
}
