#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141f85740(void *a1)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_141f85740_32 *v4;
    struct s_1452dfd90_0 *v5;

    v1 = a1 + 6200;
    v2 = 0;
    do {
        v3 = v1 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL || v4->f0x30_8 != 2) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            sub_1452dfd90(v5, v3);
        }
        *(uint64_u *)v3 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b2:
        v2 = v2 + 8;
    } while (v2 != 256);
    return;
}
