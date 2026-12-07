#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14554ace0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

void *sub_14554ace0(struct s_14554ace0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v8;
    void *v2;
    bool v6;
    uint32_t v7;

    v1 = a1->f0x20_64;
    for (;;) {
        if ((uint32_t)v1 == 0x1fffe) {
            v2 = NULL;
            break;
        }
        v3 = (uint64_t)(uint32_t)v1 << 2;
        v4 = (*(uint32_u *)(a1->f0x28_64 + v3) & 0x1ffff) | (v1 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&a1->f0x20_64, v1, v4);
        v6 = v1 == v5;
        if (v1 == v5) {
            v7 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
            v8 = a1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | a1->f0x30_32;
            v2 = (void *)(a1->f0x8_32 * (uint32_t)v1 + a1->f0x0_64);
            break;
        }
        v1 = v6 ? v1 : v5;
    }
    return v2;
}
