#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f860.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416238b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14493f860(struct s_14493f860_0 *a1, int32_t a2)
{
    uint64_t v1, v8, v9, v10, v15;
    void *v2, *v4, *v5, *v7, *v11, *v12, *v13, *v14, *v16;
    uint32_t v3;
    uint32_t v6;
    uint128_t local_3bc0;
    uint8_t local_3bb0[40];
    uint8_t local_3b88[15192];

    __chkstk();
    if (__builtin_expect(!!(a2 < 0), 0)) {
        return 0x3bc8;
    }
    v1 = (uint64_t)(uint32_t)a2 << 3;
    v2 = *(ptr_u *)(a1->f0x90_64 + v1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 1)   != 0) {
        *(uint64_u *)&local_3b88[15184] = 0;
        v3 = a1->f0x40_32;
        local_3bc0 = 0;
        sub_1416238b0(local_3bb0, a1, local_3b88, 1, v3, __unset(stack_30), __unset(stack_38));
        v4 = *(ptr_u *)(a1->f0x90_64 + v1);
        VCALL(v4, 4)(v4, local_3bb0, local_3b88, 1);
        v5 = *(ptr_u *)&local_3b88[15184];
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 0);
        }
    }
    v6 = a1->f0x8c_32;
    v7 = (void *)a1->f0x90_64;
    v8 = (int64_t)v6 << 3;
    if ((uint64_t)v7 + v1 + 8 == (uint64_t)v7 + v8) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v1 + 8;
        do {
            v11 = v7 + v10;
            v12 = v11 - 8;
            v13 = *(ptr_u *)v12;
            v14 = *(ptr_u *)v11;
            if (v13 == v14) goto continue_b9;
            *(uint64_u *)v11 = 0;
            *(ptr_u *)v12 = v14;
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
        continue_b9:
            v10 = v10 + 8;
        } while (v8 != v10);
        v7 = (void *)a1->f0x90_64;
        v9 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v9 - 1;
    v15 = (int32_t)v9;
    v16 = *(ptr_u *)(v7 + (v15 << 3) - 8);
    if (v16 != NULL) {
        v15 = VCALL(v16, 0)(v16, 1);
    }
    return v15;
}
