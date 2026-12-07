#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f790.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"

int32_t sub_14493f790(struct s_14493f790_0 *a1, struct s_14493f790_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2;
    uint128_t v3;

    if (*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) != 9) {
        v1 = 0;
    } else {
        v2 = a2->f0x60_8;
        v1 = (rdi & 0xffffffffffffff00) | 1;
        *(uint8_t *)a1->f0x0_64 = v2 < 2;
        if (v2 <= 1) {
            v3 = sub_141570690(a2);
            *(uint32_u *)a1->f0x8_64 = v3;
        }
    }
    return v1;
}
