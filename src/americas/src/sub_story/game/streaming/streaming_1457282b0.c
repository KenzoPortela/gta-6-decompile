#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457282b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457282b0(struct s_1457282b0_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128); return;
}
