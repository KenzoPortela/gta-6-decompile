#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc1600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cc1600(struct s_141cc1600_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x2c8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 375) & 0xfffffffffffffff0);
    }
    v2 = a1->f0x160_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208); return;
}
