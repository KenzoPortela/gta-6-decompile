#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1440.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a80.h"

void sub_1409b1440(struct s_1409b1440_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x5f28_32;
    v2 = a1->f0x5f2c_32;
    a1->f0x5f30_32 = v2;
    v3 = (uint32_t)sub_1409b1490(v1);
    a1->f0x5f2c_32 = v3;
    if (v2 != v3) {
        a1->f0x5f34_32 = a2;
        sub_1456e3a80(a1, v2, v3); return;
    }
    return;
}
