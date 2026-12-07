#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1456bdd60(struct s_1456bdd60_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_3c0;
    uint8_t local_3b8[336];
    uint8_t local_3e[38];

    v1 = (void *)a1 + 264;
    if (sub_144da31b0(v1) == 0) {
        sub_1452b3070(local_3b8);
        *(uint32_u *)&local_3b8[332] = 0;
        v2 = (int64_t)(int32_t)a1->f0x18_32 * 24;
        sub_1451fcd00(*(uint64_u *)(g_147591548 + v2), *(uint32_u *)(g_147591554 + v2), &local_3c0, 0xcdd180d1);
        sub_1404a75b0(&g_14ab43450, local_3c0, v1, local_3b8);
        sub_144de1380(local_3e);
    }
    return;
}
