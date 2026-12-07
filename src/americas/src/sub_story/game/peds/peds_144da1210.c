#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

uint64_t sub_144da1210(struct s_144da1210_0 *a1, struct s_144da1210_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v13, v14, v18;
    void *v2, *v3, *v7;
    bool v4, v10, v11, v15, v16;
    int64_t v5, v6, v8, v9, v12, v17;

    v1 = a3 << 2;
    v2 = (void *)a1 + ((uint64_t)a4 << 2);
    v3 = v2 + 0x47a48;
    v4 = v1 != 4;
    if (__builtin_expect(!!(v4), 0)) {
        if (v1 == 16) {
            v5 = bswap64(*(uint64_u *)v3);
            v6 = bswap64(a2->f0x0_64);
            if (v5 == v6) {
                v5 = bswap64(*(uint64_u *)(v2 + 0x47a50));
                v6 = bswap64(a2->f0x8_64);
                if (v5 == v6) {
                    v7 = NULL;
                    goto L_b3;
                }
            }
            v7 = (void *)(uint64_t)((uint32_t)-(int32_t)(v5 < v6) | 1);
            goto L_b4;
        }
        if (__builtin_expect(!!(v1 != 8), 1)) {
            v7 = (void *)memcmp(v3, a2, v1);
        } else {
            v8 = bswap64(*(uint64_u *)v3);
            v9 = bswap64(a2->f0x0_64);
            v10 = v8 < v9;
            v11 = v8 == v9;
            v12 = 0;
            v7 = (void *)(uint64_t)((uint32_t)((v12 & 0xffffffffffffff00) | (uint8_t)!(v10 | v11)) - v10);
        }
    } else {
        v13 = bswap32(*(uint32_u *)v3);
        v14 = bswap32(a2->f0x0_32);
        v15 = v13 < v14;
        v16 = v13 == v14;
        v17 = 0;
        v7 = (void *)(uint64_t)((uint32_t)((v17 & 0xffffffffffffff00) | (uint8_t)!(v15 | v16)) - v15);
    }
L_b3:
    if (__builtin_expect(!!((uint32_t)(uint64_t)v7 == 0), 1)) {
        return (uint64_t)v7;
    }
L_b4:
    if (__builtin_expect(!!(v4), 0)) {
        if (!(v1 != 16)) {
            *(uint128_u *)v3 = *(uint128_u *)a2;
        } else {
            if (v1 != 8) {
                v7 = (void *)memcpy(v3, a2, v1);
            } else {
                v7 = (void *)a2->f0x0_64;
                *(ptr_u *)v3 = v7;
            }
        }
    } else {
        v18 = a2->f0x0_32;
        *(uint32_u *)v3 = v18;
        v7 = (void *)(uint64_t)v18;
    }
    a1->f0x24_8 = a1->f0x24_8 | 0x40;
    return (uint64_t)v7;
}
