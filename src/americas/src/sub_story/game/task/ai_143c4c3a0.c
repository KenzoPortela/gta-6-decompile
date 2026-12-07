#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4c3a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_143c4b830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void sub_143c4c3a0(struct s_143c4c3a0_0 *a1, struct s_143c4c3a0_1 *a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v4, *v6;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v5;
    struct s_143c4bc50_0 *v7, *v9;
    uint32_t v8;
    uint64_t local_18;

    v1 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146deaef8;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v2);
        v4 = *(ptr_u *)&g_146deafa8;
        if ((uint8_t)sub_144d9f880(v3, v4) == 0) {
            v5 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v4);
            v6 = *(ptr_u *)&g_146deb000;
            if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
                VCALL(a2, 1)(a2, v6);
            }
        } else {
            local_18 = 0;
            v7 = (struct s_143c4bc50_0 *)a2->f0x8_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_143c4bc50(v7, &local_18) != 0) {
                    v8 = a2->f0x10_32;
                    a1->f0x0_64 = local_18;
                    a1->f0x8_32 = v8;
                    a1->f0xc_32 = v8;
                    a1->f0x10_8 = 2;
                    return;
                }
            }
        }
    } else {
        local_18 = 0;
        v9 = (struct s_143c4bc50_0 *)a2->f0x8_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_143c4bc50(v9, &local_18) != 0) {
                a1->f0x0_64 = local_18;
                a1->f0x8_64 = 0;
                a1->f0x10_8 = 1;
                return;
            }
        }
    }
    a1->f0x10_16 = 0;
    *(uint128_u *)a1 = 0;
    return;
}
