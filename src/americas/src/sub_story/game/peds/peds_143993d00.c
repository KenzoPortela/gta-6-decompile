#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143993d00.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_143993d00(struct s_143993d00_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_142bdf0e0_0 *v11;
    uint64_t local_10;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_143993d8e;
    }
    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        sub_14123d500(a1);
    } else {
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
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
                                sub_14123d500(a1);
                                goto L_143993d8e;
                            }
                            v5 = v10;
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v11 == NULL) {
            sub_14123d500(a1);
        } else {
            sub_142bdf0e0(v11);
            sub_14123d500(a1);
        }
    }
L_143993d8e:
    sub_140321c30(a1, 0, *(uint64_u *)&g_1498f6a00 + 1600);
    a1->f0x214_8 = a1->f0x214_8 & 0x9f;
    local_10 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_1401898e0(&g_149588ad0, &local_10);
    return;
}
