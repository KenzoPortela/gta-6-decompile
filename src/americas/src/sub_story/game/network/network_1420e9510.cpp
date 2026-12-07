#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/network/network_1420e94d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"

int8_t class_146608270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9510_32 *v1;
    void *v2, *v6;
    uint8_t v3, v9, v10, v11;
    uint64_t v4, v7, v8, v12;
    uint16_t v5;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_1420e9510_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f12500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_8;
    if (v3 == 255) {
        return 0;
    }
    sub_1452d3dc0(v2, v3, &local_21, &local_22);
    v4 = sub_140369690(v2, v3);
    if (this->f0x15_8 != local_21 || this->f0x16_8 != (uint8_t)v4) {
        return 0;
    }
    v5 = this->f0x20_16;
    if (v5 == 0) {
        return 1;
    }
    v6 = (void *)this->f0x18_64;
    v7 = (uint64_t)v5 - 1;
    v8 = 0;
    v9 = 1;
    for (;;) {
        v10 = *(uint8_t *)(((char *)(v6)) + v8);
        v11 = local_22;
        v9 = v10 != v11;
        if (v10 == v11) {
            return v9;
        }
        v12 = v8 + 1;
        if (v7 == v8) {
            return v9;
        }
        v8 = v12;
    }
}
