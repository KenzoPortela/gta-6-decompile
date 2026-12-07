#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283a410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

void sub_14283a410(struct s_14283a410_0 *a1)
{
    struct s_140f57ac0_0 *v1;
    struct s_14283a410_32 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    uint32_t v5, v8;
    bool v7;
    uint8_t local_30[8];
    uint8_t local_28[8];

    if (a1->f0x5a_8 != 1) {
        return;
    }
    v1 = (struct s_140f57ac0_0 *)a1->f0x8_64;
    *(uint8_t *)local_28 = 0;
    *(uint8_t *)local_30 = 0;
    sub_140f57ac0(v1, local_28, local_30);
    if (*(uint8_t *)local_30 != 0) {
        a1->f0x5a_16 = 0;
        return;
    }
    v2 = (struct s_14283a410_32 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_28, v2->f0x2b20_16, v2->f0x2b22_8);
    v3 = sub_14501bc50(*(uint64_u *)local_28);
    if (*(uint8_t *)(v3 + 69) != 1 || (*(uint8_t *)(v3 + 70) & 1) != 0) {
        v4 = 1;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_30, v2->f0x2b20_16, v2->f0x2b22_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v4 = (uint8_t)sub_1452d2970(sub_14501bc50(*(uint64_u *)local_30), 0, 1e-6f, v5);
    }
    sub_14501bd50(v2, local_28);
    v6 = sub_14501bc50(*(uint64_u *)local_28);
    if (*(uint8_t *)(v6 + 69) != 1 || (*(uint8_t *)(v6 + 70) & 1) != 0) {
        v7 = v4 == 0;
    } else {
        sub_14501bd50(v2, local_30);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v7 = (v4 & (uint8_t)sub_1452d2970(sub_14501bc50(*(uint64_u *)local_30), 0, 1e-6f, v8)) == 0;
    }
    if (!v7) {
        return;
    }
    a1->f0x5a_16 = 0;
    return;
}
