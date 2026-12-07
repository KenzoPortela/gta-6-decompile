#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a27790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void *sub_143a27790(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 4);
    if (v1 != NULL) {
        sub_143a277d0(v1);
    }
    return v1;
}

void sub_143a277c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a277d0(a2); return;
}

void *sub_143a277d0(void *a1)
{
    sub_145741480(a1);
    sub_145741480(a1 + 16);
    sub_145741480(a1 + 32);
    sub_145741480(a1 + 48);
    sub_145741480(a1 + 64);
    return a1;
}
