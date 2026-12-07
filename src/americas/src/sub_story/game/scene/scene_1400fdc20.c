#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fdc20.h"

void sub_1400fdc20(struct s_1400fdc20_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = a5;
    if ((int32_t)a1->f0x4c_32 >= 1) {
        v2 = (void *)a1->f0x1d0_64;
        v3 = (uint64_t)a3 << 3;
        v4 = (void *)a1->f0x58_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            ((fn_t)*(uint64_u *)(v2 + v6 + 24))(a1, v4, *(uint64_u *)(a2 + v6) + v3, ((uint64_t)(*(uint32_u *)(v4 + 12) * v1) << 3) + *(uint64_u *)(a4 + v6));
            v5 = v5 + 1;
            v4 = v4 + 96;
        } while (v5 < (int32_t)a1->f0x4c_32);
    }
    return;
}
