#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c0c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14167bf80(struct s_14167bf80_0 *a1, struct s_14167bf80_1 *a2)
{
    uint64_t rbx;
    struct s_14167bf80_33 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_14167bf80_34 *v5;
    struct s_140d15620_1 *v7;
    void *v8;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x5c_8 != 0) {
        return 0;
    }
    if (a1->f0x8_16 != 0) {
        v1 = *(ptr_u *)a1->f0x0_64;
        if (v1 != NULL && v1->f0x5c_8 != 0) {
            return 0;
        }
    }
    v2 = sub_14167c0c0(a1);
    v3 = a2->f0x50_64;
    if ((uint8_t)v2 == 0 || (a1->f0x540_8 & 1) == 0) {
        v4 = 0;
    } else {
        v4 = a1->f0x538_64;
    }
    if (v3 != v4) {
        return 0;
    }
    v5 = (struct s_14167bf80_34 *)a2->f0x0_64;
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    v7 = (struct s_140d15620_1 *)a1->f0x5a0_64;
    if (v7 == NULL) {
        return v6;
    }
    if ((uint8_t)sub_14003eee0(v5->f0x9c_32, v7) == 0) {
        return 0;
    }
    v8 = (void *)a1->f0x538_64;
    if (v8 == NULL) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    VCALL(v8, 15)(v8, &local_38);
    local_3c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_3c = 0;
    }
    local_28 = local_38;
    if ((uint8_t)sub_141d5c310(v5, &local_28, 0, 0, &local_3c) != 0) {
        return 0;
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | 1;
}
