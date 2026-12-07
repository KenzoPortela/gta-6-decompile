#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"

int32_t sub_145246580(struct s_145246580_0 *a1, struct s_145246580_1 *a2)
{
    uint32_t v1, v7, v10, v12, v15;
    uint64_t v2, v8, v9, v11, v13, v14, v16;
    uint8_t v3, v5;
    uint16_t v4, v6;
    uint8_t local_168[32];
    uint8_t local_148[12];
    uint8_t local_c0[8];

    v1 = *(uint32_u *)(sub_144fbd310(1) + 0x3844);
    v2 = sub_1452dd6a0(v1);
    v3 = a1->f0x2_8;
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x0_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x2_8;
    if (v5 == 0) {
        return 0;
    }
    v6 = a2->f0x0_16;
    if (v6 == 0) {
        return 0;
    }
    if (((v3 == v5) & (v4 == v6)) != 0) {
        return 1;
    }
    *(uint64_u *)local_c0 = 32;
    sub_1452466e0(&g_14ab778d0, v4, v3, local_c0);
    *(uint64_u *)local_148 = 32;
    sub_1452466e0(&g_14ab778d0, a2->f0x0_16, a2->f0x2_8, local_148);
    v7 = *(uint32_u *)&local_c0[4];
    if (v7 != *(uint32_u *)&local_148[4]) {
        return 0;
    }
    if (v7 == 0) {
        return 1;
    }
    v8 = (uint64_t)v7 << 2;
    if ((uint8_t)v2 == 0) {
        v9 = 0;
        do {
            v10 = *(uint32_u *)(local_168 + (v9 << 2) + 176);
            if ((uint8_t)sub_1452dd6c0(v10) != 0) goto continue_b20;
            v11 = 0;
            while (v10 != *(uint32_u *)(local_168 + v11 + 40)) {
                v11 = v11 + 4;
                if (v8 == v11) {
                    return 0;
                }
            }
        continue_b20:
            v9 = v9 + 1;
        } while (v9 != v7);
        return 1;
    }
    v12 = *(uint32_u *)&local_148[8];
    v13 = v8 - 4;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(local_168 + (v14 << 2) + 176);
        if ((uint8_t)sub_1452dd6c0(v15) == 0 || v15 == v12) goto continue_b16;
        v16 = 0;
        for (;;) {
            if (v13 == v16) {
                return 0;
            }
            if (v15 != *(uint32_u *)(local_168 + v16 + 44)) {
                v16 = v16 + 4;
            } else {
                break;
            }
        }
    continue_b16:
        v14 = v14 + 1;
    } while (v14 != v7);
    return 1;
}
