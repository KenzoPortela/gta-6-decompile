#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14128d600(struct s_14128d6d0_0 *a1)
{
    struct s_14128d600_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    uint64_t v4, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_14128d6d0(a1);
    v1 = *(ptr_u *)&g_14875e2a0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x1ff8000) | v2) + 0x8000;
    v4 = v1->f0x20_64;
    v5 = (v3 & 0x1ff8000) != 0 ? v3 : (uint32_t)(uint16_t)(v2 | 0x8000);
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0x7fff;
    v8 = v5 & 0x1ff8000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0x7fff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v4 == v9;
        if (v4 != v9) {
            v4 = v10 ? v4 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_14128d6d0(struct s_14128d6d0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint16_u *)(v5 + 26) == 0) goto continue_b9;
            v6 = *(uint64_u *)(v5 + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b9:
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
