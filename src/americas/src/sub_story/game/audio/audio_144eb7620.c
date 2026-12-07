#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb7620.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"

void sub_144eb7620(struct s_144eb7620_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint8_t v3, v6;
    uint8_t local_28;

    sub_144eb7710((void *)a1 + 1264);
    local_28 = 0;
    v1 = a1->f0x190_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + (v2 << 2) + 446) & 4) == 0) goto continue_b3;
        v3 = *(uint8_t *)((void *)a1 + v2 + 408);
        if (v3 == 3 || v3 == 255) {
            sub_144e74b90(*(uint64_u *)((void *)a1 + (v2 << 3) + 160), (rdx & 0xffffffffffffff00) | 18, (r8 & 0xffffffffffffff00) | 3);
            rdx = __clobbered_rdx;
            r8 = __clobbered_r8;
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v1 != v2);
    v4 = a1->f0x190_32;
    local_28 = 0;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + (v5 << 2) + 444) & 8) == 0) goto continue_b10;
        v6 = *(uint8_t *)((void *)a1 + v5 + 408);
        if (v6 == 255 || v6 == 3) {
            sub_144e74b90(*(uint64_u *)((void *)a1 + (v5 << 3) + 160), (rdx & 0xffffffffffffff00) | 3, (r8 & 0xffffffffffffff00) | 3);
            rdx = __clobbered_rdx;
            r8 = __clobbered_r8;
        }
    continue_b10:
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}
