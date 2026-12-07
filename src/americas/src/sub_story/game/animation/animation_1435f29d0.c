#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f29d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038bf80.h"
#include "americas/src/sub_story/game/streaming/streaming_141478120.h"

int8_t sub_1435f29d0(struct s_1435f29d0_0 *a1, struct s_1435f29d0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0xc_32 & 0x80000010;
    if (v1 == 16 || (a1->f0x10_8 & 4) != 0) {
        sub_141478120(a2, a1->f0x14_32);
        if (a2->f0x638b4_32 == 128) {
            return 0;
        }
    }
    return 1;
}
