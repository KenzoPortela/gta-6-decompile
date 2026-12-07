#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141186e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/task/ai_14055e080.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t class_14660d4f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_141186e40_32 *v1, *v4, *v5, *v6;
    uint64_t v2, v3;
    void *v7, *v8;
    uint32_t local_2c;

    v1 = (struct s_141186e40_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v3 = sub_1403d5ca0(v1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
    }
    if (this->f0x38_8 != 1) {
        v1 = (struct s_141186e40_32 *)sub_1410a95e0(v1, ((struct s_140040120_33 *)(((char *)((void *)this)) + 24)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 40)));
    } else {
        v4 = (struct s_141186e40_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v4 == NULL) {
            v1 = v4;
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
        v5 = (struct s_141186e40_32 *)sub_144ef6110(v4->f0x9c_32);
        if (v5 == NULL) {
            v1 = v5;
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
        v6 = (struct s_141186e40_32 *)sub_144f81f90(v5->f0x128_32);
        if (v6 == NULL) {
            v1 = v6;
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
        v7 = ((char *)((void *)this)) + 40;
        v8 = ((char *)((void *)this)) + 24;
        sub_1400f1800(v5->f0x128_32, &local_2c);
        v1 = (struct s_141186e40_32 *)sub_141186f10(v1, local_2c, ((struct s_140040120_33 *)(v8)), ((struct s_140040120_33 *)(v7)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
}
