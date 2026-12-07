#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ffc740.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct s_142ffc740_16 *sub_142ffc740(struct s_142ffc790_1 *a1)
{
    struct s_142ffc740_16 *v1;

    v1 = (struct s_142ffc740_16 *)sub_144f97130(96);
    if (v1 != NULL) {
        sub_145071840(v1);
        v1->f0x50_64 = 0xffffffff00000000;
        sub_142f8eb80(v1);
        sub_142ffc790(v1, a1);
    }
    return v1;
}

void sub_142ffc790(struct s_142ffc790_0 *a1, struct s_142ffc790_1 *a2)
{
    a1->f0xd_64 = a2->f0xd_64;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x30_64 = a2->f0x30_64;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = a2->f0x58_64;
    return;
}
