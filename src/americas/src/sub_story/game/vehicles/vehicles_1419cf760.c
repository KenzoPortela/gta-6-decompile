#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_1408c6cc0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/physics/physics_1420aca30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

int32_t sub_1419cf760(struct s_140115800_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    return sub_1419cf770(a1, a2, a3, a4, a5);
}

int32_t sub_1419cf770(struct s_140115800_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v11;
    uint64_t v2, v4, v6;
    struct s_1420aca30_1 *v3;
    struct s_1419cf770_33 *v5, *v7, *v12, *v13;
    uint32_t v8;
    struct s_1419cf770_35 *v9;
    bool v10, v14;
    uint8_t local_138[256];

    v1 = (void *)a5;
    if ((uint8_t)sub_1408c6cc0(a2, a3) != 0) {
        v2 = sub_14128b870(a2, local_138);
        v3 = (struct s_1420aca30_1 *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), a2, a3, 1), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
        if ((uint8_t)v2 != 0) {
            sub_14128b850();
        }
        if (v3 != NULL) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
            v5 = *(ptr_u *)v4;
            v6 = sub_1420aca30(a1, v3, a4, v1, !((*(uint32_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)a1 + 104) + 16) >> 18) & 1));
            v7 = *(ptr_u *)v4;
            v8 = v6;
            if ((*(uint8_t *)((v7 != NULL ? (uint64_t)v7 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
                sub_144ec6720();
                sub_1401086f0(v3);
                sub_144ec6670();
                return v8;
            }
            sub_1401086f0(v3);
            return v8;
        }
    }
    v9 = (struct s_1419cf770_35 *)sub_141d700f0(a1, a2, a3, 1);
    v10 = v9 == NULL;
    if (v10) {
        v8 = 0;
    } else {
        v11 = (void *)v9->f0x0_64;
        if (v11 == NULL) {
            v8 = 0;
        } else {
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
            v8 = (uint32_t)sub_140115800(a1, v11, a4, v1, !((*(uint32_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)a1 + 104) + 16) >> 18) & 1));
        }
    }
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v14 = (*(uint64_u *)((v13 != NULL ? (uint64_t)v13 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v14) {
        sub_144ec6720();
    }
    if (!v10) {
        sub_140115780(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
    }
    if (v14) {
        sub_144ec6670();
        return v8;
    }
    return v8;
}
