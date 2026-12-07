#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fb590.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"

int32_t sub_1452fb590(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v6;
    struct s_1452fb590_32 *v2;
    uint64_t v3;
    uint8_t v4, v7;
    bool v5;
    void *v8;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 19;
        *(uint8_t *)a2 = 0;
        return v1;
    }
    v2 = (struct s_1452fb590_32 *)(*(uint64_u *)&g_1491f9028 + 32);
    v3 = 64;
    for (;;) {
        if (v2->f0x8_32 == a1) break;
        if (v3 == 1) {
            v1 = 19;
            *(uint8_t *)a2 = 0;
            return v1;
        }
        v2 = (void *)v2 + 1600;
        v3 = v3 - 1;
    }
    v4 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v5 = v4 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v5 ? (v3 & 0xffffffffffffff00) | 5 : (v3 & 0xffffffffffffff00) | v4) - 5) > 1), 0)) {
        v1 = 21;
        *(uint8_t *)a2 = 0;
        return v1;
    }
    v6 = v2->f0x18_32;
    v7 = v2->f0x610_8;
    *(uint8_t *)a2 = v7;
    if (a3 != NULL) {
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = (void *)v2 + 1568;
        } else {
            v8 = (void *)v2 + ((int64_t)(int32_t)v2->f0x5ec_32 << 4) + 944;
        }
        *(uint128_t *)a3 = *(uint128_t *)v8;
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v6;
}
