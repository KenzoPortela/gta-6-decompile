#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb63a0.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/weapons/weapons_1415107b0.h"
#include "americas/src/sub_story/game/control/control_1419783b0.h"

int8_t sub_143bb63a0(struct s_143bb63a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_141978420_0 *rax;
    uint8_t v1, v3;
    uint32_t v2;
    int32_t v4, v5;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a6;
    v2 = a5;
    if (a3 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        rax = (struct s_141978420_0 *)sub_1413cac80(a1->f0x8_64, a1->f0x10_16, a3);
        if (rax == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            local_44 = 0;
            sub_1419783b0(rax, &local_44, v2, v1);
            v5 = local_44;
            v4 = ~(v5 >> 31) & v5;
            if (v5 >= 3) {
                rax = (struct s_141978420_0 *)(uint64_t)(uint32_t)v5;
                *(uint32_u *)a2 = v4;
                return 1;
            }
            v3 = 1;
            rax = (struct s_141978420_0 *)(uint64_t)(uint32_t)v5;
        }
    }
    if (a4 != 0) {
        rax = (struct s_141978420_0 *)sub_1413cac80(a1->f0x8_64, a1->f0x10_16, a4);
        if (rax != NULL) {
            local_40 = 0;
            sub_1419783b0(rax, &local_40, v2, v1);
            rax = (struct s_141978420_0 *)(uint64_t)local_40;
            v4 = (int32_t)(uint64_t)rax > v4 ? (uint32_t)(uint64_t)rax : (uint32_t)v4;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    if (v3 != 0) {
        *(uint32_u *)a2 = v4;
        return 1;
    }
    if ((uint8_t)sub_1415107d0(a1->f0x20_16, a1->f0x30_16) == 0) {
        return 0;
    }
    local_3c = 0;
    sub_1419783b0((void *)a1 + 24, &local_3c, v2, v1);
    rax = (struct s_141978420_0 *)(uint64_t)local_3c;
    v4 = (int32_t)(uint64_t)rax > v4 ? (uint32_t)(uint64_t)rax : (uint32_t)v4;
    *(uint32_u *)a2 = v4;
    return 1;
}
