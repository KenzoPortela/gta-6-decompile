#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"

uint128_t sub_14264ec80(uint128_t a1, struct s_14264ec80_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a2 + 24) = 0xff7fffffff7fffff;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return a1;
}
