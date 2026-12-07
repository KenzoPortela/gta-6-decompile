#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc0f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_144fc0f30(struct s_144fe0120_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144fe0120_0 *v2;
    struct s_144fc0f30_32 *v3;
    uint32_t v4, v6;
    void *v5;

    v1 = a3;
    v2 = (struct s_144fe0120_0 *)sub_144fc0fb0(a2, a3);
    if (v2 == NULL) {
        return 0;
    }
    if ((void *)v2 == a1) {
        v3 = (struct s_144fc0f30_32 *)sub_144fc0920(a3);
        if (v3 != NULL) {
            v4 = v3->f0x14_32;
            v5 = (void *)v3->f0x18_64;
            if (((v5 == NULL) | (v4 == 0)) == 0) {
                v6 = (v1 & 0xffffffffffffff00) | 1;
                if ((*(uint8_t *)(v5 + (uint64_t)(v4 - 1) * 48 + 36) & 2) == 0) {
                    return v6;
                }
            }
        }
    } else {
        v6 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1420862f0(a1, v2, 1, __noarg) != 0) {
            return v6;
        }
    }
    return 0;
}
