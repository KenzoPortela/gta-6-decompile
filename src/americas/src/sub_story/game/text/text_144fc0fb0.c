#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

void *sub_144fc0fb0(uint8_t a1, uint32_t a2)
{
    struct s_144fc0fb0_32 *v1;
    void *v2;
    struct s_144fc0fb0_34 *v3;
    struct s_144fc0fb0_33 *v4;
    uint32_t v5;

    if (a1 != 1) {
        v1 = (struct s_144fc0fb0_32 *)sub_144fc0920(a2);
        if (v1 != NULL) {
            v2 = (void *)sub_140113b30(v1->f0x14_32, v1->f0x18_64);
            if (v2 != NULL) {
                return v2;
            }
        }
        if (a1 == 3) {
            v3 = (struct s_144fc0fb0_34 *)sub_144fab120(a2);
            if (v3 != NULL) {
                if (v3->f0xec_32 == 1) {
                    return NULL;
                }
            }
        } else if (a1 == 4) {
            v2 = (void *)sub_1401144b0(4, a2);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    if (!(((uint32_t)28 >> ((uint32_t)a1 & 0x1f)) & 1)) {
        return NULL;
    }
    v4 = (struct s_144fc0fb0_33 *)sub_144fc1060(a2);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x9c_32;
    v2 = (void *)sub_140114460(v5);
    if (v2 != NULL) {
        return v2;
    }
    return sub_140114500(v5);
}

struct s_144fc1060_16 *sub_144fc1060(uint32_t a1)
{
    struct s_144fc1060_16 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_144fc1060_16 *)sub_144e72cf0(a1);
    v2 = 0;
    for (;;) {
        if (((v2 < 3) & (v1 != NULL)) != 1) break;
        v3 = (struct s_144fc1060_16 *)sub_144e72cf0(v1->f0x9c_32);
        v2 = v2 + 1;
        if (v3 == NULL) break;
        v1 = v3;
    }
    return v1;
}
