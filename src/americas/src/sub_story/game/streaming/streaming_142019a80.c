#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019a80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_1411259f0.h"

int8_t sub_142019a80(uint64_t a1, uint64_t a2, struct s_142019a80_2 *a3)
{
    uint64_t rax;
    uint64_t v1;

    if (a3 == NULL) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)((uint32_t)a2 == 1);
        return rax;
    }
    if (a3->f0x10_32 == 373) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    v1 = sub_1411259f0(a1, a3);
    rax = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return rax;
    }
    a2 = (uint32_t)a2;
    rax = (rax & 0xffffffffffffff00) | (uint8_t)((uint32_t)a2 == 1);
    return rax;
}
