#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/scene/scene_141d2a530.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"

void sub_145ac0ea0(struct s_145ac0ea0_0 *a1)
{
    uint32_t v1, v8, v10;
    struct s_145ac0ea0_32 *v2;
    uint16_t v3;
    void *v4, *v9;
    uint64_t v5, v6;
    float v7, v15;
    struct s_145ac0ea0_33 *v11;
    uint128_t v12, v13, v14;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    sub_141d2a530(&local_8c, (void *)a1 + 192);
    v1 = local_8c;
    if (v1 != 0) {
        a1->f0x114_32 = v1;
    } else {
        v2 = (struct s_145ac0ea0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
        VCALL(a1, 15)(a1, &local_78);
        v3 = v2->f0x58_16;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v2->f0x50_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        v7 = 3.4028235e38f;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v4 + v6);
            VCALL(v9, 73)(v9, &local_90);
            v10 = local_90;
            if (v10 == 0) goto continue_b5;
            v11 = (struct s_145ac0ea0_33 *)sub_141d40120(v10);
            if (v11 == NULL || v11->f0x78_8 != 0) goto continue_b5;
            VCALL(v9, 15)(v9, &local_88);
            v12 = v_fsub32x4(local_88, local_78);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (v7 > v15) {
                v7 = v15;
                v8 = local_90;
            }
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
        if (v8 != 0) {
            a1->f0x114_32 = v8;
        }
    }
    return;
}
