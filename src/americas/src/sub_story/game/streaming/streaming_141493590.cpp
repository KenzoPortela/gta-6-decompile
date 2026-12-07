#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141493590.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/weapons/weapons_1414935e0.h"

struct s_141493590_0 *sub_141493590(struct s_141493590_0 *a1)
{
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)a1 + 16)))->ctor();
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0x1ffff;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_8 = 0;
    a1->f0x84_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 116) = 0;
    a1->f0x88_32 = 0x1ffff;
    *(uint128_t *)a1 = 0;
    return a1;
}
