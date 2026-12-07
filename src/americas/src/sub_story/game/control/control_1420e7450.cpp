#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420e7450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t class_14660bed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7450_32 *v1;
    struct s_1420e7450_33 *v2;
    struct s_1420e7450_34 *v3;
    struct s_1420e7450_35 *v4;
    uint8_t v5;
    uint32_t v6, v7, v8, v9;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1420e7450_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420e7450_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1420e7450_34 *)sub_144ef6110(v1->f0x9c_32);
    v4 = (struct s_1420e7450_35 *)sub_144ef6110(v2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    sub_1400f1800(v3->f0x128_32, &local_2c);
    sub_1400f1800(v4->f0x128_32, &local_30);
    v5 = 1;
    if (local_2c == local_30) {
        return v5;
    }
    if (this->f0x18_8 != 1) {
        return 0;
    }
    v6 = v3->f0x128_32;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v7 = v3->f0x140_32;
    }
    v8 = v4->f0x128_32;
    if (v8 != 0) {
        v9 = v8;
    } else {
        v9 = v4->f0x140_32;
    }
    if (v7 == v9) {
        return v5;
    }
    return 0;
}
