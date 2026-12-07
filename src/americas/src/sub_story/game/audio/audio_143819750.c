#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143819750.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_143819750(struct s_143819750_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v7;
    uint32_t v2, v6;
    uint64_t v5;

    v1 = (void *)a5;
    v2 = a1->f0x4_32;
    v3 = (void *)a1 + 8;
    if (v2 != 0) {
        v4 = v3;
        v5 = (uint64_t)v2 << 5;
        do {
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 5);
                *(uint32_u *)v1 = v6;
                return;
            }
            v4 = v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    if (__builtin_expect(!!(v2 >= a1->f0x0_32), 0)) {
        v6 = 0xffffffff;
        *(uint32_u *)v1 = v6;
        return;
    }
    v7 = v3 + ((uint64_t)v2 << 5);
    a1->f0x4_32 = v2 + 1;
    *(ptr_u *)v7 = a2;
    *(uint32_u *)(v7 + 8) = a3;
    *(uint64_u *)(v7 + 12) = 0xffffffff;
    *(uint64_u *)(v7 + 20) = 0xffffffff;
    *(uint32_u *)(v7 + 28) = a4;
    v6 = v2;
    *(uint32_u *)v1 = v6;
    return;
}
