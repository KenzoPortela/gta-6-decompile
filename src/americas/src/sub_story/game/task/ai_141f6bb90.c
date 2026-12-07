#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6bb90.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/text/text_140c3eef0.h"
#include "americas/src/sub_story/game/scene/scene_144083e40.h"
#include "americas/src/sub_story/game/scene/scene_14515f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14515f6b0.h"

void sub_141f6bb90(struct s_141f6bb90_0 *a1, void *a2, struct s_141f6bb90_2 *a3)
{
    uint8_t v1, v4, v6;
    struct s_141f6bb90_32 *v2;
    void *v3, *v5;
    bool v7, v8;

    v1 = a1->f0x28_8;
    if (v1 != 0) {
        if (v1 == 1 && *(uint64_u *)a2 != 0) {
            a1->f0x29_8 = 1;
            a1->f0x25_8 = 1;
        }
    } else {
        *(uint64_u *)a2 = 0;
    }
    v2 = (struct s_141f6bb90_32 *)a3->f0x8_64;
    if ((uint8_t)sub_14515f6a0(v2->f0x1d_8) != 0) {
        return;
    }
    v3 = (void *)sub_14515f6b0(v2->f0x8_64);
    v4 = a1->f0x28_8;
    if (v4 != 0) {
        if (v4 != 1) {
            return;
        }
        v5 = (void *)sub_144083e40(a3->f0x8_64, a1->f0x8_64);
        if (v3 == NULL) {
            if (v5 == NULL) {
                return;
            }
            if (*(uint8_t *)v5 == 0) {
                return;
            }
        } else {
            v6 = *(uint8_t *)v3;
            if (v5 == NULL) {
                if (v6 == 0) {
                    return;
                }
            } else {
                v7 = v6 == 0;
                v8 = *(uint8_t *)v5 == 0;
                if ((v8 | v7) != 1) {
                    if ((uint32_t)strcmp(v5, v3) == 0) {
                        return;
                    }
                } else if (!(v7 ^ v8)) {
                    return;
                }
            }
        }
        a1->f0x29_8 = 1;
        a1->f0x25_8 = 1;
    } else if (v3 != NULL) {
        sub_140c3eef0(a3, a1->f0x8_64, v3); return;
    }
    return;
}
