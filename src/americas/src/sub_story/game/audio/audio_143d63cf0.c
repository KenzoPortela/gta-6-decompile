#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d63cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_143d63cf0(struct s_143d63cf0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x48_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 72);
        }
        a1->f0x48_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x51_8 = 0;
    a1->f0x58_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x40_32 != 0) {
        a1->f0x40_32 = 0;
    }
    *(uint128_t *)((void *)a1 + 128) = 0;
    return;
}
