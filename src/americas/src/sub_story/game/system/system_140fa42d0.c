#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa42d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"

struct s_140fa42d0_0 *sub_140fa42d0(struct s_140fa42d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_140fa42d0_32 *v1;

    a1->f0x0_64 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = 0;
    a1->f0x50_64 = a2;
    *(uint128_u *)((void *)a1 + 88) = 0;
    *(uint128_u *)((void *)a1 + 100) = 0;
    a1->f0x74_64 = 0x3f400000;
    a1->f0x7c_8 = 0;
    v1 = *(ptr_u *)&g_148420810;
    a1->f0x7a_16 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    sub_140fa4330(a1, 1);
    return a1;
}
