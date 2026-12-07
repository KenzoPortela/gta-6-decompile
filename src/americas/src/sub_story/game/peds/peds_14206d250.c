#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d250.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/stats/stats_1418be980.h"

uint64_t sub_14206d250(struct s_14206d250_0 *a1, uint8_t a2)
{
    void *rax;
    uint32_t v1, v2;

    if (a2 == 0 || a1->f0x575_8 == 0) {
        rax = (void *)a1->f0x8_64;
        if (rax != NULL) {
            v1 = a1->f0x4f8_32;
            if ((v1 & 5) == 1) {
                v2 = (v1 & 0xffffffb8) | 2;
                a1->f0x4f8_32 = v2;
                return ((uint64_t (*)(FD_ANYARGS))sub_1418be980)(rax, (uint8_t)v2);
            }
        }
    }
    return   (uint64_t)rax;
}
