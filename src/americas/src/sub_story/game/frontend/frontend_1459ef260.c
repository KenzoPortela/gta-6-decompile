#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef260.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"

void sub_1459ef260(struct s_1459ef260_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    int64_t v3;

    v1 = a2 + 44;
    if (*(int32_u *)v1 >= 1) {
        v2 = a1->f0x30_32;
        v3 = 0;
        do {
            v4 = v2 + 1;
            a1->f0x30_32 = v4;
            sub_1459ef2c0(v4, *(uint32_u *)(a2 + 4), *(uint32_u *)a2, *(uint32_u *)(a2 + 12), *(uint32_u *)(a2 + 8), *(uint32_u *)(a2 + 20), *(uint32_u *)(a2 + 16));
            v5 = a1->f0x30_32;
            *(uint32_u *)(a2 + (v3 << 2) + 28) = v5;
            v3 = v3 + 1;
            v2 = v5;
        } while (v3 < *(int32_u *)v1);
    }
    return;
}

void sub_1459ef2c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    sub_141850b00(1, a1, 0, a2, a3, a4, a5, a6, a7, 2, 0, 1, 37, 1);
    return;
}
