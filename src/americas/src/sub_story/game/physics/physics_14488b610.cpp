#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b610.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146687ad0::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    struct s_14488b610_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_14488b610_32 *)this->f0x8_64;
    if (v1->f0x3c_32 != 3) {
        return;
    }
    v2 = sub_145228e90(a2->f0x497_8);
    v3 = this->f0x110_32;
    if (((v3 == 0) | ((uint32_t)v2 <= v3)) == 0) {
        if (this->f0x10a_8 == 0) {
            sub_145228090(((struct s_140049600_0 *)(this)), ((uint64_t)v3 & 0xffffffffffffff00) | v1->f0x38_8, 1);
        }
        this->f0x110_32 = 0;
        this->f0x10b_8 = 0;
    }
    return;
}
