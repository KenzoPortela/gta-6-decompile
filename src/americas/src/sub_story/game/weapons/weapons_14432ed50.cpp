#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14432ed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/scene/scene_141b39590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

void *class_1465c4a70::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14432ed50_32 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_140079270_0 *v3;
    struct s_140066b50_0 *v6;
    uint64_t v8;
    uint32_t local_2c;

    v1 = (struct s_14432ed50_32 *)sub_144e6ea20(a3, this->f0x8_32);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v4 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)this->f0x2c_8 << 2) + 20);
    if (v4 > 5) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = this->f0xc_32;
        break;
    case 1:
        v6 = (struct s_140066b50_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v2, 236), 236);
        local_2c = 0;
        if ((uint8_t)sub_140140130(v6, 0x1e79989e, &local_2c) != 0) {
            v7 = local_2c;
            if (v7 == 0x475affd6) {
                v8 = 24;
                v5 = *(uint32_u *)(((char *)((void *)this)) + v8);
                *(uint32_u *)a2 = v5;
                return a2;
            }
            if (v7 == 0xf7e0b4d2) {
                v8 = 20;
                v5 = *(uint32_u *)(((char *)((void *)this)) + v8);
                *(uint32_u *)a2 = v5;
                return a2;
            }
        }
        if ((uint8_t)sub_140066b50(v6, 0x9f7b50e0) != 0) {
            if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
                v8 = 20;
                v5 = *(uint32_u *)(((char *)((void *)this)) + v8);
                *(uint32_u *)a2 = v5;
                return a2;
            }
        }
        v8 = 16;
        v5 = *(uint32_u *)(((char *)((void *)this)) + v8);
        break;
    case 2:
        v5 = this->f0x1c_32;
        break;
    case 3:
        v5 = this->f0x20_32;
        break;
    case 4:
        v5 = this->f0x24_32;
        break;
    case 5:
        v5 = this->f0x28_32;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a2 = v5;
    return a2;
}
