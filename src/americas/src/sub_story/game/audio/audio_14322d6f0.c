#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322d6f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_143210af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14322d6f0(struct s_14322d6f0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8;
    void *v6, *v9, *v10, *v11;

    sub_140004b40(&g_149e384a0);
    v1 = *(uint32_u *)&g_149e38494;
    if (v1 != *(uint32_u *)&g_149e38490) {
        v2 = v1;
        v3 = *(uint64_u *)&g_149e38498;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_149e38494;
        v6 = *(ptr_u *)&g_149e38498;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v6 = *(ptr_u *)&g_149e38498;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_149e38498 = v3;
        *(uint32_u *)&g_149e38490 = v4;
        v2 = *(uint32_u *)&g_149e38494;
    }
    *(uint32_u *)&g_149e38494 = v2 + 1;
    if (v3 != 0) {
        v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 3));
        *(uint32_u *)v11 = a1->f0x0_32;
        *(uint32_u *)(v11 + 4) = a1->f0x4_32;
    }
    sub_144d9dab0(&g_149e384a0); return;
}
