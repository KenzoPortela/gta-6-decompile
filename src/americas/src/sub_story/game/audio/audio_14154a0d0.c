#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154a0d0.h"

void sub_14154a0d0(uint64_t a1, struct s_14154a0e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14154a0e0(a2); return;
}

struct s_14154a0e0_0 *sub_14154a0e0(struct s_14154a0e0_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffffffffffff;
    a1->f0x10_16 = 0;
    a1->f0x12_8 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x14_64 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x2f_32 = 0;
    a1->f0x34_64 = 0x43fa000043fa0000;
    a1->f0x44_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x3f_32 = 0;
    a1->f0x48_64 = 0x3f0000003f000000;
    a1->f0x50_32 = 0x3e4ccccd;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = 1;
    a1->f0x78_64 = 0xffffffffffffffff;
    return a1;
}
