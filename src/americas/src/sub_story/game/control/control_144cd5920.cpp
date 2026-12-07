#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd5920.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/peds/peds_140fcf090.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"

int32_t class_1467236a0::sub_144cd5920(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v7, *v8;
    struct s_140acbb80_1 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v11, v12, v13;
    uint128_t v9;
    uint32_t v10;

    v1 = (void *)a7;
    v2 = (struct s_140acbb80_1 *)a6;
    v3 = a8;
    v4 = v3;
    v5 = a4;
    v6 = a2;
    v7 = ((char *)((void *)this)) + (v5 << 3) + 1352;
    v8 = ((char *)((void *)this)) + (v5 << 5) + 1288;
    v9 = v_fcmp_olt32x4(0, *(uint128_t *)a5);
    v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3) | v_shuffle32x4(v9, v9, 3, 3, 7, 7) | v9;
    v11 = v10;
    v12 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v7)));
    if (((uint8_t)v10 & 1) == 0) {
        if ((uint8_t)v12 != 0) {
            sub_1453589d0(v7);
        }
    } else {
        if ((uint8_t)v12 == 0) {
            this->sub_140fcf090(v7, 5 - (uint32_t)(a4 == 0));
        } else if (v3 == 0) {
            v4 = 0;
            goto L_b8;
        }
        sub_140acbb80(v7, v2);
        v4 = 1;
    L_b8:
        sub_1450283f0(v7, a3, v6);
    }
    v13 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v8)));
    if (((uint8_t)(v9 >> 64) & 1) != 0) {
        if ((uint8_t)v13 == 0) {
            this->sub_140acbc80(v8, ((uint64_t)(a4 != 0) << 2) + 25);
        } else if (v4 == 0) {
            sub_1450283f0(v8, a3, v6);
            v11 = (v11 & 0xffffffffffffff00) | 1;
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
        sub_140acbb80(v8, v2);
        sub_1408f6350(v8, *(uint64_u *)v1);
        sub_1408f6230(v8);
        sub_140b39d40(v8, 29);
        sub_1450283f0(v8, a3, v6);
        v11 = (v11 & 0xffffffffffffff00) | 1;
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
    if ((uint8_t)v13 != 0) {
        sub_1453589d0(v8);
    }
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}
