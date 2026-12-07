#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405e60f0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

void sub_1405e60f0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v6, v10, v11, v13;
    uint32_t v4, v8, v16;
    uint128_t v5, v9;
    void *v7, *v14, *v15;
    struct s_1405e60f0_32 *v12;
    uint8_t local_7c[20];

    if (a7 == 0) {
        return;
    }
    v1 = a7;
    *(uint64_u *)&local_7c[4] = a4;
    if (a1 == 0) {
        v2 = v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)a3;
            if (v4 == 0x98e1750c) {
                v5 = u128(0x3f80000000000000, 0x0);
                goto continue_b23;
            }
            if (v4 != 0x7aaa9f60) {
                v5 = 0;
            } else {
                v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        continue_b23:
            a3 = a3 + *(uint64_u *)&local_7c[4];
            *(uint128_t *)(a8 + v3) = v5;
            v3 = v3 + 16;
            if (__builtin_expect(!!(v2 == v3), 0)) {
                return;
            }
        }
    }
    v6 = 0;
    v7 = (void *)a5;
    do {
        v8 = *(uint32_u *)a3;
        if (v8 == 0x7aaa9f60) {
            v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else if (v8 != 0x98e1750c) {
            v9 = 0;
        } else {
            v9 = u128(0x3f80000000000000, 0x0);
        }
        *(uint64_u *)&local_7c[12] = v6;
        v10 = (v6 << 4) + a8;
        *(uint128_t *)v10 = v9;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a2 + (v11 << 3));
            v13 = sub_140047dc0(v12, *(uint32_u *)v7, local_7c);
            v14 = (void *)v12->f0x28_64;
            if (((v14 != NULL) & (uint8_t)v13) != 1) goto continue_b15;
            v15 = v14 + (int64_t)*(int32_u *)local_7c * 80;
            v16 = *(uint32_u *)a3;
            if (v16 != 0x98e1750c) {
                if (!(v16 == 0xf791a95f)) {
                    if (v16 != 0x7aaa9f60) goto continue_b15;
                    v15 = v15 + 32;
                } else {
                    v15 = v15 + 16;
                }
            }
            *(uint128_t *)v10 = *(uint128_t *)v15;
        continue_b15:
            v11 = v11 + 1;
        } while (a1 != v11);
        v6 = *(uint64_u *)&local_7c[12] + 1;
        a3 = a3 + *(uint64_u *)&local_7c[4];
        v7 = v7 + a6;
    } while (v6 != a7);
    return;
}
