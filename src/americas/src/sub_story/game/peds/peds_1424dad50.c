#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dad50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"

void sub_1424dad50(struct s_1424dad50_0 *a1, struct s_1424dad50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x10_64 == 0) {
        v1 = a2->f0x54_32;
        if (v1 != 0) {
            v2 = sub_141ca4760(v1);
            a1->f0x10_64 = v2;
            a1->f0x18_32 = 0;
            sub_1459b1ba0(v2); return;
        }
    }
    return;
}
