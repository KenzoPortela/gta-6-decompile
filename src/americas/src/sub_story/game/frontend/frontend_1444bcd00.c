#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444bcd00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bcd00(struct s_1444bcd00_0 *a1)
{
    struct s_1444bcd00_32 *v1;
    void *v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x33bac61b8087328a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if ((v1->f0x14_8 & 4) == 0) {
        v2 = (void *)v1 + 40;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    sub_1444f8020(v2);
    return sub_144d9dab0(&g_14aad44e0);
}
