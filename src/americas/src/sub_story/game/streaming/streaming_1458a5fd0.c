#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5fa0.h"

uint64_t sub_1458a5fd0(struct s_1458a5fd0_0 *a1, struct s_1458a5fd0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x8_32 & 0xfffffffd;
    if (v1 != 333) {
        v2 = v1;
    } else if (a2->f0xc15_8 != 0 || (a2->f0xc14_8 & 1) != 0) {
        v2 = v1;
    } else {
        v2 = *(uint64_u *)(a1->f0xc50_64 + 8);
        a2->f0x0_64 = v2;
    }
    return v2;
}
