#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a22b0.h"
#include "americas/src/sub_story/game/task/ai_14535f4c0.h"

void sub_1420a22b0(struct s_14535f4c0_0 *a1, struct s_1420a22b0_1 *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;

    sub_14535f4c0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0x0_64 + ((uint64_t)a2->f0xc_32 << 7);
        v2 = (void *)(v1 + 24);
        *(ptr_u *)(v1 + 16) = v2;
        *(uint64_u *)(v1 + 8) = 8;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 56) = v256(0, 0, 0, 0);
        v3 = (void *)(v1 + 88);
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v1 + 96) = v1 + 104;
        *(uint32_u *)v3 = 2;
        *(uint8_t *)(v1 + 120) = 0;
    }
    return;
}
