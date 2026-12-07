#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1455d9dc0(struct s_1455d9dc0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    uint32_t v6;
    bool v8;
    void *v10;

    do {
        v1 = a1->f0x4_32;
        for (;;) {
            v2 = v1 & 0xfff;
            v3 = v1 + 1;
            v4 = (uint64_t)a1 + (v2 << 2) + 8;
            v5 = *(uint32_u *)v4;
            v6 = v5 - v3;
            if (v5 != v3) break;
            v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(ptr_u *)((void *)a1 + (v2 << 3) + 0x4008);
                *(uint32_u *)v4 = v1 + 4096;
                return v10;
            }
            v1 = v9;
        }
    } while (v6 > -1);
    return NULL;
}
