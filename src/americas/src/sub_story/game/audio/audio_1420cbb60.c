#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cbb60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"

void *sub_1420cbb60(void *a1, struct s_1420cbb60_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1420cbb60_1 *v2;
    uint32_t local_2c;

    v1 = (void *)a5;
    *(uint64_u *)a1 = 0;
    a2->f0x8_8 = 0;
    sub_14039bda0(&local_2c, a3);
    a2->f0x18_32 = local_2c;
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)v1;
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
