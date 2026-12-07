#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b33c0.h"
#include "americas/src/sub_story/game/audio/audio_14062f2a0.h"

void sub_1455b33c0(struct s_1455b33c0_0 *a1)
{
    struct s_1455b33c0_32 *v1;
    uint32_t v2;

    a1->f0x0_64 = 0x41f0000040a00000;
    v1 = *(ptr_u *)&g_14a952360;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(v256_u *)&a1->f0x8_32 = *(v256_t *)&g_146164660;
        *(v256_u *)&a1->f0x28_32 = v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000);
        *(v256_u *)&a1->f0x48_32 = *(v256_t *)&g_146164680;
        *(v256_u *)&a1->f0x68_32 = *(v256_t *)&g_1461646a0;
        *(v256_u *)&a1->f0x88_32 = *(v256_t *)&g_1461646c0;
        *(uint64_u *)&a1->f0xa8_32 = 0x4134000041340000;
        *(uint64_u *)((void *)a1 + 176) = 0x410c0000410c0000;
        a1->f0xb8_64 = 0x40c8000040c80000;
        a1->f0xc0_32 = 0x40a00000;
        v2 = 0x40a00000;
    } else {
        a1->f0x8_32 = v1->f0x18_32;
        a1->f0x48_32 = v1->f0x58_32;
        a1->f0x88_32 = v1->f0x98_32;
        a1->f0xc_32 = v1->f0x1c_32;
        a1->f0x4c_32 = v1->f0x5c_32;
        a1->f0x8c_32 = v1->f0x9c_32;
        a1->f0x10_32 = v1->f0x20_32;
        a1->f0x50_32 = v1->f0x60_32;
        a1->f0x90_32 = v1->f0xa0_32;
        a1->f0x14_32 = v1->f0x24_32;
        a1->f0x54_32 = v1->f0x64_32;
        a1->f0x94_32 = v1->f0xa4_32;
        a1->f0x18_32 = v1->f0x28_32;
        a1->f0x58_32 = v1->f0x68_32;
        a1->f0x98_32 = v1->f0xa8_32;
        a1->f0x1c_32 = v1->f0x2c_32;
        a1->f0x5c_32 = v1->f0x6c_32;
        a1->f0x9c_32 = v1->f0xac_32;
        a1->f0x20_32 = v1->f0x30_32;
        a1->f0x60_32 = v1->f0x70_32;
        a1->f0xa0_32 = v1->f0xb0_32;
        a1->f0x24_32 = v1->f0x34_32;
        a1->f0x64_32 = v1->f0x74_32;
        a1->f0xa4_32 = v1->f0xb4_32;
        a1->f0x28_32 = v1->f0x38_32;
        a1->f0x68_32 = v1->f0x78_32;
        a1->f0xa8_32 = v1->f0xb8_32;
        a1->f0x2c_32 = v1->f0x3c_32;
        a1->f0x6c_32 = v1->f0x7c_32;
        a1->f0xac_32 = v1->f0xbc_32;
        a1->f0x30_32 = v1->f0x40_32;
        a1->f0x70_32 = v1->f0x80_32;
        a1->f0xb0_32 = v1->f0xc0_32;
        a1->f0x34_32 = v1->f0x44_32;
        a1->f0x74_32 = v1->f0x84_32;
        a1->f0xb4_32 = v1->f0xc4_32;
        a1->f0x38_32 = v1->f0x48_32;
        a1->f0x78_32 = v1->f0x88_32;
        a1->f0xb8_32 = v1->f0xc8_32;
        a1->f0x3c_32 = v1->f0x4c_32;
        a1->f0x7c_32 = v1->f0x8c_32;
        a1->f0xbc_32 = v1->f0xcc_32;
        a1->f0x40_32 = v1->f0x50_32;
        a1->f0x80_32 = v1->f0x90_32;
        a1->f0xc0_32 = v1->f0xd0_32;
        a1->f0x44_32 = v1->f0x54_32;
        a1->f0x84_32 = v1->f0x94_32;
        v2 = v1->f0xd4_32;
    }
    a1->f0xc4_32 = v2;
    return;
}
