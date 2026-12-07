#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140873860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

void sub_140873860(struct s_140873860_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1452db2e0_0 *v2;
    struct s_140873860_32 *v3;
    uint32_t v4;
    struct s_140952af0_1 *v5;
    uint64_t v6;

    if (((a3 == 0) | (a2 == 0)) == 0) {
        v1 = a1->f0x1414_8;
        if (v1 != 0) {
            a1->f0x1414_8 = v1 - 1;
            v2 = (struct s_1452db2e0_0 *)a1->f0x1400_64;
            if (v2 != NULL) {
                sub_1452db2e0(v2, 0);
            }
        }
    }
    v3 = (struct s_140873860_32 *)a1->f0x13f8_64;
    if (v3 != NULL && v3->f0xc_8 == 2) {
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1 + 56;
            v6 = (uint64_t)v4 * 120;
            do {
                sub_140952af0((void *)v5 - 40, v5);
                v5 = (void *)v5 + 120;
                v6 = v6 - 120;
            } while (v6 != 0);
        }
    }
    return;
}
