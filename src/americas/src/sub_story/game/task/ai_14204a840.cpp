#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a840.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146355420::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a840_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (struct s_14204a840_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x24_32;
    if (v2 != 0 && v2 != v1->f0xf6c_32) {
        return 0;
    }
    v3 = this->f0x28_32;
    if (v3 != 0 && v3 != v1->f0xf70_32) {
        return 0;
    }
    v4 = this->f0x2c_32;
    if (v4 != 0 && v4 != v1->f0xf74_32) {
        return 0;
    }
    if (this->f0x40_8 == 1 && v1->f0xf78_64 == 0) {
        return 0;
    }
    v5 = this->f0x38_32;
    if ((v5 == 0 || (~v1->f0xf80_32 & v5) == 0) && (this->f0x20_8 != 1 || v1->f0xf68_8 == 1) && (this->f0x21_8 != 1 || v1->f0xf69_8 == 1)) {
        return 1;
    }
    return 0;
}
