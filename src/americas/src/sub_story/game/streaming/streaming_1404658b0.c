#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404658b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_14066f120.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"

void sub_1404658b0(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v13, v15;
    struct s_14528fa10_0 *v3;
    uint64_t v6, v11;
    struct s_1404658b0_32 *v8;
    void *v12, *v14;

    v1 = *(uint32_u *)&g_147c1efbc;
    v2 = *(uint32_u *)&g_147c1dfac;
    if (v1 >= v2) {
        return;
    }
    v3 = *(ptr_u *)&g_1499aad30;
    v4 = v1;
    v5 = v2;
    do {
        v6 = ((uint64_t)v4 << 2) + (uint64_t)g_147c1dfb0;
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = v9 * v8->f0x8_32;
                    v12 = (void *)v8->f0x0_64;
                    v13 = v4 + 1;
                    *(uint32_u *)&g_147c1efbc = v13;
                    if (v12 == NULL) {
                        v4 = v13;
                        continue;
                    }
                    v14 = v12 + v11;
                    if (*(uint16_u *)(v14 + 192) != *(uint16_u *)(v14 + 194)) {
                        if ((*(uint8_t *)(v14 + 176) & 1) == 0) {
                            if ((uint8_t)sub_14066f120(v3, v14) == 0) {
                                *(uint32_u *)v6 = 0x1ffff;
                            }
                            if ((uint32_t)sub_14528fa10(v3, __noarg, v8) == 0) break;
                            v4 = v13;
                            v5 = *(uint32_u *)&g_147c1dfac;
                            continue;
                        }
                    }
                    *(uint32_u *)v6 = 0x1ffff;
                    v4 = v13;
                    continue;
                }
            }
        }
        v15 = v4 + 1;
        *(uint32_u *)&g_147c1efbc = v15;
        v4 = v15;
    } while (v4 < v5);
    return;
}
