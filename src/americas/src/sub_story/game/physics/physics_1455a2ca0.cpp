#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2ca0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"

int8_t class_146678080::vf2()
{
    struct s_1455a2ca0_32 *v1;

    v1 = (struct s_1455a2ca0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x28_64 != this->f0x50_64) {
            this->vt->vf13(this);
            if (this->f0x48_64 == 0) {
                this->f0x8_8 = this->f0x8_8 | 8;
                return 1;
            }
        }
        this->f0x8_8 = this->f0x8_8 & 0xf7;
        return 1;
    }
    this->f0x8_8 = this->f0x8_8 | 8;
    return 1;
}
