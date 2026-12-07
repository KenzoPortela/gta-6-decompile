#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142e04d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7910.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"

void sub_142e04d50(struct s_142e04d50_0 *a1, struct s_142e04d50_1 *a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5;

    a1->f0xc0_32 = a2->f0x10_32;
    v1 = a2->f0x14_8;
    v2 = a2->f0x15_8;
    if (v1 != v2) {
        a1->f0xd1_8 = v1;
        a1->f0xd2_8 = v2;
    }
    v3 = a2->f0x18_32;
    v4 = a2->f0x1c_32;
    v5 = v3 > v4 ? v3 : v4;
    if (v5 != a1->f0xf8_32) {
        a1->f0xf8_32 = v5;
        sub_142dfa9f0(a1); return;
    }
    return;
}
