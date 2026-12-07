#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14135a520.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/network/network_14135a580.h"
#include "americas/src/sub_story/game/network/network_14135a670.h"

void sub_14135a520(struct s_14135a520_0 *a1)
{
    struct s_14135a520_32 *v1;
    uint64_t v2;

    v1 = (struct s_14135a520_32 *)a1->f0x50_64;
    if (v1 == NULL || (int32_t)a1->f0x1c98_32 < 1) {
        return;
    }
    v2 = sub_14135a580(a1);
    if (v2 != 0) {
        if (v1->f0x28_64 != v2) {
            sub_14135a670(v1, v2);
            v1 = (struct s_14135a520_32 *)a1->f0x50_64;
        }
        VCALL(v1, 0)(v1); return;
    }
    return;
}
