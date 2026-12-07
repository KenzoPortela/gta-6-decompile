#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f32c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1442f32c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1442f3300(v1);
    }
    return v1;
}

void sub_1442f32f0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1442f3300(a2); return;
}

void *sub_1442f3300(void *a1)
{
    *(uint64_u *)a1 = 0x8681fb6c00000000;
    *(uint64_u *)(a1 + 8) = 0x36cd9e3536cd9e35;
    return a1;
}
