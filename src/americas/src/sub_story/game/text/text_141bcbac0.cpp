#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bcbac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/text/text_1418a3020.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"
#include "americas/src/sub_story/game/network/network_143c72340.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/stats/stats_1457d2fc0.h"
#include "americas/src/sub_story/game/system/system_1458b3550.h"
#include "americas/src/sub_story/game/text/text_1458b37d0.h"
#include "americas/src/sub_story/game/text/text_1458b3890.h"

int32_t class_14653ad30::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 3) {
            if ((uint32_t)a3 == 1) {
                sub_141bcbbe0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1458b3670(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1458b3890(this);
            return 0;
        }
        if ((uint32_t)a2 > 6) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_1458b37d0(this);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_1458b3550(this);
                return 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 == 2) {
                sub_143c723c0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c72340(this, a2, a3, 0x4675aa18);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c71ba0(this);
            return 0;
        case 3:
            return 1;
        case 4:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c72770(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c723d0(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143c729f0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143c72820(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141bcbbe0(struct class_14653ad30 *a1)
{
    struct s_141bcbbe0_33 *v1;
    struct s_141bcbbe0_34 *v2;
    uint16_t v3, v4;
    uint8_t v5;

    sub_141bcbd00(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
    v1 = (struct s_141bcbbe0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (((uint32_t)a1->f0xca_16 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 497, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((uint32_t)sub_141bcbdb0(a1) == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = (struct s_141bcbbe0_34 *)sub_1418a3020(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xd0_32 & 0x1fc0000) == 0x180000) {
        sub_141bcbd70(a1); return;
    }
    v3 = a1->f0x1d6_16;
    if ((uint8_t)sub_1405514e0(v3) != 0) {
        if (v3 != 0) {
            v4 = a1->f0x1d4_16;
            v5 = ((int8_t)v4 < 0) & (v3 == 3);
            a1->f0x1d4_16 = ((uint32_t)v5 << 8) | ((uint32_t)v4 & 0xfffffeff);
            ((void (*)(FD_ANYARGS))sub_1457d2fc0)(v2, v3, v5);
            a1->f0x1d6_16 = 0;
        }
    }
    return;
}

__regs_t sub_141bcbd00(struct s_1418a3020_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    void *v1;
    uint128_t v2;

    v1 = (void *)sub_1418a3020(a1, a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    ((void (*)(FD_ANYARGS))sub_141bcbd40)(a1,   &v2);
    return __tailcall(sub_1453e5ef0(v1, v2));
}

void sub_141bcbd40(struct s_141bcbd40_0 *a1)
{
    sub_141bcbe60(a1, ((struct s_1400016d0_33 *)(sub_144dd7510(a1->f0x9c_32)))); return;
}

int32_t sub_141bcbd70(struct class_14653ad30 *a1)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x1d4_16;
    v2 = (uint32_t)v1 & 3;
    if ((uint16_t)v2 == 1) {
        v3 = sub_1458b3580(a1);
        if ((uint8_t)v3 != 0) {
            a1->f0x1d4_16 = v1 | 2;
        }
    } else {
        v3 = v2;
    }
    return v3;
}

int32_t sub_141bcbdb0(struct class_14653ad30 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_141bcbe00(a1) == 0) {
        v1 = 0;
        a1->f0x1d0_32 = v1;
        return 0xffffffff;
    }
    v2 = a1->f0x1d0_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06c0(v2) < 1001) {
            return 0xffffffff;
        }
        return 1;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x1d0_32 = v1;
    return 0xffffffff;
}

int8_t sub_141bcbe00(struct class_14653ad30 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if ((a1->f0x1d4_8 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = sub_141bcbe40(a1);
        if ((uint8_t)v2 == 0) {
            v1 = 1;
        } else {
            v3 = a1->f0xd0_32 & 0xfe000000;
            v1 = v3 != 0x2000000;
        }
    }
    return v1;
}

int8_t sub_141bcbe40(struct class_14653ad30 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 2) ^ 1;
    return v1;
}

float sub_141bcbe60(struct s_141bcbe60_0 *a1, struct s_141bcbe60_1 *a2)
{
    struct s_141bcbe60_32 *v1;
    uint128_t v2, v4;
    struct s_141bcbe60_33 *v3;
    uint32_t local_30;
    uint8_t local_2c[4];

    local_30 = 0x41f00000;
    v1 = (struct s_141bcbe60_32 *)sub_145056860(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_1405cd7e0(a2, local_2c, &local_30);
        v2 = local_30;
    } else {
        v3 = (struct s_141bcbe60_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            v2 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v1)) + 16)));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v1->f0x8c_f32 * v3->f0x9c_f32,   &v2);
        }
    }
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(a1->f0x9c_32), 3,   &v4);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v4);
}
