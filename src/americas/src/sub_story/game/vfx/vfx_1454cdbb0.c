#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdbb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"

void sub_1454cdbb0(struct s_1454cdbb0_0 *a1)
{
    uint64_t r10;
    int32_t v1, v3, v19;
    int64_t v2, v18;
    struct s_1454cdbb0_32 *v4;
    uint64_t v5, v6, v8, v9, v11, v17;
    uint32_t v7;
    v256_t v10, v15, v16;
    uint128_t v12, v13;
    void *v14;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        a1->f0x58_64 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_1454cdbb0_32 *)a1->f0x58_64;
        r10 = (r10 & 0xffffffffffffff00) | 1;
        v5 = v2 << 3;
        v6 = *(uint64_u *)(a1->f0x28_64 + v5);
        if (v4 != NULL) {
            v7 = v4->f0x14_32;
            if ((int32_t)v7 >= 1) {
                v4 = (struct s_1454cdbb0_32 *)v4->f0x18_64;
                if (v7 < 8) {
                    v8 = 0;
                } else {
                    v8 = v7 & 0x7ffffff8;
                    v9 = (uint64_t)((v7 >> 3) & 0xfffffff) << 6;
                    v10 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
                    v11 = 0;
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = (void *)v4 + v11;
                        v15 = v_eq64x4(v10, *(v256_u *)v14);
                        v12 = v12 | (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
                        v16 = v_eq64x4(v10, *(v256_u *)(v14 + 32));
                        v11 = v11 + 64;
                        v13 = v13 | (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
                    } while (v9 != v11);
                    r10 = (v9 & 0xffffffffffffff00) | (uint8_t)((v_shl32x4(v13 | v12, 31) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                    if (v8 == (uint64_t)(int32_t)v7) goto L_b9;
                }
                do {
                    v17 = v8 + 1;
                    r10 = (r10 & 0xffffffffffffff00) | ((uint8_t)r10 & (v6 != *(uint64_u *)((void *)v4 + (v8 << 3))));
                    v8 = v17;
                } while ((uint64_t)(int32_t)v7 != v8);
            }
        }
    L_b9:
        if (__builtin_expect(!!(v6 != 0 && (uint8_t)r10 != 0), 0)) {
            VCALL(v6, 0)(v6, 1, v4);
            v3 = a1->f0x24_32;
            r10 = __clobbered_r10;
        }
        v18 = v3;
        if (v2 < v18) {
            *(uint64_u *)(a1->f0x28_64 + v5) = 0;
            v19 = a1->f0x24_32;
            v18 = v19;
            v3 = v19;
        }
        v2 = v2 + 1;
    } while (v2 < v18);
    a1->f0x58_64 = 0;
    return;
}
