#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfd9e0.h"
#include "americas/src/sub_story/game/network/network_141bfda20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141bfd9e0(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 0x4120;
    v2 = sub_144e6e9f0(a1);
    sub_141bfda20(v1, 0xbdd90e3c, a2, 600, v2);
    return;
}
