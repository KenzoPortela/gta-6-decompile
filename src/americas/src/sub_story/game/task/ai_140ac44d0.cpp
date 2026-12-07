#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/network/network_141bfcbb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c6780::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140ac44d0_32 *v1;
    struct s_140ac44d0_33 *v2;
    uint32_t v3, v4, v10;
    int64_t v5, v7, v8, v9;
    uint64_t v6;

    v1 = (struct s_140ac44d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ac44d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 == 1) {
        v4 = this->f0x18_32;
        if (v4 > 3) {
            return 0;
        }
        switch ((uint64_t)v4) {
        case 0:
            v5 = v2->f0x4e0_32;
            v6 = sub_144e2e850(v5);
            return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
        case 1:
            v7 = v2->f0x4e0_32;
            v6 = sub_144e2e1d0(v7);
            return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
        case 2:
            v8 = v2->f0x4e0_32;
            v6 = sub_140ac45a0(v8);
            return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
        case 3:
            v9 = v2->f0x4e0_32;
            v6 = sub_141bfcbb0(v9);
            return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
        default:
            __unreachable();
        }
    }
    if (v3 != 0) {
        return 0;
    }
    v10 = this->f0x18_32;
    if (v10 == 1) {
        v7 = v2->f0x4e4_32;
        v6 = sub_144e2e1d0(v7);
        return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
    }
    if (v10 == 0) {
        v5 = v2->f0x4e4_32;
        v6 = sub_144e2e850(v5);
        return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
    }
    if (v10 == 2) {
        v8 = v2->f0x4e4_32;
        v6 = sub_140ac45a0(v8);
        return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
    }
    if (v10 == 3) {
        v9 = v2->f0x4e4_32;
        v6 = sub_141bfcbb0(v9);
        return (uint32_t)(this->f0x10_8 != (uint8_t)v6);
    }
    return 0;
}
