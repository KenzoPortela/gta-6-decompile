#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcd810.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_142fcd770.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_1463b4790::vf4(struct s_142fcd810_1 *a2)
{
    struct s_142fcd810_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142fcd810_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            v2 = sub_144fa1860(v1->f0x9c_32);
            if (v2 != 0) {
                v3 = this->f0x10_32;
                v4 = v2 + ((uint64_t)(v3 >> 6) << 3) + 3648;
                *(uint64_u *)v4 = (*(uint64_u *)v4 & ~((uint64_t)1 << ((uint64_t)v3 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v3 & 0x3f)) & -(uint64_t)this->f0x14_8);
            }
        }
    }
    return;
}
