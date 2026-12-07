#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_145edba70(struct s_145edba70_0 *a1)
{
    uint64_t v1, v2;
    struct s_1452dfd90_0 *v3;

    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    if (a1->f0x0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_u *)((void *)a1 + 40) = 0;
    return;
}
