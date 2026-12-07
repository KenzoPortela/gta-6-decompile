#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a700.h"

void *sub_14461a700(struct s_14461a700_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1->f0x0_32 == a2 && a1->f0x4_32 == a3), 1)) {
        return (void *)a1;
    }
    if (a1->f0x10_32 == a2 && a1->f0x14_32 == a3) {
        return (void *)a1 + 16;
    }
    if (a1->f0x20_32 == a2 && a1->f0x24_32 == a3) {
        return (void *)a1 + 32;
    }
    if (a1->f0x30_32 == a2 && a1->f0x34_32 == a3) {
        return (void *)a1 + 48;
    }
    if (a1->f0x40_32 == a2 && a1->f0x44_32 == a3) {
        return (void *)a1 + 64;
    }
    if (a1->f0x50_32 == a2 && a1->f0x54_32 == a3) {
        return (void *)a1 + 80;
    }
    if (a1->f0x60_32 == a2 && a1->f0x64_32 == a3) {
        return (void *)a1 + 96;
    }
    a1 = ((a3 ^ a1->f0x74_32) | (a2 ^ a1->f0x70_32)) == 0 ? (void *)a1 + 112 : NULL;
    return (void *)a1;
}
