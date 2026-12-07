#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415bfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141981ad0.h"

void sub_14415bfc0(struct s_14415bfc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v6, v8, v9, v11, v16;
    uint32_t v2;
    uint16_t v3;
    void *v4, *v5, *v7, *v10, *v17;
    uint128_t v12, v13, v14, v15;
    uint8_t local_58[80];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = a2 & 7;
    v3 = a1->f0x46_16;
    v4 = (void *)(((uint64_t)(a1->f0x44_16 * (a2 >> 3)) << 5) + a1->f0x8_64);
    if (a1->f0x48_8 == 0) {
        if (v3 != 0) {
            v5 = (void *)a1->f0x18_64;
            v6 = (uint32_t)v3 << 2;
            v7 = v4 + ((uint64_t)v2 << 2);
            v8 = 0;
            do {
                v9 = v8 + 4;
                *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(v5 + v8) << 2)) = *(uint32_u *)(v7 + (v8 << 3));
                v8 = v9;
            } while (v6 != v8);
        }
    } else {
        if (v3 == 0) {
            return;
        }
        v10 = (void *)a1->f0x18_64;
        v11 = 1;
        for (;;) {
            __unknown("unlifted vcvtph2ps mem=read",   v4,   &v12,   &v13);
            __unknown("unlifted vcvtph2ps mem=read",   v4,   &v14,   &v15);
            *(v256_t *)(v1 + 32) = concat256_128(v12, v13);
            *(v256_t *)v1 = concat256_128(v14, v15);
            v16 = v1 + ((uint64_t)v2 << 2);
            v17 = v10 + (v11 << 2);
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(v17 - 4) << 2)) = *(uint32_u *)(v16 + 32);
            if (v11 >= v3) {
                return;
            }
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)v17 << 2)) = *(uint32_u *)v16;
            if (v11 + 1 < v3) {
                v4 = v4 + 32;
                v11 = v11 + 2;
            } else {
                break;
            }
        }
    }
    return;
}
