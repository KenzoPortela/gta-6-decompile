#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cd5760.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/peds/peds_140fcf090.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"

int32_t class_1467236a0::sub_144cd5760(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t r12;
    void *v1, *v9, *v10;
    uint8_t v2, v4, v7, v13;
    struct s_140acbb80_1 *v3;
    struct s_144cd5760_32 *v5;
    uint64_t v6, v8, v14, v15, v16;
    float v11;
    bool v12;

    v1 = (void *)a8;
    v2 = a10;
    v3 = (struct s_140acbb80_1 *)a7;
    v4 = a9;
    v5 = (struct s_144cd5760_32 *)a5;
    v6 = a4;
    v7 = v4;
    v8 = a2;
    v9 = ((char *)((void *)this)) + (v6 << 3) + 1336;
    v10 = ((char *)((void *)this)) + (v6 << 5) + 1224;
    v11 = v5->f0x8_f32;
    v12 = as_f32(a6) > 0.0f;
    v13 = v12 | (uint8_t)(v_fcmp_olt32x4(0, (uint128_t)v5->f0x0_32) | v_fcmp_olt32x4(0, (uint128_t)v5->f0x4_32));
    v14 = (r12 & 0xffffffffffffff00) | v13;
    v15 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v9)));
    if ((v13 & 1) == 0) {
        if ((uint8_t)v15 != 0) {
            sub_1453589d0(v9);
        }
    } else {
        if ((uint8_t)v15 == 0) {
            this->sub_140fcf090(v9, 3 - (uint32_t)(a4 == 0));
        } else if (v4 == 0) {
            v7 = 0;
            goto L_b8;
        }
        sub_140acbb80(v9, v3);
        v7 = 1;
    L_b8:
        sub_1450283f0(v9, a3, v8);
    }
    v16 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v10)));
    if (v12 || v11 > 0.0f) {
        if ((uint8_t)v16 == 0) {
            this->sub_140acbc80(v10, ((uint64_t)(a4 != 0) << 2) + 17);
        } else if (v7 == 0) {
            sub_1450283f0(v10, a3, v8);
            v14 = (r12 & 0xffffffffffffff00) | 1;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        sub_140acbb80(v10, v3);
        sub_1408f6350(v10, *(uint64_u *)v1);
        sub_1408f6230(v10);
        sub_140b39d40(v10, ((uint64_t)(v2 ^ 1) << 1) + 29);
        sub_1450283f0(v10, a3, v8);
        v14 = (r12 & 0xffffffffffffff00) | 1;
        return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
    }
    if ((uint8_t)v16 != 0) {
        sub_1453589d0(v10);
    }
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}
