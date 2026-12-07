#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14515f5d0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/text/text_140c3eef0.h"
#include "americas/src/sub_story/game/task/ai_141f6bb90.h"
#include "americas/src/sub_story/game/scene/scene_144083e40.h"
#include "americas/src/sub_story/game/scene/scene_14515f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14515f6b0.h"

void sub_14515f5d0(struct s_14515f5d0_0 *a1, uint64_t a2, uint64_t a3, struct s_14515f5d0_3 *a4)
{
    struct s_14515f5d0_32 *v1;
    void *v2, *v4;
    uint8_t v3, v5;
    bool v6, v7;

    v1 = (struct s_14515f5d0_32 *)a4->f0x8_64;
    if ((uint8_t)sub_14515f6a0(v1->f0x1d_8) != 0) {
        return;
    }
    v2 = (void *)sub_14515f6b0(v1->f0x8_64);
    v3 = a1->f0x28_8;
    if (v3 != 0) {
        if (v3 != 1) {
            return;
        }
        v4 = (void *)sub_144083e40(a4->f0x8_64, a1->f0x8_64);
        if (v2 == NULL) {
            if (v4 == NULL) {
                return;
            }
            if (*(uint8_t *)v4 == 0) {
                return;
            }
        } else {
            v5 = *(uint8_t *)v2;
            if (v4 == NULL) {
                if (v5 == 0) {
                    return;
                }
            } else {
                v6 = v5 == 0;
                v7 = *(uint8_t *)v4 == 0;
                if ((v7 | v6) != 1) {
                    if ((uint32_t)strcmp(v4, v2) == 0) {
                        return;
                    }
                } else if (!(v6 ^ v7)) {
                    return;
                }
            }
        }
        a1->f0x29_8 = 1;
        a1->f0x25_8 = 1;
    } else if (v2 != NULL) {
        sub_140c3eef0(a4, a1->f0x8_64, v2); return;
    }
    return;
}
