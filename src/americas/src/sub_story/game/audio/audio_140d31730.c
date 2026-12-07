#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d31730.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_140d31730(struct s_140d31730_0 *a1)
{
    if (a1->f0xa0_32 != -1) {
        a1->f0xa0_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0x40_32 != -1), 0)) {
        a1->f0x40_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0x58_32 != 0), 0)) {
        a1->f0x58_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x70_32 != 0), 0)) {
        a1->f0x70_32 = 0;
    }
    if (a1->f0x88_32 != 0) {
        a1->f0x88_32 = 0;
    }
    if (a1->f0x338_32 != 0) {
        a1->f0x338_32 = 0;
    }
    a1->f0xc4_32 = 0;
    a1->f0xe4_32 = 0;
    a1->f0x104_32 = 0x4479c000;
    a1->f0x124_32 = 0;
    a1->f0x144_32 = 0x3f800000;
    a1->f0x164_32 = 0;
    a1->f0xa8_32 = 0;
    if (__builtin_expect(!!(a1->f0x368_32 != 0), 0)) {
        a1->f0x368_32 = 0;
    }
    a1->f0x370_32 = 0;
    if (a1->f0x350_32 != 0) {
        a1->f0x350_32 = 0;
    }
    a1->f0x374_64 = 5;
    return;
}
