#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"

void sub_141df6cd0(struct s_141df6cd0_0 *a1, uint128_t a2)
{
    float v1;
    uint8_t local_38[16];

    v1 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
    *(float_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = 0x500000000;
    sub_1409c7a60(local_38, insert128(a2, as_u32(v1), 0, 32));
    a1->f0x1490_32 = *(uint32_u *)local_38;
    a1->f0x1494_32 = 0x3f000000;
    a1->f0x1498_64 = *(uint64_u *)&local_38[8];
    a1->f0x14a0_32 = a2;
    return;
}
