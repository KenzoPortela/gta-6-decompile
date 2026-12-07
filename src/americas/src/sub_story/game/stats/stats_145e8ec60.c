#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e8ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/audio/audio_1412d1ed0.h"
#include "americas/src/sub_story/game/system/system_14133e150.h"

void sub_145e8ec60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_145e8ec60_32 *v1;
    struct s_145e8ec60_33 *v2;

    v1 = (struct s_145e8ec60_32 *)sub_140113960(a2);
    v2 = (struct s_145e8ec60_33 *)sub_140113960(a3);
    if (a1 > 5) {
        return;
    }
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    if (v1->f0x10_32 != 0x252ff97d && v2->f0x10_32 != 0x252ff97d) {
        if ((v1->f0x148_8 & 0x40) == 0 || (v2->f0x148_8 & 0x40) == 0) {
            sub_14133e150(v1, a1, v2->f0x146_16); return;
        }
    }
    return;
}
