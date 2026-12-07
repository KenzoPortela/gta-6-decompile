#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14371e2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14371e240.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464f5750::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14371e2b0_32 *v1;
    uint64_t v2;
    struct s_14371e2b0_33 *v3;
    struct s_14371e2b0_34 *v4;
    void *v5;
    uint32_t v6, v7;
    struct s_140b1f2e0_0 *v8;

    v1 = (struct s_14371e2b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140b1f2e0(v1, this->f0x14_8, 1, this->f0x16_8) != 0) {
        return v2;
    }
    if (this->f0x15_8 != 1) {
        return 0;
    }
    v3 = (struct s_14371e2b0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14371e2b0_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)((void *)v4)) + 64;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)sub_144db6280(v4->f0x8_64);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < v7);
        if (v6 >= v7) {
            return v2;
        }
        v8 = (struct s_140b1f2e0_0 *)sub_144db6390(v5, v6);
        if (v8 != NULL) {
            if ((uint8_t)sub_140b1f2e0(v8, this->f0x14_8, 1, this->f0x16_8) != 0) {
                return v2;
            }
        }
        v6 = v6 + 1;
    }
}
