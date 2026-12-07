#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143141400.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143141400(struct s_143141400_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v14, v15;
    struct s_143141400_32 *v7;
    bool v13;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = a1->f0xb0_32;
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    local_50 = (uint64_t)&a1->f0xb0_32;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = v8;
                do {
                    v11 = *(ptr_u *)v9;
                    if (v11 != NULL) {
                        sub_14024d710(*(uint64_u *)v11);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                        v10 = v7->f0xc_32;
                    }
                    *(uint64_u *)v9 = 0;
                    v9 = v9 + 8;
                } while ((uint64_t)v9 != ((uint64_t)v10 << 3) + v7->f0x10_64);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b21;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b21;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b21:
            v14 = (uint64_t)(v12 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v12 & 0xf) * 24;
            v7 = (struct s_143141400_32 *)(v14 + 16);
            v4 = v12;
        } while (v14 != (uint64_t)(a1->f0xb0_32 & 0xfffffff) * 400 + a1->f0xb8_64);
    }
    sub_140c7bd70(local_50);
    v15 = a1->f0xb8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xb8_64 = 0;
    a1->f0xb0_32 = 0;
    sub_140644920(local_48);
    return;
}
