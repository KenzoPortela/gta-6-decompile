#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145441c00.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f260.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d8b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145441c00(void)
{
    uint8_t v1;
    struct s_145441c00_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v13, v17;
    uint64_t v4, v8, v12, v15, v16;
    void *v9, *v14;
    struct s_1409dc500_0 *v11;
    uint32_t local_206c;
    uint8_t local_2068[12];
    uint64_t local_2058;
    uint8_t local_2050[16];
    uint8_t local_2040[8192];

    __chkstk();
    *(uint32_u *)&g_147c21ba8 = 0;
    v1 = atomic_xchg8((uint64_t)&g_147c21bac, 0);
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_2050[8] = local_2040;
    *(uint64_u *)local_2050 = 1024;
    local_2058 = (uint64_t)&g_147c21ac8;
    sub_145350ed0(&local_2058, local_2068);
    v2 = *(ptr_u *)local_2068;
    v3 = *(uint32_u *)&local_2068[8];
    if (((v3 != -1) | (v2 != NULL)) == 1) {
        v4 = v3;
        do {
            sub_144eaa740(v2->f0xc_32, v4, &local_206c);
            v5 = local_206c;
            v6 = *(uint32_u *)(sub_144da24a0(&g_147c21ac8, v5) + 8);
            if (v6 == 0) goto continue_b5;
            v7 = *(uint32_u *)&local_2050[4];
            if (v7 == *(uint32_u *)local_2050) {
                sub_1423d8b40(local_2050, (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = *(uint32_u *)&local_2050[4];
            } else {
                v8 = v7;
            }
            v9 = *(ptr_u *)&local_2050[8];
            *(uint32_u *)&local_2050[4] = v8 + 1;
            *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v5;
            *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3) + 4) = v6;
        continue_b5:
            sub_144eaa760(local_2068);
            v2 = *(ptr_u *)local_2068;
            v10 = *(uint32_u *)&local_2068[8];
            v4 = v10;
        } while (((v10 != -1) | (v2 != NULL)) != 0);
    }
    v11 = *(ptr_u *)&local_2050[8];
    v12 = *(uint32_u *)&local_2050[4];
    sub_1409dc500(v11, (void *)v11 + (v12 << 3), v12);
    v13 = *(uint32_u *)&local_2050[4];
    v14 = *(ptr_u *)&local_2050[8];
    if (v13 != 0) {
        v15 = v13 < 50 ? v13 : 50;
        v16 = 0;
        do {
            *(uint32_u *)(sub_144da24a0(&g_147c21ac8, *(uint32_u *)(v14 + (v16 << 3))) + 8) = 0;
            v16 = v16 + 1;
            v17 = atomic_add32((uint64_t)&g_147c21ba4, 0xffffffff);
        } while (v15 != v16);
    }
    *(uint32_u *)&local_2050[4] = 0;
    if ((void *)local_2040 != v14 && v14 != NULL) {
        sub_144d9c130(v14);
    }
    return;
}
