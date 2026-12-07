#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c95e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1420f0c60.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140c95e00(struct s_140c95e00_0 *a1, uint64_t a2)
{
    struct s_140c95e00_33 *v1;
    uint8_t v2, v4;
    struct s_140c95e00_39 *v3;
    uint64_t v5, v11, v13;
    struct s_140c95e00_35 *v6, *v10;
    struct s_140c95e00_40 *v7;
    uint32_t v8, v12;
    struct s_140c95e00_36 *v9;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (v4 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v4 = v7->f0x8_8;
        }
        if (v6->f0x38_64 != 0) {
            if (v4 == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5143) & 1) == 0) {
                v8 = 7;
                goto L_b13;
            }
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v9->f0x8_8;
        }
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v5;
    if (v10 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v5;
        }
        if (v10->f0x20_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) & 1) == 0) {
                v8 = 4;
                goto L_b13;
            }
        }
    }
    *(uint64_u *)local_38 = a2;
    v11 = ((uint64_t (*)(FD_ANYARGS))sub_1401e42b0)(a1, local_38);
    return v11;
L_b13:
    v12 = a1->f0x10_32;
    local_49 = 0;
    *(uint64_u *)local_38 = a2;
    v11 = sub_1420f0c60(a1, local_38, &local_49);
    if ((uint8_t)v11 == 0) {
        *(uint32_u *)local_48 = v12;
        *(ptr_u *)local_38 = local_48;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[8] = (void *)sub_14390f430;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        v13 = (uint64_t)sub_140004380;
    } else {
        if (local_49 != 1) {
            return v11;
        }
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_14390f420;
        *(ptr_u *)&local_38[16] = (void *)sub_140004380;
        v13 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)&local_38[24] = v13;
    v11 = sub_1402e5b80(v8, local_38);
    return v11;
}
