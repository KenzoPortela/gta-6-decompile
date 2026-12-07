#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

uint64_t sub_14123d500(struct s_14123d500_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    a1->f0x214_8 = a1->f0x214_8 | 0x20;
    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return (uint64_t)v1;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v1 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v1 != NULL) {
        *(uint8_t *)(v1 + 281) = *(uint8_t *)(v1 + 281) | 8;
    }
    return (uint64_t)v1;
}
