#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145355b40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145355b40(struct s_145355b40_0 *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    int32_t v4, v9;
    struct s_145355b40_33 *v6;
    uint32_t v7;
    struct s_145355b40_32 *v8;
    int64_t v10;
    uint8_t local_20e8[48];
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[8320];

    __chkstk();
    if (a1->f0x1bc_8 != 1) {
        *(uint32_u *)a4 = 0;
        v1 = a1->f0x178_16;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x170_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        do {
            if (v4 > 1039) goto continue_b11;
            v6 = *(ptr_u *)(v2 + v5);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v6 + 32)) & v_fcmp_ole32x4(*(uint128_t *)((void *)v6 + 16), *(uint128_u *)(a2 + 16))) & 7) == 0) {
                *(uint32_u *)(a3 + ((int64_t)v4 << 2)) = v6->f0x38_32;
                v7 = *(uint32_u *)a4 + 1;
                *(uint32_u *)a4 = v7;
                v4 = v7;
            }
        continue_b11:
            v5 = v5 + 8;
        } while (v3 != v5);
    } else {
        v8 = (struct s_145355b40_32 *)a1->f0x140_64;
        if (v8->f0x11_8 == 0) {
            *(uint32_u *)a4 = 0;
        } else {
            local_20a8 = *(uint128_t *)(a2 + 16);
            local_20b8 = *(uint128_t *)a2;
            v9 = (uint32_t)sub_140654eb0(v8->f0x8_64, &local_20b8, &local_20a8, local_2098, 1040);
            *(uint32_u *)a4 = v9 < 1040 ? v9 : 1040;
            if (v9 >= 1) {
                v10 = 0;
                do {
                    *(uint32_u *)(a3 + (v10 << 2)) = *(int32_u *)(local_20e8 + (v10 << 3) + 80) >> 2;
                    v10 = v10 + 1;
                } while (v10 < *(int32_u *)a4);
            }
        }
    }
    return;
}
