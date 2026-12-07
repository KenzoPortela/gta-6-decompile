#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f010.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee63a0.h"

void sub_141f7f010(struct s_141f7f010_0 *a1, struct s_141f7f010_1 *a2)
{
    int32_t v1, v7;
    void *v2, *v6;
    uint64_t v3;
    struct s_141f7f010_32 *v4;
    uint32_t v5;
    int64_t v8;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = a2->f0x14_32;
    for (;;) {
        v6 = (void *)v4 + 16;
        if (sub_140ee63a0(v6, v5) != 0) break;
        v4 = (struct s_141f7f010_32 *)v4->f0x199e0_64;
        if (v4 != NULL) goto continue_b13;
        v7 = v3 + 1;
        if (v7 >= v1) goto continue_b13;
        v8 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < v1) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    continue_b13:
        if (v4 == NULL) {
            return;
        }
    }
    sub_1409482e0(v6, v5);
    *(uint128_t *)((void *)a1 + 144) = 0;
    return;
}
