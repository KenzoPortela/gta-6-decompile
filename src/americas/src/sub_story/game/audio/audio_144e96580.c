#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

uint64_t sub_144e96580(void *a1, struct s_144e96590_1 *a2, uint32_t a3, uint32_t a4)
{
    return sub_144e96590(a1 + 0x12300, a2, a3, a4);
}

uint64_t sub_144e96590(void *a1, struct s_144e96590_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v20;
    void *v2, *v3, *v5, *v21;
    bool v4, v8, v9, v13, v14;
    int64_t v10, v11, v12, v15, v16, v17, v18, v19;

    v1 = a3 << 2;
    v2 = a1 + ((uint64_t)a4 << 2);
    v3 = v2 + 0x34e20;
    v4 = v1 != 16;
    if (v4) {
        if (__builtin_expect(!!(v1 != 8), 0)) {
            if (v1 != 4) {
                v5 = (void *)memcmp(v3, a2, v1);
            } else {
                v6 = bswap32(*(uint32_u *)v3);
                v7 = bswap32(a2->f0x0_32);
                v8 = v6 < v7;
                v9 = v6 == v7;
                v10 = 0;
                v5 = (void *)(uint64_t)((uint32_t)((v10 & 0xffffffffffffff00) | (uint8_t)!(v8 | v9)) - v8);
            }
        } else {
            v11 = bswap64(*(uint64_u *)v3);
            v12 = bswap64(a2->f0x0_64);
            v13 = v11 < v12;
            v14 = v11 == v12;
            v15 = 0;
            v5 = (void *)(uint64_t)((uint32_t)((v15 & 0xffffffffffffff00) | (uint8_t)!(v13 | v14)) - v13);
        }
    } else {
        v16 = bswap64(*(uint64_u *)v3);
        v17 = bswap64(a2->f0x0_64);
        if (v16 != v17) {
            v5 = (void *)(uint64_t)((uint32_t)-(int32_t)(v16 < v17) | 1);
        } else {
            v18 = bswap64(*(uint64_u *)(v2 + 0x34e28));
            v19 = bswap64(a2->f0x8_64);
            if (v18 == v19) {
                v5 = NULL;
            } else {
                v5 = (void *)(uint64_t)((uint32_t)-(int32_t)(v18 < v19) | 1);
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)(uint64_t)v5 == 0), 1)) {
        return (uint64_t)v5;
    }
    if (!(v4)) {
        *(uint128_u *)v3 = *(uint128_u *)a2;
    } else {
        if (v1 != 8) {
            if (v1 != 4) {
                v5 = (void *)memcpy(v3, a2, v1);
            } else {
                v20 = a2->f0x0_32;
                *(uint32_u *)v3 = v20;
                v5 = (void *)(uint64_t)v20;
            }
        } else {
            v5 = (void *)a2->f0x0_64;
            *(ptr_u *)v3 = v5;
        }
    }
    v21 = (void *)((uint64_t)a1 + 0xfffffffffffedd24);
    *(uint8_t *)v21 = *(uint8_t *)v21 | 0x40;
    return (uint64_t)v5;
}
