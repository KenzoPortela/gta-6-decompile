#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ad450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1409ad530.h"
#include "americas/src/sub_story/game/task/ai_1409ad560.h"
#include "americas/src/sub_story/game/task/ai_142146630.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void sub_1409ad450(struct s_1402a6520_1 *a1, struct s_1409ad460_1 *a2, uint8_t a3)
{
    sub_1409ad460(a1, a2, a3); return;
}

void sub_1409ad460(struct s_1402a6520_1 *a1, struct s_1409ad460_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1409ad560_0 *v2;
    uint64_t v3, v4;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_u *)a1 = 0;
    if ((uint8_t)sub_1409ad530(a2) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1409ad560_0 *)sub_144e58980(v1);
    if (((a3 ^ 1) | (v2 != NULL)) == 0) {
        if ((uint8_t)sub_144e2e0f0(v1, 0) == 0) {
            v2 = NULL;
        } else {
            sub_142146630(local_38, a2, 1);
            v3 = *(uint64_u *)local_38;
            v4 = *(uint64_u *)&local_38[8];
            *(uint64_u *)local_48 = v3;
            *(uint64_u *)&local_48[8] = v4;
            if (v3 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_1409ad560_0 *)sub_1407ba630(local_48);
            }
        }
    }
    if ((uint8_t)sub_1409ad560(v2) != 0) {
        sub_1402a6520(v2, a1, 2); return;
    }
    return;
}
