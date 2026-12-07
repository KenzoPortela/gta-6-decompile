#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442af240.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1419f1bd0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/network/network_1442aef50.h"
#include "americas/src/sub_story/game/network/network_1442af0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_1465d0c00::vf5()
{
    struct s_1442af240_33 *v1;
    uint64_t v2, v6, v7, v11;
    struct s_1442af240_35 *v3;
    uint32_t v4;
    void *v5;
    struct s_1442af240_36 *v8;
    struct s_1442af240_32 *v9, *v10;

    if (this->f0x25_8 != 1) {
        return 1;
    }
    v1 = (struct s_1442af240_33 *)this->f0x8_64;
    if (__builtin_expect(!!(this->f0x24_8 != 1), 1)) {
        v2 = 0;
    } else {
        v2 = sub_141a71e00(*(uint32_u *)(this->f0x18_64 + 156), 0);
    }
    if ((uint8_t)v2 != 0) {
        sub_1442af360(this);
        return 1;
    }
    if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x28_32) >= (int32_t)this->f0x20_32) {
        sub_1442af360(this);
        return 1;
    }
    v3 = ((struct s_1442af240_35 *)(*(ptr_u *)(this->f0x10_64 + 32)));
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b12;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b11;
            v9 = (struct s_1442af240_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v8->f0x20_64)), v1->f0x10_32);
            if (v9 == NULL) {
                return 1;
            }
            v10 = (struct s_1442af240_32 *)sub_144eda700(v9->f0x9c_32);
            if (v10 == NULL) {
                return 1;
            }
            v11 = v1->f0x1c_64;
            v10->f0x618_64 = (uint128_t)v10->f0x618_64 | (insert128((uint128_t)(uint32_t)v11, (uint32_t)(v11 >> 32) & 0x7fffffff, 32, 32) ^ 0x7fffffffffffffff);
            return 1;
        continue_b11:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b12:
        v3 = (struct s_1442af240_35 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 1;
}

void class_1465d0c00::vf6()
{
    if (this->f0x25_8 == 1) {
        sub_1442af360(this); return;
    }
    return;
}

uint64_t sub_1442af360(struct class_1465d0c00 *a1)
{
    struct s_1442af360_33 *v1;
    struct s_1442af360_34 *v2;
    uint16_t v3;
    void *v4, *v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_1442af360_33 *)a1->f0x8_64;
    v2 = (struct s_1442af360_34 *)sub_144eda700(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v1->f0x39_8 == 0) {
        v2->f0x631_8 = v2->f0x631_8 & 0xdf;
    }
    v3 = v1->f0x30_16;
    if (v3 != 0) {
        v4 = (void *)v1->f0x28_64;
        v5 = ((char *)((void *)v1)) + 36;
        v6 = (uint32_t)v3 << 2;
        v7 = 0;
        do {
            v8 = sub_1419f1bd0(v2, *(uint32_u *)(((char *)(v4)) + v7), v5);
            v7 = v7 + 4;
        } while (v6 != v7);
        v2 = (struct s_1442af360_34 *)v8;
    }
    a1->f0x25_8 = 0;
    a1->f0x28_32 = 0;
    return (uint64_t)v2;
}
