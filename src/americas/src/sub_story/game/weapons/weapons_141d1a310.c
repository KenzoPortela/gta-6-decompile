#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a310.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/network/network_1459427c0.h"

void sub_141d1a310(struct s_141d1a310_0 *a1, void *a2)
{
    void *v1, *v6, *v13, *v14, *v22;
    struct s_141d1a310_0 *v2, *v3, *v18;
    uint64_t v4, v10, v17;
    struct s_1459427c0_0 *v5, *v9, *v11;
    uint128_t v7;
    uint32_t v8, v15, v16, v20, v21, v23, v24;
    struct s_141d1a310_32 *v12, *v19;

    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v1 = (void *)a1 + 8;
    v2 = a1;
    v3 = (void *)a1 + 24;
    v4 = 0xffffffffffffffe8;
    v5 = (void *)a1 + 32;
    for (;;) {
        v6 = (void *)v2 + 32;
        v7 = *(uint128_u *)v6;
        v8 = v2->f0x18_32;
        *(uint128_u *)v6 = 0;
        if (v8 < a1->f0x0_32) {
            v9 = v5;
            v10 = v4;
            do {
                v11 = (void *)v9 - 24;
                *(uint32_u *)((void *)v9 - 8) = *(uint32_u *)((void *)v9 - 32);
                sub_1459427c0(v9, v11);
                v9 = v11;
                v10 = v10 + 24;
            } while (v10 != 0);
            a1->f0x0_32 = v8;
            v12 = (struct s_141d1a310_32 *)a1->f0x10_64;
            if (v12 == NULL) {
                v13 = v1;
                v14 = (void *)a1 + 16;
                goto continue_b9;
            }
            v15 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v15 != 1) {
                v13 = v1;
                v14 = (void *)a1 + 16;
                goto continue_b9;
            }
            VCALL(v12, 1)(v12);
            v16 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v16 != 1) {
                v13 = v1;
                v14 = (void *)a1 + 16;
                goto continue_b9;
            }
            v13 = v1;
            v14 = (void *)a1 + 16;
        } else {
            v17 = *(uint32_u *)((void *)v3 - 24);
            v18 = v3;
            for (;;) {
                if (v8 >= (uint32_t)v17) break;
                v18->f0x0_32 = v17;
                v19 = (struct s_141d1a310_32 *)v18->f0x10_64;
                if (v19 == NULL) goto continue_b7;
                v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
                if (v20 != 1) goto continue_b7;
                VCALL(v19, 1)(v19);
                v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v19, 2)(v19);
                }
            continue_b7:
                v22 = (void *)v18 - 16;
                *(uint128_u *)((void *)v18 + 8) = *(uint128_u *)v22;
                *(uint128_u *)v22 = 0;
                v17 = *(uint32_u *)((void *)v18 - 48);
                v18 = (void *)v18 - 24;
            }
            v18->f0x0_32 = v8;
            v13 = (void *)v18 + 8;
            v12 = (struct s_141d1a310_32 *)v18->f0x10_64;
            if (v12 == NULL) {
                v14 = (void *)v18 + 16;
                goto continue_b9;
            }
            v23 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v23 != 1) {
                v14 = (void *)v18 + 16;
                goto continue_b9;
            }
            VCALL(v12, 1)(v12, v17);
            v24 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v24 != 1) {
                v14 = (void *)v18 + 16;
                goto continue_b9;
            }
            v14 = (void *)v18 + 16;
        }
        VCALL(v12, 2)(v12);
    continue_b9:
        *(uint64_u *)v13 = v7;
        *(uint64_u *)v14 = (uint64_t)(v7 >> 64);
        if ((void *)&v3->f0x18_32 != a2) {
            v2 = v3;
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
            v5 = (void *)v5 + 24;
        } else {
            break;
        }
    }
    return;
}
