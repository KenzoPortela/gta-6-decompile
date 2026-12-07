#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b96b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1406b96b0(struct s_1406b96b0_0 *a1, struct s_1406b96b0_1 *a2)
{
    uint32_t v1, v2, v6, v11, v12;
    void *v3, *v4, *v5, *v7, *v9, *v13, *v14, *v15, *v16;
    uint64_t v8;
    struct s_1406b96b0_32 *v10;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else if (a2->f0x0_32 > 16) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 < v1) {
            v3 = (void *)a1 + 16;
            v4 = (void *)a1->f0x8_64;
            if (((v4 == NULL) | (v3 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_32 = 16;
            if (v1 < 17) {
                v5 = v3;
            } else {
                v5 = (void *)sub_144d9c140(8, (uint64_t)v1 << 4);
                a1->f0x8_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    a1->f0x8_64 = (uint64_t)v3;
                    v5 = v3;
                }
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v2 = 0;
                goto L_b11;
            }
            v7 = (void *)a2->f0x8_64;
            v8 = ((uint64_t)v6 << 4) + (uint64_t)v7;
        } else {
            v7 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v8 = ((uint64_t)v1 << 4) + (uint64_t)v7;
        }
        v9 = v7;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
            }
            v9 = v9 + 16;
            v5 = v5 + 16;
        } while ((uint64_t)v9 != v8);
        do {
            v10 = *(ptr_u *)(v7 + 8);
            if (v10 == NULL) goto continue_b9;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 != 1) goto continue_b9;
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10, a2);
            }
        continue_b9:
            v7 = v7 + 16;
        } while ((uint64_t)v7 != v8);
        v2 = a2->f0x4_32;
    }
L_b11:
    v13 = (void *)a1 + 16;
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v14 = (void *)a1->f0x8_64;
    if (v13 != v14 && v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = (uint64_t)v13;
    v15 = (void *)a2 + 16;
    v16 = (void *)a2->f0x8_64;
    if (v15 != v16) {
        a1->f0x8_64 = (uint64_t)v16;
        a2->f0x8_64 = (uint64_t)v15;
    }
    a2->f0x0_32 = 16;
    return;
}
