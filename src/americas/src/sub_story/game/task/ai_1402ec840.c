#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ec840.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void sub_1402ec840(struct s_1402ec840_0 *a1, struct s_1402ec840_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v11, v12, v13, v15;
    uint32_t v2, v8;
    struct s_1402ec840_32 *v3, *v9, *v16, *v18;
    uint16_t v14;
    void *v17;

    if (a1->f0x70_32 - 3 <= 1) {
        return;
    }
    v1 = sub_144febb80(a2);
    *(uint128_t *)a1 = *(uint128_t *)(v1 + 48);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)(v1 + 64);
    v2 = a1->f0x68_32;
    a1->f0x94_32 = (a1->f0x94_32 & 0xfffffff8) + 1;
    sub_144e71130(v2);
    a1->f0x6e_16 = 0;
    a1->f0x70_32 = 0;
    v3 = (struct s_1402ec840_32 *)a1->f0x50_64;
    if (v3 == NULL) {
        a2->f0x618_64 = (uint64_t)&a1->f0x50_64;
    } else {
        memset(v3, 0, (uint32_t)a1->f0x6c_16 << 6);
        if (a1->f0x6c_16 == 0) {
            v4 = 0;
        } else {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a1->f0x50_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v4 = a1->f0x6c_16;
                v6 = v6 + 64;
            } while (v5 < v4);
        }
        v8 = a1->f0x70_32;
        a2->f0x618_64 = (uint64_t)&a1->f0x50_64;
        if (v8 == 3) {
            sub_144e71130(a1->f0x68_32);
            a1->f0x6e_16 = 0;
            a1->f0x70_32 = 0;
            v9 = (struct s_1402ec840_32 *)a1->f0x50_64;
            if (v9 == NULL) goto L_b10;
            memset(v9, 0, (uint32_t)a1->f0x6c_16 << 6);
            if (a1->f0x6c_16 == 0) {
                v4 = 0;
            } else {
                v10 = 0;
                v11 = 42;
                do {
                    v10 = v10 + 1;
                    v12 = a1->f0x50_64 + v11;
                    *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v12 = 0;
                    *(uint16_u *)(v12 - 2) = 0xffff;
                    v4 = a1->f0x6c_16;
                    v11 = v11 + 64;
                } while (v10 < v4);
            }
        }
        v13 = a1->f0x50_64;
        if (v13 != 0) goto L_b15;
    }
L_b10:
    sub_144ec6720();
    v14 = a1->f0x6c_16;
    v15 = (uint32_t)v14 << 6;
    v16 = (struct s_1402ec840_32 *)sub_144f97130(v15);
    if (v14 != 0 && v16 != NULL) {
        v17 = (void *)v16 + v15;
        v18 = v16;
        do {
            *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            v18->f0x20_64 = 0xffffffff00000000;
            v18->f0x28_16 = 0xffff;
            v18 = (void *)v18 + 64;
        } while (v18 != v17);
    }
    a1->f0x50_64 = (uint64_t)v16;
    sub_144ec6670();
    a1->f0x74_8 = 1;
    v4 = a1->f0x6c_16;
    v13 = a1->f0x50_64;
L_b15:
    sub_144f65500(a2->f0x0_64, v13, (uint16_t)v4, 0);
    *(ptr_u *)(a2->f0x0_64 + 16) = (void *)a1 + 80;
    sub_1400d0610(a2, 1); return;
}
