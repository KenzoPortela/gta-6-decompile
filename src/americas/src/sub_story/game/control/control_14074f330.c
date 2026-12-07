#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/control/control_14074f3b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_14074f330(struct s_14074f330_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_14074f330_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5;
    struct s_14074f330_33 *v6;

    v1 = (struct s_14074f330_32 *)a1->f0x110_64;
    v2 = *(uint32_u *)&g_1499aaa34 == 1;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = sub_14074f3b0(v1);
    v4 = (lshr8(13, (uint8_t)v3 & 0xf) & ((uint32_t)v3 < 4)) | v2;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (a2 != 0) {
        v6 = (struct s_14074f330_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x110_64 + 156));
        if (v6 == NULL) {
            v5 = (uint32_t)v5;
        } else {
            v5 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (v4 | ((v6->f0xe4e_8 & 0x10) >> 4));
        }
    }
    return v5;
}
