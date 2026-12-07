#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314c5f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14314c5f0(struct s_14314c5f0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v9, v11, v17;
    int32_t v3;
    uint64_t v4, v5, v12, v13, v19;
    void *v6, *v10, *v16;
    struct s_14314c5f0_32 *v7, *v8;
    struct s_14314c5f0_33 *v14, *v15;
    struct s_14314c5f0_34 *v18;

    v1 = a1->f0x988_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x988_32 = v3;
        a1->f0x980_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x980_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x997_8 = 1;
        v2 = v3;
    }
    v5 = a2 % v2;
    v6 = (void *)a1->f0x980_64;
    v7 = *(ptr_u *)(v6 + (v5 << 3));
    v8 = v7;
    while (v8 != NULL) {
        if (v8->f0x0_32 == a2) {
            v8->f0x4_32 = as_u32(a3);
            return;
        }
        v8 = (struct s_14314c5f0_32 *)v8->f0x8_64;
    }
    v9 = a1->f0x990_32 + 1;
    a1->f0x990_32 = v9;
    if (v9 != v2 || a1->f0x997_8 == 0) {
        v10 = v6;
    } else {
        v11 = (uint32_t)sub_1400f6200(v2);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v6 + (v13 << 3));
            while (v14 != NULL) {
                v15 = (struct s_14314c5f0_33 *)v14->f0x8_64;
                v16 = v10 + ((uint64_t)(v14->f0x0_32 % v11) << 3);
                v14->f0x8_64 = *(uint64_u *)v16;
                *(ptr_u *)v16 = v14;
                v14 = v15;
            }
            v13 = v13 + 1;
        } while (v13 != v2);
        a1->f0x988_32 = v11;
        if (v6 == NULL) {
            v17 = v11;
        } else {
            sub_144d9c130(v6);
            v17 = a1->f0x988_32;
        }
        a1->f0x980_64 = (uint64_t)v10;
        v5 = a2 % v17;
        v7 = *(ptr_u *)(v10 + (v5 << 3));
    }
    v18 = (struct s_14314c5f0_34 *)sub_144f97130(16);
    if (v18 != NULL) {
        v18->f0x0_32 = a2;
        v18->f0x4_32 = 0;
        v18->f0x8_64 = (uint64_t)v7;
    }
    v19 = v5 << 3;
    *(ptr_u *)(v10 + v19) = v18;
    v8 = *(ptr_u *)(a1->f0x980_64 + v19);
    v8->f0x4_32 = as_u32(a3);
    return;
}
