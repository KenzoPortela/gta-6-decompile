#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144477c40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141817dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_144477c40(struct s_144477c40_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v7, v8;
    uint128_t v2;
    uint64_t v3, v6, v10, v11, v14, v15;
    struct s_144477c40_32 *v4;
    void *v9, *v12, *v13, *v16;

    v1 = a5;
    v2 = *(uint128_u *)a3;
    v3 = sub_141817dd0(a4, a6, a1->f0x0_64, *(uint64_u *)a1->f0x8_64);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_144477c40_32 *)a1->f0x10_64;
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v3 = v5;
        v6 = v4->f0x8_64;
    } else {
        v7 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v6 = sub_144d9c140(4, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
        v8 = v4->f0x4_32;
        if (v8 != 0) {
            v9 = (void *)v4->f0x8_64;
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            v11 = 0;
            do {
                v12 = (void *)(v6 + v11);
                if (v12 != NULL) {
                    v13 = v9 + v11;
                    *(uint64_u *)(v12 + 16) = *(uint64_u *)(v13 + 16);
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                }
                v11 = v11 + 24;
            } while (v10 != v11);
        }
        v14 = v4->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v4->f0x8_64 = v6;
        v4->f0x0_32 = v7;
        v3 = v4->f0x4_32;
    }
    v4->f0x4_32 = v3 + 1;
    if (v6 != 0) {
        v15 = (uint32_t)v3;
        v16 = (void *)(v6 + v15 * 24);
        *(uint128_u *)v16 = v2;
        *(uint32_u *)(v16 + 16) = a4;
        *(uint32_u *)(v16 + 20) = v1;
        v3 = v15 * 3;
    }
    return v3;
}
