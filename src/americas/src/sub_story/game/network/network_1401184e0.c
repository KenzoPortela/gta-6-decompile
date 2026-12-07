#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_1405e17f0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_1401184e0(struct s_1401184e0_0 *a1, void *a2)
{
    struct s_1401184e0_33 *v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_1401184e0_33 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x938_32);
    if (v1 != NULL && v1->f0xa0_8 == 1) {
        v2 = *(uint128_t *)((void *)v1 + 128);
        v3 = v1->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        local_28 = v2;
        sub_1405e17f0(v3, &local_28, a2, (uint32_t)(uint16_t)v4 | 0x10000);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 1632);
    }
    return;
}
