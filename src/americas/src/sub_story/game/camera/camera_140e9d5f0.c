#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

struct s_140e9d5f0_0 *sub_140e9d5f0(struct s_140e9d5f0_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    sub_14528eee0((void *)a1 + 128);
    a1->f0x98_64 = 0x101ffffffff;
    a1->f0xa0_32 = 0x3f800000;
    a1->f0xa4_8 = 128;
    return a1;
}
