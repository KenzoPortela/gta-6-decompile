#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c19ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

void sub_144c19ef0(struct s_144c19ef0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v2, v4, v5;
    struct s_144c19ef0_32 *v3;
    void *v6, *v9;
    uint8_t v7, v8, v10, v11, v12, v13, v14;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c19ef0_32 *)sub_140350170(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 != 30) {
        v8 = v7;
        v9 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
        if (v9 == NULL) {
            return;
        }
        sub_144f82240(v9 + 168, ((uint64_t)a2 << 32) | a3, a4, 1); return;
    }
    v10 = *(uint8_t *)(v6 + 25);
    if (v10 != 30) {
        v8 = v10;
        v9 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
        if (v9 == NULL) {
            return;
        }
        sub_144f82240(v9 + 168, ((uint64_t)a2 << 32) | a3, a4, 1); return;
    }
    v11 = *(uint8_t *)(v6 + 26);
    if (v11 != 30) {
        v8 = v11;
    } else {
        v12 = *(uint8_t *)(v6 + 27);
        if (v12 != 30) {
            v8 = v12;
        } else {
            v13 = *(uint8_t *)(v6 + 28);
            if (v13 != 30) {
                v8 = v13;
            } else {
                v14 = *(uint8_t *)(v6 + 29);
                if (v14 == 30) {
                    return;
                }
                v8 = v14;
            }
        }
    }
    v9 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (v9 != NULL) {
        sub_144f82240(v9 + 168, ((uint64_t)a2 << 32) | a3, a4, 1); return;
    }
    return;
}
