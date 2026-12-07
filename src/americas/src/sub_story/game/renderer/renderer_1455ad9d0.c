#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1455ad9d0(struct s_1455ad9d0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    bool v6, v8;
    void *v10;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0x3f;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        v6 = (int32_t)(v5 - v3) < 0;
        if (__builtin_expect(!!(v5 == v3), 0)) {
            v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(ptr_u *)((void *)a1 + (v2 << 3) + 264);
                *(uint32_u *)v4 = v1 + 64;
                break;
            }
            v1 = v9;
        } else {
            if (v6) {
                v10 = NULL;
                break;
            }
            v1 = a1->f0x4_32;
        }
    }
    return v10;
}
