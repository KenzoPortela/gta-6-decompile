#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140de8a20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/physics/physics_14518b340.h"

void sub_140de8a20(struct s_140de8a20_0 *a1, struct s_1402be610_1 *a2, struct s_140de8a20_2 *a3, struct s_140de8a20_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a3->f0x4c_32;
    v3 = a1->f0x8_64;
    v4 = sub_14518b340(a1, v2);
    a1->f0x20_64 = 0;
    if ((v1 & 1) != 0 && v4 < v3 && *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + (v4 << 4)) + 44) == v2) {
        sub_1402be470(a1, a2, v4);
        v4 = sub_14518b340(a1, v2);
    }
    a4->f0x2c_32 = v2;
    sub_14518b010(a4, a3);
    VCALL(a4, 4)(a4, ((char *)((void *)a3)) + 32);
    VCALL(a4, 19)(a4, a3->f0x48_32);
    a4->f0x68_16 = a3->f0x60_16;
    VCALL(a4, 17)(a4, a3->f0x64_8);
    VCALL(a4, 57)(a4, a3->f0x40_64);
    if ((a3->f0x63_8 & 2) != 0) {
        VCALL(a4, 59)(a4, a3->f0x65_8 != 0);
    }
    sub_140de8b40(a1, a2, v4, a4); return;
}

void class_146636050::vf17(uint32_t a2)
{
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf17(a2); return;
}

void sub_140de8b40(struct s_140de8b40_0 *a1, struct s_140de8da0_1 *a2, uint64_t a3, struct s_140de8b40_3 *a4)
{
    a1->f0x28_16 = a1->f0x28_16 + 1;
    sub_140de8b80(a1, a2, a3, a4);
    a4->f0x6a_16 = a4->f0x6a_16 & 0xefef;
    VCALL(a4, 75)(a4); return;
}
