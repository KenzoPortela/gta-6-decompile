#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e25e0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"

uint64_t sub_1443e25e0(struct s_1443e25e0_0 *a1, struct s_1443e25e0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x0_32;
    if (!(v1 == 1 || v1 == 4)) {
        if (v1 == 8) {
            return sub_140e0d7f0(a1);
        }
        v3 = v1;
    } else {
        v2 = *(uint32_u *)(a2->f0x20_64 + 4);
        if (v2 == a1->f0x3e4_32) {
            v3 = v2;
        } else {
            a1->f0x3e4_32 = v2;
            v3 = v2;
        }
    }
    return v3;
}
