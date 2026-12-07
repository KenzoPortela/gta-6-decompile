#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa370.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int8_t sub_141ffa370(struct s_141ffa370_0 *a1, void *a2)
{
    struct s_141ffa370_32 *rax;
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v11;
    uint64_t v3, v4, v8, v9;
    struct s_141ffa370_33 *v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x50_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            rax = (struct s_141ffa370_32 *)sub_144f1f810(*(uint32_u *)(v2 + v4));
            if (rax == NULL) goto continue_b14;
            local_48 = *(uint128_t *)a2;
            v5 = (void *)rax->f0x18_64;
            if (v5 == NULL) goto continue_b14;
            rax = (struct s_141ffa370_32 *)VCALL(v5, 8)(v5, &local_48);
            if ((uint8_t)(uint64_t)rax != 0) {
                return 0;
            }
        continue_b14:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v6 = a1->f0x3c_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return 1;
    }
    v7 = (void *)a1->f0x40_64;
    v8 = (uint64_t)v6 << 2;
    v9 = 0;
    for (;;) {
        v10 = (struct s_141ffa370_33 *)sub_144f1f810(*(uint32_u *)(v7 + v9));
        if (v10 != NULL) {
            local_58 = *(uint128_t *)a2;
            v11 = (void *)v10->f0x18_64;
            if (v11 != NULL) {
                rax = (struct s_141ffa370_32 *)VCALL(v11, 8)(v11, &local_58);
                if ((uint8_t)(uint64_t)rax != 0) break;
            }
        }
        v9 = v9 + 4;
        if (v8 == v9) {
            return 0;
        }
    }
    return 1;
}
