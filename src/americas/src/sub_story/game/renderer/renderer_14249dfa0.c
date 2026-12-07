#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfa0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249dfa0(struct s_14249dfb0_0 *a1)
{
    sub_14249dfb0(a1); return;
}

void sub_14249dfb0(struct s_14249dfb0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        a1->f0x8_64 = 0;
        sub_144d9c130(v1);
        a1->f0x0_64 = 0;
    }
    return;
}
