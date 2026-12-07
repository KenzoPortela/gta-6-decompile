#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df7da0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/network/network_143df74d0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_143df7da0(struct s_143df7da0_0 *a1, struct s_143df7da0_1 *a2, uint32_t a3)
{
    struct s_143df7da0_32 *v1, *v7;
    uint32_t v2, v12, v13;
    struct s_143df7da0_33 *v3;
    uint64_t v4, v6, v9, v10, v11;
    void *v5, *v8;
    uint64_t local_48;

    v1 = (struct s_143df7da0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((a2->f0x14_8 & 1) != 0), 1)) {
        sub_1410752f0(a2, v1); return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143df7da0_33 *)a2->f0x20_64;
    v4 = a3;
    v5 = (void *)a2 + 40;
    v6 = 0;
    do {
        v7 = (struct s_143df7da0_32 *)a1->f0x8_64;
        v8 = *(ptr_u *)((void *)v7 + v7->f0x10_32 * (uint32_t)v6 + 40);
        v9 = *(uint64_u *)&g_14abce178;
        local_48 = (uint64_t)v8;
        if (((v9 + 0x1fffff >= (uint64_t)v8) & (v9 <= (uint64_t)v8)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_48 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&local_48 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v8 = (void *)local_48;
            }
        }
        if (v8 == NULL) {
            v12 = a2->f0x10_32;
            memset(v5 + (uint32_t)(v4 + v6) * v12, 0, v12);
        } else {
            if (__builtin_expect(!!((v3->f0x6c_8 & 0x1c) != 0), 0)) {
                v8 = v8 + 8;
            }
            sub_1453c7f30(a2, (uint32_t)(v4 + v6), v8);
        }
        v13 = (uint32_t)v6 + 1;
        v6 = v13;
    } while (v2 != v13);
    return;
}

void sub_143df7eb0(void *a1)
{
    struct s_143df7eb0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_143df7da0(v3 + 8, v1->f0x8_64, v1->f0x10_32);
    return;
}
