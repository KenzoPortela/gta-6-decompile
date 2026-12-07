#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67db0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

uint64_t sub_141f67db0(struct s_141f67db0_0 *a1, uint16_t a2, uint32_t a3, struct class_14618c2a0 *a4)
{
    int32_t v1, v6, v8;
    uint64_t v2, v4;
    void *v3, *v9;
    struct s_141f67db0_32 *v5;
    struct s_14548f2d0_0 *v7;
    int64_t v10;

    v1 = a1->f0x30_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                return 0;
            }
        }
        v6 = v1;
        for (;;) {
            v7 = (struct s_14548f2d0_0 *)v5->f0x8_64;
            if ((void *)v7 != a4) {
                v2 = sub_14548f2d0(v7, a2, a3);
                if (v2 != 0) break;
                v6 = a1->f0x30_32;
            }
            v5 = (struct s_141f67db0_32 *)v5->f0x10_64;
            if (v5 != NULL) goto continue_b15;
            v8 = v4 + 1;
            if (v8 >= v6) goto continue_b15;
            v9 = (void *)a1->f0x28_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                if (v5 != NULL) break;
                if (v10 < v6) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        continue_b15:
            if (v5 == NULL) {
                v2 = 0;
                break;
            }
        }
    }
    return v2;
}
