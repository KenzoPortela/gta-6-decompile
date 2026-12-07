#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14507ac40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

struct s_14507ac40_0 *sub_14507ac40(struct s_14507ac40_0 *a1, struct s_14507ac40_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = v1 & 0xfffffffffffffffe;
        v3 = atomic_add32(v2, 1);
        a1->f0x8_64 = 0;
    }
    return a1;
}
