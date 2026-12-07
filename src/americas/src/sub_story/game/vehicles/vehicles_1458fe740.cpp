#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16b20.h"
#include "americas/src/sub_story/game/peds/peds_144c7e7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe930.h"

void class_146701b30::sub_1458fe740(struct s_140003340_34 *a2, void *a3)
{
    struct s_1458fe740_33 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;
    uint8_t local_58[19];

    v1 = ((struct s_144c7eb70_34 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    sub_1413ce3c0(((struct s_1413ce3c0_0 *)(local_58)));
    if ((uint64_t)v1 + 48 == (uint64_t)local_58) {
        v2 = *(uint32_u *)&local_58[4];
    } else {
        *(uint32_u *)&local_58[4] = 0;
        v3 = v1->f0x34_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x38_64;
            v5 = (uint64_t)v3 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(local_58)), v3);
            memcpy(((void *)(*(uint64_u *)&local_58[8])), v4, v5);
            *(uint32_u *)&local_58[4] = v3;
            v2 = v3;
        }
    }
    *(uint8_t *)&local_58[16] = v1->f0x40_8;
    *(uint8_t *)&local_58[17] = v1->f0x41_8;
    *(uint8_t *)&local_58[18] = (this->f0x11c_32 == 4) & this->f0x118_8;
    v6 = sub_141a1b600(0xfe6618c2, v2, ((void *)(*(uint64_u *)&local_58[8])));
    sub_1458fe850(a2, ((uint64_t)(a3)), ((struct s_1458fe850_2 *)(local_58)), (uint8_t)v6, v1->f0x44_32, v1->f0x24_8);
    *(uint32_u *)&local_58[4] = 0;
    v7 = *(uint64_u *)&local_58[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

void sub_1458fe850(struct s_1458fe850_0 *a1, uint64_t a2, struct s_1458fe850_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1458fe850_32 *v4;
    uint8_t local_50[28];

    sub_1450e1440(((struct s_1408f7fa0_0 *)(a1)), 0);
    a1->f0x10_32 = 0;
    if (a3->f0x12_8 == 0 && a3->f0x4_32 == 0) {
        return;
    }
    v1 = a6;
    sub_1458fe930(((struct s_1458fe930_0 *)(local_50)), ((void *)(a2)));
    *(ptr_u *)&local_50[8] = a3;
    if (a3->f0x12_8 != 0) {
        v2 = 2;
    } else {
        v2 = sub_1458fe920(a5);
    }
    *(uint32_u *)&local_50[20] = v2;
    *(uint8_t *)&local_50[25] = v1;
    *(uint8_t *)&local_50[24] = 0;
    *(uint8_t *)&local_50[26] = 0;
    *(uint8_t *)&local_50[27] = a4;
    v3 = ((uint64_t)(sub_141c16b20(((struct s_141b9c490_2 *)(local_50)))));
    if (v3 != 0) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)local_50));
        if (v4 != NULL) {
            if (sub_1404dd470(v4->f0x9c_32) != 0) {
                sub_1400f2140(a1, ((void *)(v3 + 32)));
            }
        }
    }
    return;
}

uint32_t sub_1458fe920(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    return v1 < 4 ? v1 : 2;
}
