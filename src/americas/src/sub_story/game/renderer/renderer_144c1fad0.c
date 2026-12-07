#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c1fad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int8_t sub_144c1fad0(struct s_144c1fad0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4, v6;
    struct s_144c1fad0_32 *v3;
    uint8_t v5, v8, v9, v10, v11, v12, v13, v14;
    void *v7, *v15;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144c1fad0_32 *)sub_140350170(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 == 0) {
        v5 = 0;
        return (uint8_t)v4 & v5;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v7 = (void *)(v4 + v6);
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(v7 + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            v5 = 0;
                            return (uint8_t)v4 & v5;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = *(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160);
    if (v15 != NULL) {
        v4 = sub_1406e9bc0(v15 + 168, ((uint64_t)a2 << 32) | a3, a4);
        v5 = 1;
        return (uint8_t)v4 & v5;
    }
    v5 = 0;
    return (uint8_t)v4 & v5;
}
