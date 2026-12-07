#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba2510.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/physics/physics_14207ebd0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ea0.h"

uint64_t class_146530210::vf17(struct class_14667b360 *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    struct s_143ba2510_32 *v3;
    struct class_14667b290 *v4;
    float v5;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    v1 = ((struct class_146530160 *)((struct class_146530160 *)this))->vf17(a2, a3, a4, ((uint64_t)(&local_38)));
    if (this->f0x128_8 == 1) {
        if ((this->f0x14_8 & 1) != 0) {
            v2 = (void *)a2->f0x70_64;
            v3 = ((struct s_143ba2510_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)this->f0x12c_16 << 3))));
            v4 = ((struct class_14667b290 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)this->f0x12e_16 << 3))));
            sub_144fd5ea0(v4, as_f32((uint32_t)a4) * v3->f0x2c_f32);
            v5 = v3->f0x14_f32 - v3->f0x2c_f32;
            return sub_1447cbd20(v4, v5 + v5);
        }
    }
    return v1;
}
