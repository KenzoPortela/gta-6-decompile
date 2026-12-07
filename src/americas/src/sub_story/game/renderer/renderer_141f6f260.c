#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f260.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_141f6f260(void)
{
    struct s_141f6f260_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[12];
    uint64_t local_20;

    local_20 = (uint64_t)&g_147c21ac8;
    sub_145350ed0(&local_20, local_30);
    v1 = *(ptr_u *)local_30;
    v2 = *(uint32_u *)&local_30[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_34);
            *(uint32_u *)(sub_144da24a0(&g_147c21ac8, local_34) + 8) = 0;
            sub_144eaa760(local_30);
            v1 = *(ptr_u *)local_30;
            v4 = *(uint32_u *)&local_30[8];
            v3 = v4;
        } while (((v4 != -1) | (v1 != NULL)) != 0);
    }
    (void)(atomic_xchg32((uint64_t)&g_147c21ba4, 0));
    return;
}
