#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136b4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t class_146355cc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14136b510_0 *v1;

    v1 = (struct s_14136b510_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14136b510(v1);
}

int32_t sub_14136b510(struct s_14136b510_0 *a1)
{
    struct s_14136b510_32 *v1;
    struct s_14136b510_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14136b510_32 *)sub_145097580(a1->f0x9c_32, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14136b510_33 *)v1->f0x28_64;
    v3 = *(ptr_u *)(v2->f0x28_64 + 16);
    if (*(int8_t *)(((char *)(v3)) + 849) > -1) {
        if ((*(uint8_t *)(((char *)(v3)) + 847) & 0x20) == 0) {
            if ((uint8_t)sub_1450e1330(v2, 44) == 0) {
                v4 = sub_1450e1330(v2, 61);
                return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return 0;
}
