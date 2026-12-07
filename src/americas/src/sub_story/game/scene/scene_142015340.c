#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142015340.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142015340(uint32_t a1)
{
    void *v1, *v3, *v5, *v10, *v11;
    uint32_t v2;
    uint64_t v4, v9;
    v256_t v6, v7, v8, v12;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 0x28c0);
    v2 = *(uint32_u *)&g_14909ead4;
    v3 = *(ptr_u *)&g_14909ead8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 0x28c0 + (uint64_t)v3;
        v5 = v1;
        do {
            if (v5 == NULL) goto continue_b6;
            v6 = *(v256_u *)v3;
            v7 = *(v256_u *)(v3 + 32);
            *(v256_u *)(v5 + 48) = *(v256_u *)(v3 + 48);
            *(v256_u *)(v5 + 32) = v7;
            *(v256_u *)v5 = v6;
            *(uint128_t *)(v5 + 80) = *(uint128_t *)(v3 + 80);
            *(uint128_t *)(v5 + 96) = *(uint128_t *)(v3 + 96);
            v8 = *(v256_u *)(v3 + 128);
            *(v256_u *)(v5 + 112) = *(v256_u *)(v3 + 112);
            *(v256_u *)(v5 + 128) = v8;
            *(uint128_t *)(v5 + 160) = *(uint128_t *)(v3 + 160);
            v9 = 288;
            do {
                v10 = v3 + v9;
                v11 = v5 + v9;
                *(v256_u *)(v11 - 112) = *(v256_u *)(v10 - 112);
                *(uint128_t *)(v11 - 80) = *(uint128_t *)(v10 - 80);
                *(uint128_t *)(v11 - 64) = *(uint128_t *)(v10 - 64);
                v12 = *(v256_u *)(v10 - 48);
                *(v256_u *)(v11 - 32) = *(v256_u *)(v10 - 32);
                *(v256_u *)(v11 - 48) = v12;
                *(v256_u *)v11 = *(v256_u *)v10;
                *(uint8_t *)(v11 + 32) = *(uint8_t *)(v10 + 32);
                v9 = v9 + 160;
            } while (v9 != 0x2920);
            *(uint64_u *)(v5 + 0x28b0) = *(uint64_u *)(v3 + 0x28b0);
        continue_b6:
            v3 = v3 + 0x28c0;
            v5 = v5 + 0x28c0;
        } while ((uint64_t)v3 != v4);
        v3 = *(ptr_u *)&g_14909ead8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14909ead8 = v1;
    *(uint32_u *)&g_14909ead0 = a1;
    return;
}
