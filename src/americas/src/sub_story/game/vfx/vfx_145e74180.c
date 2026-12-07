#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74180.h"
#include "americas/src/sub_story/game/script/script_144875090.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

struct s_145e74180_0 *sub_145e74180(struct s_145e74180_0 *a1)
{
    a1->f0x16_8 = a1->f0x16_8 & 0xef;
    sub_14513ccb0((void *)a1 + 16, 0);
    a1->f0x18_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0xffffffffffffffff;
    a1->f0x48_64 = 0xfffcffff;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_16 = 0;
    return a1;
}
