#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e48c90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140072cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t sub_142e48c90(void *a1)
{
    void *v1, *v3, *v12;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_142e48c90_32 *v4;
    bool v9;
    uint32_t v10;

    v1 = (void *)sub_144e8f430(*(uint64_u *)a1 + 16, *(uint32_u *)&g_14999ae44);
    if (v1 != NULL) {
        v2 = (uint64_t)v1;
        *(uint128_t *)(v1 + 16) = *(uint128_t *)(a1 + 16);
        return v2;
    }
    v3 = *(ptr_u *)a1;
    sub_144e8f430(v3 + 16, *(uint32_u *)&g_14999ae44);
    v4 = *(ptr_u *)&g_14999ae30;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v1 = v12 + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v1);
            }
            *(uint128_t *)v1 = 0;
            *(ptr_u *)v1 = (void *)&g_14659d860;
            *(uint64_u *)(v1 + 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v1 + 24) = 0x7f7fffff7f7fffff;
            v2 = sub_145290d80(sub_144e3bfa0(v3), v1);
            *(uint128_t *)(v1 + 16) = *(uint128_t *)(a1 + 16);
            return v2;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
