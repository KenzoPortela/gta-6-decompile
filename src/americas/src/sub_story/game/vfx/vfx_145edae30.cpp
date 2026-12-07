#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145edae30.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"

struct s_145edae30_0 *sub_145edae30(struct s_145edae30_0 *a1)
{
    a1->f0x70_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x3e_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 120)), 0);
    a1->f0x88_32 = 0;
    a1->f0x8c_8 = 0;
    sub_1411505b0(((struct s_1411505b0_0 *)(((char *)((void *)a1)) + 144)));
    a1->f0x110_32 = 0x1ffff;
    ((struct class_14641c978 *)((struct class_14641c978 *)((uint64_t)a1 + 288)))->ctor_5();
    a1->f0x290_32 = 0xffffffff;
    a1->f0x294_16 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x2a4_8 = a1->f0x2a4_8 & 0xe0;
    a1->f0x2e0_32 = 0x1ffff;
    a1->f0x2e8_64 = 0xffffffff00000000;
    return a1;
}
