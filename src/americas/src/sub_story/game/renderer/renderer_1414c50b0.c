#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c50b0.h"
#include "americas/src/sub_story/game/stats/stats_145764900.h"

void sub_1414c50b0(struct s_1414c50b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a1->f0x100_32 == 0), 0)) {
        sub_145764900(a1, 0);
    }
    for (;;) {
        v1 = a1->f0x100_32;
        v2 = (uint32_t)sub_1414c5150(a1, v1);
        if (__builtin_expect(!!(v2 != -1), 0)) {
            a1->f0x104_32 = v2;
            v3 = clz32(v2 + 32);
            v4 = *(uint64_u *)((void *)a1 + ((uint64_t)(26 - v3) << 3)) + ((uint64_t)(uint32_t)(v2 + (uint64_t)-((uint32_t)0x80000000 >> ((uint8_t)v3 & 0x1f)) + 32) << 3);
            v5 = atomic_cas64(v4, 0, (uint64_t)a2);
            if (-v5 != 0) continue;
            v6 = v2 + 1;
            sfence();
            do {
                v7 = a1->f0x108_32;
                if (v2 < v7) break;
                v8 = atomic_cas32((uint64_t)&a1->f0x108_32, v7, v6);
            } while (v7 != v8);
            return;
        }
        sub_145764900(a1, v1);
    }
}

int32_t sub_1414c5150(struct s_1414c5150_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6;

    v1 = a1->f0x104_32;
    if (v1 < a2) {
        v2 = -a2;
        v3 = v1 + 32;
        for (;;) {
            v4 = clz32((uint32_t)v3);
            if (*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(26 - v4) << 3)) + ((uint64_t)((uint32_t)v3 - ((uint32_t)0x80000000 >> ((uint8_t)v4 & 0x1f))) << 3)) == 0) {
                return (uint32_t)v3 - 32;
            }
            if ((uint32_t)(v2 + v3 + 1) != 32) {
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v5 = -v1;
    v6 = 32;
    for (;;) {
        v7 = clz32((uint32_t)v6);
        if (*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(26 - v7) << 3)) + ((uint64_t)((uint32_t)v6 - ((uint32_t)0x80000000 >> ((uint8_t)v7 & 0x1f))) << 3)) == 0) break;
        if ((uint32_t)(v5 + v6 + 1) == 32) {
            return 0xffffffff;
        }
        v6 = (uint32_t)v6 + 1;
    }
    return (uint32_t)v6 - 32;
}
