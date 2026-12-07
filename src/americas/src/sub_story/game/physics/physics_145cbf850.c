#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cbf850.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/script/script_140c99b00.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cbf850(struct s_145cbf850_0 *a1, uint32_t a2)
{
    struct s_140c99b00_0 *v1, *v3;
    uint32_t v2, v11;
    uint64_t v4, v5, v13, v16;
    void *v6, *v7, *v10, *v12, *v14, *v15;
    v256_t v8, v9;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140c99b00_0 *)sub_144d9c140(16, (uint64_t)a2 * 336);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140c99b00_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 336;
        local_70 = (uint64_t)v1;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 == NULL) goto continue_b8;
            v7 = (void *)v3 + v5;
            v8 = *(v256_u *)v7;
            *(v256_u *)(v6 + 16) = *(v256_u *)(v7 + 16);
            *(v256_u *)v6 = v8;
            *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 + 48);
            *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 + 64);
            *(uint128_t *)(v6 + 80) = *(uint128_t *)(v7 + 80);
            *(uint128_t *)(v6 + 96) = *(uint128_t *)(v7 + 96);
            *(uint128_t *)(v6 + 112) = *(uint128_t *)(v7 + 112);
            *(uint128_t *)(v6 + 128) = *(uint128_t *)(v7 + 128);
            v9 = *(v256_u *)(v7 + 144);
            *(v256_u *)(v6 + 208) = *(v256_u *)(v7 + 208);
            *(v256_u *)(v6 + 144) = v9;
            *(uint32_u *)(v6 + 240) = *(uint32_u *)(v7 + 240);
            *(v256_u *)(v6 + 176) = *(v256_u *)(v7 + 176);
            v10 = v6 + 248;
            *(uint128_u *)v10 = 0;
            v11 = *(uint32_u *)(v7 + 252);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v7 + 256);
                local_68 = (uint64_t)v12;
                v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                local_60 = v13;
                sub_1425ad5e0(v10, v11);
                memcpy(*(uint64_u *)(v6 + 256), v12, v13);
                *(uint32_u *)(v6 + 252) = v11;
            }
            v14 = v6 + 296;
            *(v256_u *)(v6 + 264) = *(v256_u *)(v7 + 264);
            *(uint128_u *)v14 = 0;
            sub_1403e1ac0(v14, v7 + 296);
            v15 = v6 + 312;
            *(uint128_u *)v15 = 0;
            sub_1403e1ac0(v15, v7 + 312);
        continue_b8:
            v5 = v5 + 336;
        } while (v4 != v5);
        do {
            sub_140c99b00(v3);
            v3 = (void *)v3 + 336;
            v4 = v4 - 336;
        } while (v4 != 0);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
