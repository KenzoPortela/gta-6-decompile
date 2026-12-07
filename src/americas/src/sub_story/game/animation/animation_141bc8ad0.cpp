#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc8ad0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/text/text_1458ae690.h"

int8_t class_146609b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141bc8ad0_32 *v1;
    struct s_141bc8ad0_33 *v2;
    struct s_1458ae690_0 *v3;
    struct s_141bc8c30_0 *v4;
    uint8_t v5, v8, v9, v12, v13;
    uint32_t v6, v10;
    uint64_t v7, v11;

    v1 = (struct s_141bc8ad0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_141bc8ad0_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1458ae690_0 *)v2->f0x170_64;
    if (v3 == NULL) {
        v3 = (struct s_1458ae690_0 *)v2->f0x178_64;
    }
    v4 = (struct s_141bc8c30_0 *)v2->f0x180_64;
    if (v4 != NULL) {
        v5 = v3 != NULL;
    } else {
        v4 = (struct s_141bc8c30_0 *)v2->f0x188_64;
        v2 = (struct s_141bc8ad0_33 *)((uint64_t)v3 | (uint64_t)v4);
        if (v2 == NULL) {
            return (this->f0x18_32 == 2) | (this->f0x14_32 == 2);
        }
        v5 = v3 != NULL;
    }
    v6 = this->f0x14_32;
    if (v6 != 0) {
        if (v5 != 0) {
            v7 = sub_1458ae690(v3, 3);
        } else {
            v7 = sub_141bc8c30(v4, 3);
        }
        v8 = v6 == 1;
        if ((uint32_t)v7 == 3) {
            return v8;
        }
        if ((((uint32_t)v7 != 1) & v8) != 0) {
            return 0;
        }
        v9 = v6 == 2;
        if ((((uint32_t)v7 != 2) & v9) != 0) {
            return 0;
        }
        v2 = (struct s_141bc8ad0_33 *)((v7 & 0xffffffffffffff00) | v9);
    }
    v10 = this->f0x18_32;
    if (v10 == 0) {
        return 1;
    }
    if (v5 != 0) {
        v11 = sub_1458ae690(v3, 2);
    } else {
        v11 = sub_141bc8c30(v4, 2);
    }
    v12 = v10 == 1;
    if ((uint32_t)v11 == 3) {
        return v12;
    }
    if ((((uint32_t)v11 != 1) & v12) != 0) {
        return 0;
    }
    v13 = v10 == 2;
    if ((((uint32_t)v11 != 2) & v13) != 0) {
        return 0;
    }
    v2 = (struct s_141bc8ad0_33 *)((v11 & 0xffffffffffffff00) | v13);
    return 1;
}

int32_t sub_141bc8c30(struct s_141bc8c30_0 *a1, uint32_t a2)
{
    return sub_1414d2170(a2, ((char *)((void *)a1)) + 24, ((struct s_1414d2170_2 *)(a1->f0x40_64)), a1->f0x4_8 & 1, 1);
}
