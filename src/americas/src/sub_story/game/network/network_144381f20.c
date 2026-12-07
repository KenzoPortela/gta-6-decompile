#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381f20.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/audio/audio_141c7ed60.h"

void *sub_144381f20(void *a1, struct s_144381f20_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_144381f20_1 *v4;
    uint32_t local_2c;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    *(uint64_u *)a1 = 0;
    a2->f0x8_8 = 1;
    a2->f0x18_32 = a3;
    a2->f0x1c_32 = a4;
    sub_14039bda0(&local_2c, v1);
    a2->f0x20_32 = local_2c;
    *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)v3;
    *(uint128_t *)((void *)a2 + 64) = *(uint128_t *)v2;
    v4 = *(ptr_u *)a1;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
