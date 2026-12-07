#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144412d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/weapons/weapons_144412cb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_14660d550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144412d30_32 *v1, *v2, *v3, *v4;
    void *v5, *v6;
    uint32_t local_24;

    v1 = (struct s_144412d30_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    if (this->f0x38_8 != 1) {
        v1 = (struct s_144412d30_32 *)sub_1410a95e0(v1, ((struct s_140040120_33 *)(((char *)((void *)this)) + 24)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 40)));
    } else {
        v2 = (struct s_144412d30_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 == NULL) {
            v1 = v2;
            return (uint8_t)(uint64_t)v1 & 0;
        }
        v3 = (struct s_144412d30_32 *)sub_144ef6110(v2->f0x9c_32);
        if (v3 == NULL) {
            v1 = v3;
            return (uint8_t)(uint64_t)v1 & 0;
        }
        v4 = (struct s_144412d30_32 *)sub_144f81f90(v3->f0x128_32);
        if (v4 == NULL) {
            v1 = v4;
            return (uint8_t)(uint64_t)v1 & 0;
        }
        v5 = ((char *)((void *)this)) + 40;
        v6 = ((char *)((void *)this)) + 24;
        sub_1400f1800(v3->f0x128_32, &local_24);
        v1 = (struct s_144412d30_32 *)sub_141186f10(v1, local_24, ((struct s_140040120_33 *)(v6)), ((struct s_140040120_33 *)(v5)));
    }
    return (uint8_t)(uint64_t)v1 & 1;
}
