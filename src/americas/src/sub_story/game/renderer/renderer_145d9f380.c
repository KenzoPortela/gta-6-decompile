#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f380.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

struct s_145d9f380_0 *sub_145d9f380(struct s_145d9f380_0 *a1)
{
    sub_1407cc710(a1);
    a1->f0x8_64 = 0x3f490fd83f400000;
    a1->f0x10_64 = 0;
    sub_1407cc710((void *)a1 + 24);
    a1->f0x20_64 = 0x3f490fd83f800000;
    a1->f0x28_64 = 0;
    sub_1407cc710((void *)a1 + 48);
    a1->f0x38_64 = 0x3f490fd83f800000;
    a1->f0x40_64 = 0;
    a1->f0x48_8 = 0;
    sub_1407cc710((void *)a1 + 76);
    a1->f0x54_64 = 0x3f19999a3f490fd8;
    *(uint128_u *)((void *)a1 + 96) = 0;
    a1->f0x70_32 = 0x3f19999a;
    *(uint128_u *)((void *)a1 + 120) = 0;
    return a1;
}
