#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6000.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5fa0.h"

int32_t sub_1458a6000(struct s_1458a6000_0 *a1, struct s_1458a6000_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x8_32 & 0xfffffffe;
    if (v1 != 574) {
        v2 = v1;
    } else if (a2->f0xc15_8 != 0 || (a2->f0xc14_8 & 1) != 0) {
        v2 = v1;
    } else {
        v2 = *(int32_u *)(a1->f0xc50_64 + 8);
        a2->f0x0_64 = v2;
    }
    return v2;
}
