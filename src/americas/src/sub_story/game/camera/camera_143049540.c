#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143049540.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"

void sub_143049540(struct s_143049540_0 *a1)
{
    struct s_143049540_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint128_t local_18;

    v1 = (struct s_143049540_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x1b0_16 >= 2048) {
        v2 = v1->f0xd8_32;
        v3 = a1->f0x20_32;
        v4 = a1->f0x24_32;
        local_18 = *(uint128_t *)((void *)a1 + 16);
        sub_140681030((void *)v1 + 400, v1->f0x10_64, &local_18, v3, v4, 0x81007, v2, 0);
    }
    return;
}
