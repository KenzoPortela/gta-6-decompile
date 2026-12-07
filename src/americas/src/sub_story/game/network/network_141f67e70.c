#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67e70.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

void *sub_141f67e70(struct s_141f67e70_0 *a1, uint16_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_141f67e70_32 *v4;
    struct s_14548f2d0_0 *v6;
    int64_t v9;

    v1 = a1->f0x30_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return NULL;
        }
    }
    do {
        v6 = (struct s_14548f2d0_0 *)v4->f0x8_64;
        if (v6 != a4) {
            if (sub_14548f2d0(v6, a2, a3) != 0) {
                return (void *)v6;
            }
            v5 = a1->f0x30_32;
        }
        v4 = (struct s_141f67e70_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x28_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return NULL;
}
