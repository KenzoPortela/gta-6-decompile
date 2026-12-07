#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"

void sub_14138ccc0(struct s_14138ccc0_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 4)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            VCALL(v10, 4)(v10);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return;
}
