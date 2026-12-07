#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3960.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/animation/animation_1419bf380.h"
#include "americas/src/sub_story/game/task/ai_1456cf210.h"
#include "americas/src/sub_story/game/audio/audio_1458f39d0.h"

void sub_1458f3960(struct s_1458f3960_0 *a1, struct s_1458f3960_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_1456cf460_0 *v3;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3, 108)   != 0), 0)) {
        v1 = (void *)a1->f0x140_64;
        v2 = (uint32_t)sub_1458f39d0(a1->f0x138_32, v1, a2->f0x14_32);
        if (v2 != -1) {
            v3 = *(ptr_u *)(v1 + (uint64_t)(v2 >> 4) * 272 + ((v2 & 0xf) << 4) + 24);
            if (v3 != NULL) {
                sub_1456cf460(v3, a2); return;
            }
        }
    }
    return;
}
