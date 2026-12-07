#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421153a0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a6270.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void class_146336c80__vf6(uint64_t a1, struct s_1421153a0_1 *a2, struct s_1421153a0_2 *a3)
{
    uint32_t v1, v14, v15;
    uint64_t v2, v3, v13;
    void *v4, *v12;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_1421153a0_33 *v16;
    uint32_t local_14;

    if (!(a3->f0x8_f32 >= 1000.0f)) {
        return;
    }
    v1 = *(uint32_u *)(a2->f0x18_64 + 156);
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return;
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
                            return;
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
        return;
    }
    v13 = sub_145105480(a2);
    if (v13 == 0) {
        return;
    }
    v14 = *(uint32_u *)&g_149e496e8;
    if (v14 == 0) {
        return;
    }
    v15 = *(uint32_u *)*(uint64_u *)v13;
    v16 = *(ptr_u *)(*(uint64_u *)&g_149e496e0 + ((uint64_t)(v15 % v14) << 3));
    for (; v16 != NULL; v16 = v16->f0x10_64) {
        if (v15 == v16->f0x0_32) {
            local_14 = *(uint32_u *)*(uint64_u *)sub_145105480(a2);
            sub_144f7bd40(v12 + 168, *(uint64_u *)sub_1447a6270(&local_14), 1, 2); return;
        }
    }
    return;
}
