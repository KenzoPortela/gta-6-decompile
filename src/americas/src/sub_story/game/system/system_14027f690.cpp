#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14027f690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"

int32_t class_146613e50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14027f690_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (struct s_14027f690_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144f3a1d0(v2) != 0) {
        v3 = sub_1451540e0(v2, 1);
        if ((uint8_t)v3 != 0) {
            if (this->f0x16_8 != 1) {
                v4 = 1;
                v5 = 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
            }
            v3 = sub_14027f750(0, v2);
            if ((uint8_t)v3 == 0) {
                v4 = 1;
                v5 = 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
            }
            v4 = 0;
            v5 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
        }
    }
    if (this->f0x14_8 == 1) {
        v3 = sub_145269790(v2);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
            v5 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
        }
    }
    if (this->f0x15_8 == 1) {
        v3 = sub_1401eaa10(v2);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
            v5 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
        }
    }
    v4 = 0;
    v5 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
}

int8_t sub_14027f720(uint32_t a1)
{
    struct s_14027f720_32 *v1;
    uint64_t v2;

    v1 = (struct s_14027f720_32 *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        v2 = sub_140065eb0(v1->f0x898_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14027f750(uint8_t a1, uint32_t a2)
{
    struct s_14027f750_32 *v1;
    uint64_t v2, v3;

    if (a1 != 0) {
        if ((uint8_t)sub_1451540e0(a2, 1) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14027f750_32 *)sub_144f3a1d0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1450903f0(*(uint32_u *)(v1->f0x660_64 + 336));
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = sub_14027f7b0(v1->f0x654_32, ((struct s_14027f7b0_1 *)(v1->f0x658_64)));
    return (uint8_t)v3 ^ 1;
}

int8_t sub_14027f7b0(uint32_t a1, struct s_14027f7b0_1 *a2)
{
    uint8_t v1;
    struct s_140394890_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[9];

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (struct s_140394890_0 *)a2->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_140394890(v2, &local_2c);
    v3 = local_2c;
    if (v3 != 0) {
        *(uint64_u *)local_28 = 0;
        *(uint8_t *)&local_28[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_28)), v3);
        v4 = sub_14526ac60(((struct s_140018d40_0 *)(local_28)));
        sub_144de8220(((struct s_140018d40_0 *)(local_28)));
        if ((uint8_t)v4 == 0) {
            return 0;
        }
    }
    sub_1403948d0(v2, &local_30);
    v5 = local_30;
    if (v5 != 0) {
        *(uint64_u *)local_28 = 0;
        *(uint8_t *)&local_28[8] = 0;
        sub_14027f860(((struct s_140018d40_0 *)(local_28)), v5);
        v6 = sub_14526ac60(((struct s_140018d40_0 *)(local_28)));
        sub_144de8220(((struct s_140018d40_0 *)(local_28)));
        if ((uint8_t)v6 == 0) {
            return 0;
        }
    }
    return 1;
}
