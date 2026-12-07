#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbc90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335c250.h"

void sub_143ccbc90(struct s_14335c250_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    sub_14335c250(a1, local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(uint32_u *)&local_28[12];
        v2 = (uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = a2;
        *(uint32_u *)(v2 + 20) = 0x7f7fffff;
    }
    return;
}
