#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145381d00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e0020.h"

void sub_145381d00(struct s_145381d00_0 *a1, struct s_145381d00_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3, *v8;
    uint8_t local_28[8];

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = a1->f0x8_64;
        if (((uint8_t)v1 & 2) == 0) goto continue_b3;
        v2 = a1->f0x20_64 + (v1 & 0xfffffffffffffffc);
        v3 = (void *)(((((uint64_t)a1 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8);
        v4 = (uint64_t)a1 >> 9;
        v5 = ((uint64_t)a1 + (v2 + (v2 == 0)) - 1) >> 9;
        v6 = v5 - v4 + (uint64_t)v3 + 1;
        if ((uint64_t)v3 == v6) goto continue_b3;
        v7 = ~v5 + v4;
        while (*(uint8_t *)v3 == 0) {
            if (v7 == -1) goto continue_b3;
            v3 = v3 + 1;
            v7 = v7 + 1;
        }
        memset(v3, 0, v6 - (uint64_t)v3);
        v8 = (void *)a1 + a1->f0x20_64;
        ((fn_t)*(uint64_u *)(a2->f0x0_64 + 8))(v8, local_28, a2->f0x8_64, a2->f0x10_64, *(uint64_u *)(*(uint64_u *)v8 + 8));
    continue_b3:
        a1 = (struct s_145381d00_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return;
}
