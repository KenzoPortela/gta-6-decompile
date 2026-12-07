#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439941d0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_143994270.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"

void sub_1439941d0(struct s_1439941d0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1439941d0_32 *v11;
    uint32_t v12;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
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
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 != NULL) {
        v12 = v11->f0x28_32;
        if ((uint8_t)sub_144f80ef0(v12) != 0) {
            sub_143994270(a1); return;
        }
    }
    return;
}
