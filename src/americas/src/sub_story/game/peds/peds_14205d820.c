#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205d820.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

struct s_14205d820_0 *sub_14205d820(struct s_14205d820_0 *a1, struct s_14205d820_1 *a2)
{
    struct s_14205d820_32 *v1;
    uint64_t v2;

    v1 = (struct s_14205d820_32 *)sub_1450572a0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else if ((v1->f0x10_8 & 4) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v2);
    return a1;
}
