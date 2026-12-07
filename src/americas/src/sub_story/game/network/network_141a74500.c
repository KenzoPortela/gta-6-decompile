#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a74500.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_141a743b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a74500(struct s_141a74500_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
