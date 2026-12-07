#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a58500.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b800.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"

struct s_145a58500_0 *sub_145a58500(struct s_145a58500_0 *a1)
{
    sub_144e52b50(a1);
    sub_144e52b50((void *)a1 + 40);
    sub_145a58550((void *)a1 + 80);
    a1->f0xc0_32 = 0;
    a1->f0xc4_32 = 0;
    a1->f0xcc_32 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc8_32 = 1;
    return a1;
}

struct s_145a58550_0 *sub_145a58550(struct s_145a58550_0 *a1)
{
    a1->f0x10_64 = 127;
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x18_32 = 0;
    a1->f0x24_32 = 1000;
    a1->f0x28_8 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x0_64 = sub_141662430(1);
    a1->f0x48_64 = 127;
    a1->f0x40_64 = 0xffffffff00000000;
    a1->f0x50_32 = 0;
    a1->f0x5c_32 = 1000;
    a1->f0x60_8 = 0;
    a1->f0x64_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x38_64 = sub_141662430(1);
    return a1;
}
