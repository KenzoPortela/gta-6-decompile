#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144410900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14660e1b0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_144410900_35 *v2;
    struct s_144410900_33 *v3;
    struct s_14055d640_0 *v4;
    void *v5, *v7;
    struct s_144410900_36 *v6;
    uint64_t v8;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = this->f0x10_32;
    if (this->f0x18_8 != 1) {
        v2 = (struct s_144410900_35 *)sub_144e6ea20(a2, v1);
    } else {
        v3 = (struct s_144410900_33 *)sub_144e6ea00(a2, v1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14055d640_0 *)sub_144efb210(v3->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_28 = 0;
        local_2c = 4;
        v5 = (void *)sub_142deb4c0(v3, &local_2c, v4, 0, 0, ((uint64_t)(&local_28)));
        if (v5 == NULL) {
            return 0;
        }
        v2 = (struct s_144410900_35 *)VCALL(v5, 71)(v5);
    }
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return 0;
    }
    v6 = (struct s_144410900_36 *)sub_1401b01d0(v2->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)v6->f0x10_64;
    if (v7 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 2)   == 0) {
        return 0;
    }
    v8 = VCALL(v7, 34)(v7);
    if ((uint32_t)v8 == this->f0x14_32) {
        return 1;
    }
    return 0;
}
