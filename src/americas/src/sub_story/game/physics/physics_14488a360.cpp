#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488a360.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/physics/physics_14488a340.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146684de0::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    struct s_14488a360_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_14488a360_32 *)this->f0x8_64;
    if (v1->f0x44_32 == 3) {
        if (v1->f0x50_8 == 0) {
            v2 = sub_145228e90(a2->f0x497_8);
            v3 = this->f0x114_32;
            if (((v3 == 0) | ((uint32_t)v2 <= v3)) == 0) {
                sub_140c3aa20(this, 1, 0);
                this->f0x114_32 = 0;
            }
        }
    }
    return;
}
