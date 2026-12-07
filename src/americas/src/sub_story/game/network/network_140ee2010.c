#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_14172d2c0.h"

uint64_t sub_140ee2010(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_140ee2090(v1 + 8);
}

uint64_t sub_140ee2090(struct s_140ee20a0_0 *a1)
{
    return sub_140ee20a0(a1);
}

uint64_t sub_140ee20a0(struct s_140ee20a0_0 *a1)
{
    uint32_t v1, v2, v8, v10, v13, v14, v19, v20, v21, v22;
    bool v3;
    uint16_t v4, v12, v15, v17;
    void *v5, *v6, *v9, *v11, *v16;
    uint64_t v7, v18;
    uint32_t v23;

    v1 = a1->f0x28_32;
    if (v1 == -1) {
        return v1;
    }
    v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, 0xffffffff);
    v3 = v1 == v2;
    if (v1 != v2) {
        return v3 ? (uint64_t)v1 : (uint64_t)v2;
    }
    if (a1->f0x20_64 != 0) {
        sub_14172d2c0(a1, a1);
        a1->f0x20_64 = 0;
    }
    v4 = a1->f0x10_16;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = (void *)a1->f0x8_64;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v6 + (v7 << 2));
            if (v8 != 0) break;
            v7 = v7 + 1;
            if (v4 == v7) {
                v5 = (void *)(uint64_t)v4;
                goto L_b10;
            }
        }
        v9 = *(ptr_u *)&g_14aad4518;
        v10 = ((uint32_t)(uint16_t)v7 << 5) | ctz32(v8);
        for (;;) {
            do {
                v11 = v9 + ((uint64_t)v10 << 1);
                v12 = *(uint16_u *)v11;
                v13 = (uint64_t)v12 - 1;
                v14 = v13 & 0x7fff;
                v15 = atomic_cas16((uint64_t)v11, v12, (uint16_t)(v14 != 0 ? v13 : v14));
            } while (v12 != v15);
            v16 = (void *)a1->f0x8_64;
            v17 = a1->f0x10_16;
            v18 = (uint32_t)((int32_t)v10 / 32);
            v19 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v10 & 0x1f) + 1)) & *(uint32_u *)(v16 + (v18 << 2));
            if (v19 != 0) {
                v20 = v19;
            } else {
                v21 = (uint32_t)v17 - 1;
                do {
                    if (v21 == (uint32_t)v18) {
                        v5 = (void *)(uint64_t)v17;
                        goto L_b10;
                    }
                    v18 = (uint32_t)v18 + 1;
                    v22 = *(uint32_u *)(v16 + (v18 << 2));
                } while (v22 == 0);
                v20 = v22;
            }
            v23 = ((uint32_t)v18 << 5) | ctz32(v20);
            if (v23 >= a1->f0x12_16) {
                v5 = (void *)(uint64_t)v17;
                break;
            }
            if (v23 == -1) {
                v5 = (void *)(uint64_t)v17;
                break;
            }
            v10 = v23;
        }
    }
L_b10:
    if (a1->f0x12_16 != 0) {
        v5 = (void *)memset(a1->f0x8_64, 0, (uint32_t)(uint16_t)(uint64_t)v5 << 2);
    }
    a1->f0x18_64 = 0;
    return (uint64_t)v5;
}
