#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434761a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_144b13020.h"

int32_t sub_1434761a0(struct s_1434761a0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct class_1466d6640 *v2, *v4;
    uint64_t v3;
    uint128_t local_38;

    v1 = a1->f0x68_32;
    v2 = (struct class_1466d6640 *)a1->f0x20_64;
    v3 = sub_14346d410(a1, ((struct s_14346d410_1 *)(((char *)((void *)a1)) + 576)));
    if ((uint8_t)v3 != 0) {
        v4 = v1 == 0 ? NULL : v2;
        sub_14346ff30(a1, a2);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
        ((struct class_1466d6640 *)(v4))->vf144(__noarg, &local_38);
        ((struct class_14640d590 *)((struct class_14640d590 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)a1)) + 496)));
        v3 = (uint32_t)v3;
    }
    return v3;
}
