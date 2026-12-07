#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441ab20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_146609bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441ab20_32 *v1;
    struct s_14441ab20_33 *v2;
    uint32_t v3, v7;
    struct s_14441ab20_34 *v4;
    struct s_14441ab20_35 *v5;
    struct s_14165dda0_2 *v6;
    void *v8;
    uint64_t v9, v10;
    uint8_t v11;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = (struct s_14441ab20_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14441ab20_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 1;
    }
    *(uint64_u *)local_30 = 0x200000002;
    local_28 = 0;
    v4 = (struct s_14441ab20_34 *)v2->f0xb10_64;
    if (v4 == NULL || v4->f0x48_32 == 0) {
        v5 = (struct s_14441ab20_35 *)v2->f0xb48_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14165dda0_2 *)v5->f0x100_64;
        }
    } else {
        v6 = (struct s_14165dda0_2 *)v4->f0x4b8_64;
        *(uint32_u *)&local_30[4] = 0;
        v7 = v4->f0x88_32;
        if (v7 != 0) {
            v8 = ((char *)((void *)v4)) + 140;
            v9 = (uint64_t)v7 << 2;
            if (v7 >= 3) {
                *(uint32_u *)local_30 = v7;
            }
            memcpy(&local_28, v8, v9);
            *(uint32_u *)&local_30[4] = v7;
        }
    }
    v10 = sub_14165dda0(this->f0x14_32, local_30, v6, 1);
    if ((uint32_t)v10 == 3) {
        return v3 == 1;
    }
    if (__builtin_expect(!!((((uint32_t)v10 == 1) | (v3 != 1)) == 0), 0)) {
        return 0;
    }
    v11 = v3 == 2;
    if ((((uint32_t)v10 != 2) & v11) != 0) {
        return 0;
    }
    v2 = (struct s_14441ab20_33 *)((v10 & 0xffffffffffffff00) | v11);
    return 1;
}
