#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

void sub_141df2db0(struct class_1466e07f0 *a1, struct s_141df2db0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = a1->f0x140_32;
    if (((uint8_t)v1 & 4) != 0) {
        return;
    }
    v2 = a1->f0x158_32;
    if (((uint8_t)v2 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) == 0) {
        if ((uint8_t)sub_144b89e70(a2) == 0) {
            sub_144fa06a0((void *)a1 + 448, &local_78);
            local_98 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_98, &local_88);
            v3 = v_fsub32x4(local_88, local_78);
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_144b8ad80;
            *(ptr_u *)local_68 = a1;
            *(ptr_u *)&local_68[8] = a2;
            *(uint8_t *)&local_68[16] = a3;
            *(uint8_t *)&local_68[17] = 1;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(uint8_t *)&local_68[18] = !((v1 >> 20) & 1);
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            *(uint32_u *)&local_68[20] = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            sub_1402e5b80(4, local_50);
            return;
        }
    }
    a1->f0x158_32 = v2 | 0x20;
    return;
}
