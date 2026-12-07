#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e12c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"

void sub_1449e12c0(struct s_1449e12c0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x90e_16;
    if (v1 != (uint16_t)a2) {
        v2 = a1->f0x10_64;
        if (((v2 == 0) | (uint8_t)(((uint32_t)a2 & 0x40) >> 6) | (((uint8_t)v1 & 0x40) == 0)) == 0) {
            sub_14104b360((void *)a1 + 1952, v2);
        }
        a1->f0x90e_16 = a2;
    }
    return;
}
