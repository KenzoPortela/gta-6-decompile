#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"

void sub_141d0b690(struct s_141d0b690_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = a1->f0x10_32;
    if (v1 < 0) {
        return;
    }
    v2 = ~(uint8_t)((uint32_t)1 << (a2 & 7)) & a1->f0xa84_8;
    a1->f0xa84_8 = v2;
    if (!(((uint32_t)v1 >> 22) & 1)) {
        return;
    }
    if (v2 != 0) {
        return;
    }
    a1->f0x10_32 = (uint32_t)v1 & 0x7fbfffff;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 22);
    }
    v3 = a1->f0x14_32;
    if (((uint8_t)v3 & 1) != 0) {
        a1->f0x14_32 = v3 & 0xfffffffe;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 32);
        }
    }
    v4 = a1->f0x10_32;
    if (!((v4 >> 23) & 1)) {
        a1->f0x10_32 = v4 | 0x800000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 23); return;
        }
    }
    return;
}
