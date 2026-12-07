#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455034a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

int32_t sub_1455034a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1455034a0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;
    uint32_t v6;
    int32_t v7;

    v1 = (void *)a5;
    if (a1 == 0) {
        return 19;
    }
    v2 = (struct s_1455034a0_32 *)(*(uint64_u *)&g_1491f9020 + 32);
    v3 = 64;
    for (;;) {
        if (v2->f0x8_32 == a1) break;
        if (v3 == 1) {
            return 19;
        }
        v2 = (void *)v2 + 0x6f10;
        v3 = v3 - 1;
    }
    v4 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v5 = v4 == 5;
    if ((uint8_t)((uint8_t)(v5 ? (v3 & 0xffffffffffffff00) | 5 : (v3 & 0xffffffffffffff00) | v4) - 5) > 1) {
        v6 = 21;
    } else {
        v6 = v2->f0x18_32;
        v7 = v2->f0xe4_32;
        *(uint32_u *)a2 = v7;
        if (a3 != NULL) {
            memcpy(a3, (void *)v2 + 608, (int64_t)v7 << 4);
        }
        if (a4 != NULL) {
            memcpy(a4, (void *)v2 + 1648, (int64_t)*(int32_u *)a2 << 3);
        }
        if (v1 != NULL) {
            memcpy(v1, (void *)v2 + 0x6550, 2256);
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
    }
    return v6;
}
