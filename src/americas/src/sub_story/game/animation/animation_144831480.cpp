#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144831480.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

int8_t class_146680680::vf5(void *a2, uint64_t a3)
{
    struct s_144831480_32 *v1;
    struct s_144831480_33 *v2;
    uint64_t v3;
    uint8_t local_28;

    sub_14521d490(this->f0x20_64, this->f0x30_64, a3);
    sub_1402f0930(this->f0x28_64, &local_28, (uint32_t)a3);
    if (local_28 == 1) {
        v1 = (struct s_144831480_32 *)this->f0x30_64;
        v2 = (struct s_144831480_33 *)v1->f0x8_64;
        v3 = sub_140005d30(v1->f0x0_64, v2->f0x0_64, v2->f0x30_32, this->f0x50_32, (uint32_t)a3, a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    *(uint32_u *)a2 = 0;
    return 0;
}
