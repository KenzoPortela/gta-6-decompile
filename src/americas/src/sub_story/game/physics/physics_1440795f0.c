#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440795f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_144079550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

int32_t sub_1440795f0(struct s_140115900_0 *a1, struct s_140115720_0 *a2, struct s_144079490_2 *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_1440795f0_34 *v4, *v6;
    struct s_1440795f0_35 *v5;
    uint8_t local_138[256];

    if ((uint8_t)sub_140115670(a2) != 0) {
        v1 = sub_14128b870("unavailable", local_138);
        v2 = (void *)sub_1419f7c90(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_144079550(a1, v2, a3, a4, 1);
            v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
            if ((*(uint8_t *)((v4 != NULL ? (uint64_t)v4 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
                sub_144ec6720();
                sub_1401086f0(v2);
                sub_144ec6670();
            } else {
                sub_1401086f0(v2);
            }
        }
        if ((uint8_t)v1 != 0) {
            sub_14128b850();
        }
        if (v2 != NULL) {
            return v3;
        }
    }
    v5 = (struct s_1440795f0_35 *)sub_140115900(a1, a2);
    if (v5 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_144079490(a1, v5->f0x0_64, a3, a4, 1);
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if ((*(uint8_t *)((v6 != NULL ? (uint64_t)v6 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        sub_140115780(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
        sub_144ec6670();
        return v3;
    }
    sub_140115780(v5);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
    return v3;
}
