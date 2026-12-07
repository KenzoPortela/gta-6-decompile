#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/audio/audio_1411550a0.h"
#include "americas/src/sub_story/game/audio/audio_141157e90.h"

int32_t sub_145dafbd0(struct s_145dafbd0_0 *a1, struct s_1411550a0_0 *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    ((__regs_t (*)(FD_ANYARGS))sub_1411550a0)(a2, 1, (a3 & 0xffffffffffffff00) | 1,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a1->f0x80_64;
        VCALL(v2, 8)(v2, a2, 0);
        VCALL(&a1->f0x68_64, 5)((void *)a1 + 104);
        sub_141157e90(a1->f0x8_64);
    }
    return v1;
}
