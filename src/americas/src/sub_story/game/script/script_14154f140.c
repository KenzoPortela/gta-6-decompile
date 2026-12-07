#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154f140.h"
#include "americas/src/sub_story/game/scene/scene_14154f1e0.h"

void sub_14154f140(uint64_t a1, struct s_14154f150_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14154f150(a2); return;
}

struct s_14154f150_0 *sub_14154f150(struct s_14154f150_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_32 = 100;
    a1->f0x1c_8 = 0;
    sub_14154f1e0((void *)a1 + 40);
    a1->f0x98_32 = 0;
    a1->f0x124_32 = 0;
    a1->f0x13c_32 = 0;
    a1->f0x154_32 = 0;
    a1->f0xb0_8 = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 258) = v256(0, 0, 0, 0);
    return a1;
}
