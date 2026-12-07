#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

void sub_1408f6da0(struct s_1408f6da0_0 *a1, int32_t a2, struct s_1408f6da0_2 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v7;
    void *v6;

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((a3->f0x14_8 & 1) == 0), 0)) {
        v2 = a3->f0x10_32;
        if ((*(uint8_t *)(a3->f0x20_64 + 108) & 1) == 0) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a3 + a4 * v2 + 40;
            v5 = v3 - v4;
            v6 = (void *)a1 + a2 * a1->f0x10_32 + 40;
            if (__builtin_expect(!!(v3 >= v4 && v5 <= 0xffffff), 1)) {
                sub_1453c7fe0(v3, v6, v2 * (uint64_t)(uint32_t)v1); return;
            }
            if (v3 == (uint64_t)v6) {
                return;
            }
            v7 = v2 * (uint64_t)(uint32_t)v1;
        } else {
            v3 = (uint64_t)a3 + v2 * a4 + 40;
            v8 = a1->f0x10_32;
            v6 = (void *)a1 + a2 * v8 + 40;
            v7 = v1 * v8;
        }
        memmove(v3, v6, v7); return;
    }
    sub_1408f6e60(a3, a1, (int64_t)a4, (int64_t)a2, (int64_t)v1);
    return;
}

void sub_1408f6e60(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    v2 = a1 + (a3 << 3) + 40;
    v3 = a2 + (a4 << 3) + 40;
    v4 = *(uint64_u *)&g_14abce1e8;
    v5 = (uint64_t)v2 - v4;
    if ((uint64_t)v2 < v4 || v5 >= 0x1000000) {
        memmove(v2, v3, v1 << 3); return;
    }
    sub_1408f6ea0(v2, v3, v1); return;
}

void sub_1408f6ea0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6, *v7, *v8;

    v1 = a3 << 3;
    v2 = a2 + v1;
    if (__builtin_expect(!!((((uint64_t)v2 > (uint64_t)a1) & ((uint64_t)a2 < (uint64_t)a1)) == 1), 0)) {
        if (a3 >= 1) {
            v3 = a1 + v1;
            v4 = v2 - 8;
            v5 = (uint64_t)v3 - *(uint64_u *)&g_14abce1e8 - 8;
            v6 = v3 - 8;
            do {
                *(uint64_u *)v6 = *(uint64_u *)v4;
                v6 = v6 - 8;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((v5 >> 9) & 0xffffffff)) = 1;
                v4 = v4 - 8;
                v5 = v5 - 8;
            } while ((uint64_t)v6 >= (uint64_t)a1);
        }
    } else if (a3 >= 1) {
        v7 = a1 + v1;
        v8 = a1 - *(uint64_u *)&g_14abce1e8;
        do {
            *(uint64_u *)a1 = *(uint64_u *)a2;
            a1 = a1 + 8;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((uint64_t)v8 >> 9) & 0xffffffff)) = 1;
            a2 = a2 + 8;
            v8 = v8 + 8;
        } while ((uint64_t)a1 < (uint64_t)v7);
    }
    return;
}
