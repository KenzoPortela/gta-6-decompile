#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145429710.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145429710(struct s_145429710_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v14;
    void *v2, *v12, *v13, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32;
    uint64_t v6, v9, v11, v15, v16;
    struct s_145429710_32 *v7;
    struct s_145429710_33 *v8;

    sub_14094a720((void *)a1 + 752);
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (struct s_145429710_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = *(uint64_u *)(v8->f0x0_64 + 24);
                if (v9 == (uint64_t)class_1463cb390__vf3) {
                    class_1463cb390__vf3((struct class_1463cb390 *)v8, 1);
                } else if (v9 == (uint64_t)class_1463cb350__vf3) {
                    class_1463cb350__vf3((struct class_1463cb350 *)v8, 1);
                } else if (v9 == (uint64_t)class_1463cb3d0__vf3) {
                    class_1463cb3d0__vf3((struct class_1463cb3d0 *)v8, 1);
                } else {
                    ((fn_t)v9)(v8, 1, v6);
                }
                v7->f0x8_64 = 0;
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b17;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b17:
            v6 = (v10 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_145429710_32 *)(v11 + 16);
            v4 = v10;
        } while (v11 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    }
    sub_14094b3c0((void *)a1 + 1376);
    sub_14094ab00((void *)a1 + 760);
    a1->f0xa8_64 = 24;
    a1->f0x1c_32 = 0;
    v12 = (void *)a1->f0x20_64;
    if ((uint64_t)a1 + 40 != (uint64_t)v12 && v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x18_32 = 16;
    a1->f0x20_64 = 0;
    v13 = (void *)a1->f0x10_64;
    v14 = a1->f0x8_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 272;
        v16 = 0;
        do {
            v17 = v13 + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v17 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v17 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v17 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v17 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v17 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v17 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v17 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v17 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v17 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v17 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v17 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v17 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v17 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v17 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v17 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while (v15 != v16);
        v13 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
