#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c820.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int32_t sub_14109c6f0(struct s_14109c6f0_0 *a1, struct s_14109c6f0_1 *a2, struct s_14109c6f0_2 *a3)
{
    uint32_t v1, v6, v8;
    struct s_14109c6f0_32 *v2;
    struct s_14109c6f0_33 *v3;
    uint64_t v4, v5;
    struct s_14109c6f0_34 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14109c6f0_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e2e1d0(v2->f0x4e4_32) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_14109c6f0_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = sub_14109c7f0(v3->f0x3f0_64);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    } else {
        v5 = v1;
    }
    v6 = (v5 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14109c820(a1, a2, 1, 0, 0) != 0) {
        return v6;
    }
    if (a2 == NULL) {
        return (v5 & 0xffffffffffffff00) | ((a3->f0xb0_8 & 0x40) >> 6);
    }
    if ((uint8_t)sub_14530eff0(a2, 28) != 0) {
        return v6;
    }
    if ((uint8_t)sub_14530eff0(a2, 34) != 0) {
        return v6;
    }
    if ((uint8_t)sub_14530eff0(a2, 26) != 0) {
        return v6;
    }
    v7 = (struct s_14109c6f0_34 *)sub_1450da490(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x1260_32;
        if (v8 != 11 && v8 != 2) {
            return v6;
        }
    }
    return (v5 & 0xffffffffffffff00) | ((a3->f0xb0_8 & 0x40) >> 6);
}

int8_t sub_14109c7f0(struct s_14109c7f0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1452fecb0(a1->f0x48_32, 22);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
