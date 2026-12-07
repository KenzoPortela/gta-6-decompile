#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14333fc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/network/network_140d668a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_14333fc90(struct s_14333fed0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v14, v15, v17;
    struct s_14333fc90_33 *v3;
    void *v5, *v8, *v10, *v11, *v12, *v16;
    bool v6;
    uint8_t v7;
    struct s_14333fc90_34 *v9;
    struct s_14333fc90_35 *v13;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14aad4560 + 12);
    if (v1 != 0) {
        v2 = v1 - 1;
        do {
            v3 = *(ptr_u *)&g_14aad4560;
            v4 = v2 & 0x1ffff;
            v5 = (void *)v3->f0x0_64;
            v6 = (~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0;
            v7 = (v5 == NULL) | v6;
            if (v7 != 0) goto continue_b11;
            v8 = v5 + v4 * v3->f0x8_32;
            v9 = (struct s_14333fc90_34 *)sub_145310cd0(*(uint64_u *)(v8 + 8));
            v10 = (void *)v9->f0xe0_64;
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10, v6, v7)   == 0) goto continue_b11;
                v11 = (void *)v9->f0xe0_64;
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 2))(v11)   == 0) goto continue_b11;
                }
            }
            if ((uint8_t)sub_14333fdc0(v9) != 0) goto continue_b11;
            if (a2 == 0) {
                v12 = (void *)sub_144e3bfa0(v9);
                if (sub_144e8f430(v12, *(uint32_u *)&g_14aae383c) != 0) goto continue_b11;
            }
            sub_1403c96c0(v8, 0);
        continue_b11:
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    if (a2 == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_1490964e0;
    v14 = v13->f0xc_32;
    if (v14 == 0) {
        return;
    }
    v15 = v14 - 1;
    do {
        v16 = (void *)v13->f0x0_64;
        v17 = v15 & 0xffffff;
        if (((v16 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2)) & v13->f0x30_32) != 0)) == 0) {
            sub_14333fed0(a1, v16 + v17 * v13->f0x8_32);
            v13 = *(ptr_u *)&g_1490964e0;
        }
        v15 = v15 - 1;
    } while (v15 != -1);
    return;
}
