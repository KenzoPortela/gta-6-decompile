#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e272f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e272f0_0 *sub_143e272f0(struct s_143e272f0_0 *a1, struct s_143e272f0_1 *a2)
{
    uint32_t v1, v10, v15;
    void *v2, *v5, *v7, *v8, *v9, *v11, *v13, *v14, *v16, *v18;
    uint64_t v3, v4, v6, v12, v17;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v4 = sub_144d9c140(16, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = v2 + 64;
    a1->f0x0_32 = v1;
    v6 = 0;
    do {
        v7 = (void *)(v4 + v6);
        if (v7 == NULL) goto continue_b10;
        v8 = v5 + v6;
        *(uint64_u *)(v7 + 32) = *(uint64_u *)(v8 - 32);
        *(v256_u *)v7 = *(v256_u *)(v8 - 64);
        v9 = v7 + 40;
        *(uint128_u *)v9 = 0;
        v10 = *(uint32_u *)(v8 - 20);
        if (v10 != 0) {
            v11 = *(ptr_u *)(v8 - 16);
            v12 = (uint64_t)v10 << 2;
            v13 = (void *)sub_144d9c140(4, v12);
            *(ptr_u *)(v7 + 48) = v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v9 = v10;
            memcpy(v13, v11, v12);
            *(uint32_u *)(v7 + 44) = v10;
        }
        v14 = v7 + 56;
        *(uint128_u *)v14 = 0;
        v15 = *(uint32_u *)(v8 - 4);
        if (v15 == 0) goto continue_b10;
        v16 = *(ptr_u *)v8;
        v17 = (uint64_t)v15 << 2;
        v18 = (void *)sub_144d9c140(4, v17);
        *(ptr_u *)(v7 + 64) = v18;
        if (v18 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v14 = v15;
        memcpy(v18, v16, v17);
        *(uint32_u *)(v7 + 60) = v15;
    continue_b10:
        v6 = v6 + 80;
    } while (v3 != v6);
    a1->f0x4_32 = v1;
    return a1;
}
