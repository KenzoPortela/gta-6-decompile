#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d300.h"

int32_t class_146222830::vf21(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_145a4d2a0_32 *v2;
    uint32_t local_14;

    if (a2 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    sub_1401331f0(&local_14, a2);
    v1 = local_14;
    if (v1 != 0) {
        v2 = (struct s_145a4d2a0_32 *)sub_145a4d300(((struct class_14620ae90 *)(this)));
        if (v2 != NULL) {
            if ((uint8_t)sub_140bf2a70(v1, v2->f0x9c_32, 0) == 0) {
                return 0;
            }
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
