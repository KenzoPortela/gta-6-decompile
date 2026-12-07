#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408033d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1408033d0(struct s_1408033e0_0 *a1)
{
    return sub_1408033e0(a1);
}

int8_t sub_1408033e0(struct s_1408033e0_0 *a1)
{
    struct s_1408033e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1408033e0_32 *)sub_14501d0a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x6d5_8 == 0), 1)) {
        v2 = 2 - ((uint8_t)(a1->f0xfa_8 - 12) < 3);
    } else {
        v2 = 3;
    }
    return v2;
}
