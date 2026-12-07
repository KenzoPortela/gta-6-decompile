#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455220f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_1455220f0(struct s_1455220f0_0 *a1, void *a2)
{
    void *v1, *v4, *v12;
    uint64_t v2, v8, v9, v10, v11;
    uint32_t v3, v5, v6, v7, v13;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x38_32;
    v4 = (void *)a1->f0x40_64;
    v5 = v3 << 4;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 784;
    v9 = (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf) * 48;
    if (v9 == v8) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    for (;;) {
        v12 = v4 + v11;
        if ((uint64_t)v12 + 8 == (uint64_t)v1) break;
        if (v6 == v5) {
            v13 = v5;
            goto continue_b11;
        }
        v13 = v6 + 1;
        for (;;) {
            if (v13 >= v5) {
                if (__builtin_expect(!!(v13 == v5), 1)) {
                    v13 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b11:
        v11 = (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf) * 48 + 16;
        if (v11 == v10) {
            v2 = 0;
            *(uint64_u *)a2 = v2;
            return;
        }
        v6 = v13;
    }
    v2 = *(uint64_u *)v12;
    *(uint64_u *)a2 = v2;
    return;
}
