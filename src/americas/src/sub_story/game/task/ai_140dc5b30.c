#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc5b30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140dc5b30(struct s_140dc5b30_0 *a1)
{
    void *v1, *v8, *v15, *v22, *v23;
    uint32_t v2, v6, v7, v9, v13, v14, v16, v20, v21;
    uint64_t v3, v4, v10, v11, v17, v18;
    struct s_140dc5b30_32 *v5;
    struct s_140dc5b30_33 *v12;
    struct s_140dc5b30_34 *v19;

    v1 = (void *)a1->f0x548_64;
    v2 = a1->f0x544_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4 + 8);
            if (v5 == NULL) goto continue_b15;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b15;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b15:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x548_64;
    }
    a1->f0x544_32 = 0;
    if ((uint64_t)a1 + 1360 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x540_32 = 16;
    a1->f0x548_64 = 0;
    v8 = (void *)a1->f0x338_64;
    v9 = a1->f0x334_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + v11 + 8);
            if (v12 == NULL) goto continue_b31;
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 != 1) goto continue_b31;
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        continue_b31:
            v11 = v11 + 16;
        } while (v10 != v11);
        v8 = (void *)a1->f0x338_64;
    }
    a1->f0x334_32 = 0;
    if ((uint64_t)a1 + 832 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x330_32 = 32;
    a1->f0x338_64 = 0;
    v15 = (void *)a1->f0x128_64;
    v16 = a1->f0x124_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 4;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v15 + v18 + 8);
            if (v19 == NULL) goto continue_b37;
            v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
            if (v20 != 1) goto continue_b37;
            VCALL(v19, 1)(v19);
            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        continue_b37:
            v18 = v18 + 16;
        } while (v17 != v18);
        v15 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if ((uint64_t)a1 + 304 != (uint64_t)v15 && v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x120_32 = 32;
    a1->f0x128_64 = 0;
    a1->f0x94_32 = 0;
    v22 = (void *)a1->f0x98_64;
    if ((uint64_t)a1 + 160 != (uint64_t)v22 && v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x90_32 = 32;
    a1->f0x98_64 = 0;
    a1->f0x4_32 = 0;
    v23 = (void *)a1->f0x8_64;
    if (((v23 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v23)) == 0) {
        sub_144d9c130(v23);
    }
    a1->f0x0_32 = 32;
    a1->f0x8_64 = 0;
    return;
}
