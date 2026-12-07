#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142027b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142027b90(struct s_142027b90_0 *a1, struct s_142027b90_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v5, v11;
    struct s_144fa4cb0_1 *v3;
    struct s_142027b90_36 *v4;
    struct s_142027b90_33 *v6;
    struct s_142027b90_34 *v7;
    struct s_142027b90_37 *v8;
    void *v9;
    uint8_t v10;
    uint32_t v12;
    uint32_t local_24;
    uint64_t local_20;

    if (a1 == NULL) {
        rbx = 0;
        return rbx;
    }
    if (a2 == NULL) {
        a2 = (struct s_142027b90_1 *)sub_144f3e760(a1, 0);
        if (a2 == NULL) {
            rbx = 0;
            return rbx;
        }
        a3 = (uint32_t)a3;
        rbx = 0;
    }
    if ((uint8_t)a3 == 0) {
        v1 = sub_144ef6280(a1->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 144) & 4) != 0) {
                rbx = 0;
                return rbx;
            }
            if ((*(uint8_t *)(v1 + 284) & 4) != 0) {
                rbx = 0;
                return rbx;
            }
        }
    }
    if ((uint8_t)sub_1450e1330(a2, 243) != 0) {
        local_20 = 0;
        v2 = sub_144f3e7f0(a1, &local_20);
        v3 = (struct s_144fa4cb0_1 *)local_20;
        if (((v3 != NULL) & (v2 == (uint64_t)a2)) == 1) {
            v4 = (struct s_142027b90_36 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v3, 0);
            if (v4 != NULL && (v4->f0xa6_8 & 0x40) != 0) {
                rbx = 0;
                return rbx;
            }
        }
        v5 = sub_144f3e8f0();
        rbx = ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return rbx;
        }
    }
    v6 = (struct s_142027b90_33 *)a2->f0x28_64;
    if (v6->f0x118_16 != 0) {
        v7 = *(ptr_u *)v6->f0x110_64;
        if (v7 != NULL && (*(uint32_u *)(v7->f0x10_64 + 28) & 0xfffffffe) == 2) {
            if ((uint8_t)sub_1450e1330(a2, 23) != 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
        }
    }
    if ((uint8_t)sub_1450e1330(a2, 213) == 0) {
        rbx = 0;
        return rbx;
    }
    v8 = (struct s_142027b90_37 *)((void * (*)(FD_ANYARGS))sub_14520f7a0)(a1->f0x9c_32, 213);
    if (v8 == NULL || (int8_t)v8->f0x11_8 >= 0) {
        v9 = (void *)((void * (*)(FD_ANYARGS))sub_140a31b90)(a1, 213);
        v10 = 1;
        if (v9 != NULL) {
            sub_1406c11e0(v9);
            v11 = sub_1417b34a0(a1, 0, 0, 0);
            if ((uint8_t)sub_1407f5c70((uint32_t)v11) == 0) {
                rbx = 0;
                return rbx;
            }
        }
    } else {
        v10 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    sub_144316a10(a1, &local_24, 0, 1, v10, 1);
    v12 = (local_24 & 4) >> 2;
    if (v12 != 0) {
        rbx = v12;
        return rbx;
    }
    rbx = 0;
    return rbx;
}
