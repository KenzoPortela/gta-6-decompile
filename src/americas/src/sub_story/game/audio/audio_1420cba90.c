#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cba90.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d3210.h"

void *sub_1420cba90(void *a1, struct s_1420cba90_1 *a2, uint32_t a3, void *a4)
{
    struct s_1420cba90_1 *v1;
    uint32_t local_24;

    *(uint64_u *)a1 = 0;
    a2->f0x8_16 = 0;
    sub_14039bda0(&local_24, a3);
    a2->f0x10_32 = local_24;
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)a4;
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
