#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400320e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"

uint64_t sub_1400320e0(struct s_1400320e0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_140188430(a1);
        v1 = (void *)a1->f0x48_64;
    }
    v2 = VCALL(v1, 146)(v1, a1->f0x1b1a0_32, (void *)a1 + 160);
    a1->f0x1b1b0_64 = 0;
    *(uint128_u *)&a1->f0x1b1a0_32 = 0;
    return v2;
}
