#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd4a90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

uint64_t sub_144cd4a90(void *a1)
{
    struct s_144cd4a90_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;
    v256_t v12, v13, v14;

    v1 = *(ptr_u *)&g_14abbd520;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            memset(v3, 0, 656);
            memcpy(v3, a1 + 224, 272);
            memcpy(v3 + 272, a1 + 496, 272);
            v12 = *(v256_u *)(a1 + 112);
            v13 = *(v256_u *)(a1 + 144);
            v14 = *(v256_u *)(a1 + 192);
            *(v256_u *)(v3 + 608) = *(v256_u *)(a1 + 176);
            *(v256_u *)(v3 + 544) = v12;
            *(v256_u *)(v3 + 576) = v13;
            *(v256_u *)(v3 + 624) = v14;
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return (uint64_t)v3;
}
