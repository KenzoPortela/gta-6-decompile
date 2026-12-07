#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_1408c6cc0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_144079550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141795170(struct s_144079490_0 *a1, void *a2, void *a3, struct s_144079490_2 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10, v12, v13, v14;
    void *v2, *v7;
    uint32_t v8;
    struct s_141795170_35 *v11;
    uint8_t local_150[8];
    uint8_t local_148[264];

    if ((a2 == NULL || *(uint8_t *)a2 == 0) && (a3 == NULL || *(uint8_t *)a3 == 0)) {
        return 0;
    }
    v1 = sub_1408c6cc0(a2, a3);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4696;
    v4 = *(uint64_u *)v3;
    if ((*(uint8_t *)((v4 != 0 ? v4 : (uint64_t)a1 + 104) + 19) & 0x10) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v5 = a5;
    sub_144daa2b0(local_150);
    if ((uint8_t)v1 != 0) {
        v6 = sub_14128b870(a2, local_148);
        v7 = (void *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), a2, a3, 1), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = sub_144079550(a1, v7, a4, a5, 1);
            v10 = *(uint64_u *)v3;
            v8 = v9;
            if ((*(uint8_t *)((v10 != 0 ? v10 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
                sub_144ec6720();
                sub_1401086f0(v7);
                sub_144ec6670();
            } else {
                sub_1401086f0(v7);
            }
        }
        if ((uint8_t)v6 != 0) {
            sub_14128b850();
        }
        if (v7 != NULL) goto L_b23;
        v5 = a5;
    }
    v11 = (struct s_141795170_35 *)sub_141d700e0(a1, a2, a3);
    if (v11 == NULL) {
        return 0;
    }
    v12 = sub_14128b870(a2, local_148);
    v13 = sub_144079490(a1, v11->f0x0_64, a4, v5, 1);
    v14 = *(uint64_u *)v3;
    v8 = v13;
    if ((*(uint8_t *)((v14 != 0 ? v14 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        sub_140115780(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 40);
        sub_144ec6670();
    } else {
        sub_140115780(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 40);
    }
    if ((uint8_t)v12 != 0) {
        sub_14128b850();
    }
L_b23:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return v8;
    }
    sub_1455db994();
    return v8;
}
