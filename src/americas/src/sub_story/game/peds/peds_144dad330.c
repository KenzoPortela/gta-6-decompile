#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144dad330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007d80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"

void sub_144dad330(struct s_14006e3d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v14, v15;
    bool v7;
    uint64_t v9;
    struct s_140007d80_0 *v12;
    struct s_144dad330_32 *v13;
    uint8_t v16;
    uint64_t local_48;
    uint8_t local_40[8];

    if (*(uint32_u *)&g_14789bb3c == *(uint32_u *)&g_14789bb38) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_14789ab1c == *(uint32_u *)&g_14789ab20) break;
        v1 = *(uint32_u *)&g_14789ab18;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_14789ab1c;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14789ab28 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&g_14789ab1c, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 != v6) continue;
            v9 = (uint64_t)(v8 & v2) << 2;
            v10 = *(uint32_u *)(*(uint64_u *)&g_14789ab30 + v9);
            *(uint32_u *)(*(uint64_u *)&g_14789ab28 + v9) = v3 + v1;
            v11 = v10 & 0x1ffff;
            if (v11 == 0x1ffff) {
                v12 = NULL;
            } else {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v13 == NULL) {
                    v12 = NULL;
                } else {
                    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v11 << 2));
                    v15 = ~v14 & v13->f0x30_32;
                    if (((v14 >> 17) & 0x3ff) != v10 >> 22) {
                        v16 = 0;
                    } else {
                        v16 = v15 == 0;
                    }
                    if (v16 == 0) {
                        v12 = NULL;
                    } else {
                        v12 = (struct s_140007d80_0 *)(v11 * v13->f0x8_32 + v13->f0x0_64);
                    }
                }
            }
            if ((uint8_t)sub_140007d80(v12) != 0) {
                local_48 = 0;
                sub_140007de0(v12, &local_48, local_40, a1);
                *(uint8_t *)(local_48 + 72) = 1;
            }
            if (*(uint32_u *)&g_14789bb3c != *(uint32_u *)&g_14789bb38) break;
            return;
        } while (v4 <= v5);
    }
    return;
}
