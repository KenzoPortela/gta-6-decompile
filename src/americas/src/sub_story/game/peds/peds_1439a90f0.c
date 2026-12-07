#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a90f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_143983810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1439a90f0(void)
{
    uint64_t v1;
    struct s_1439a90f0_32 *v2;

    *(uint32_u *)&g_149098f74 = 0;
    v1 = *(uint64_u *)&g_149098f78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_14ab72e08;
    *(uint64_u *)&g_149098f78 = 0;
    *(uint32_u *)&g_149098f70 = 0;
    if (v2 != NULL) {
        sub_1401086f0(v2->f0x18_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    }
    *(uint64_u *)&g_14ab72e08 = 0;
    return;
}
