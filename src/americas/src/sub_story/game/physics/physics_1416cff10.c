#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cff10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416cff10(struct s_1416cff10_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10, v16, v17;
    int64_t v2;
    void *v7, *v11, *v15;
    int32_t v8;
    struct s_1416cff10_32 *v12;
    uint32_t v13, v14;

    if ((int32_t)a1->f0x1c4_32 >= 1) {
        v1 = 56;
        v2 = 0;
        do {
            sub_140c2e1d0(a1->f0x1c8_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 72;
        } while (v2 < (int32_t)a1->f0x1c4_32);
    }
    a1->f0x204_32 = 0;
    v3 = a1->f0x208_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    a1->f0x1f4_32 = 0;
    v4 = a1->f0x1f8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v5 = a1->f0x1e8_64;
    a1->f0x1e4_32 = 0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1d4_32 = 0;
    v6 = a1->f0x1d8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d8_64 = 0;
    v7 = (void *)a1->f0x1c8_64;
    v8 = a1->f0x1c4_32;
    if (v8 != 0) {
        v9 = ((int64_t)v8 << 3) + ((int64_t)v8 << 6);
        v10 = 0;
        do {
            v11 = v7 + v10;
            v12 = *(ptr_u *)(v11 + 64);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            *(uint32_u *)(v11 + 44) = 0;
            v15 = v11 + 48;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v11 + 40) = 0;
            *(uint64_u *)v15 = 0;
            v10 = v10 + 72;
        } while (v9 != v10);
        v7 = (void *)a1->f0x1c8_64;
    }
    a1->f0x1c4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x124_32 = 0;
    v17 = a1->f0x128_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    return;
}
