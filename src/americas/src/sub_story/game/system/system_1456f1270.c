#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f1270.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/stats/stats_1421153a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"

uint64_t class_146336c80__vf8(uint64_t a1, struct s_1456f1270_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v15;
    void *v4, *v12, *v14, *v17, *v20;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    int32_t v13, v18, v19;
    struct s_1456f1270_33 *v16;
    int64_t v21;

    v1 = *(uint32_u *)(a2->f0x18_64 + 156);
    v2 = sub_144f399e0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_144d9fa40(v1);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return v2;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 == NULL) {
        return v2;
    }
    v13 = *(uint32_u *)&g_149e496e8;
    if (v13 < 1) {
        return v13;
    }
    v14 = *(ptr_u *)&g_149e496e0;
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)(v14 + (v15 << 3));
        if (v16 != NULL) break;
        v15 = v15 + 1;
        if ((uint64_t)v13 == v15) {
            return v13;
        }
    }
    v17 = v12 + 168;
    do {
        v2 = sub_144f7bd40(v17, v16->f0x8_64, 0, 2);
        v16 = (struct s_1456f1270_33 *)v16->f0x10_64;
        if (v16 != NULL) continue;
        v18 = *(uint32_u *)&g_149e496e8;
        v19 = v15 + 1;
        if (v19 >= v18) {
            v2 = (uint32_t)v18;
            continue;
        }
        v20 = *(ptr_u *)&g_149e496e0;
        v21 = (int64_t)v19 + 1;
        for (;;) {
            v16 = *(ptr_u *)(v20 + (v21 << 3) - 8);
            if (((v16 == NULL) & (v21 < v18)) != 0) {
                v21 = v21 + 1;
            } else {
                break;
            }
        }
        v15 = v21 - 1;
        v2 = v18;
    } while (v16 != NULL);
    return v2;
}
