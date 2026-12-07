#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea270.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int8_t sub_143bea270(struct s_143bea270_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_143bea270_32 *v12;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        return 0;
    }
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 != NULL) {
        if (!(5.0f > v12->f0x94_f32) || v12->f0xa7_8 > 3) {
            return 0;
        }
        sub_143355470(a1);
        return 1;
    }
    return 0;
}
