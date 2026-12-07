#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d98430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/physics/physics_143bb59c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_146516590::vf33(uint64_t a2, struct s_145d98430_2 *a3)
{
    struct s_145d98430_32 *v1;
    uint64_t v2;
    struct s_145d98430_33 *v3;

    v1 = (struct s_145d98430_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (a3 != NULL && a3->f0x10_32 == 295 && a3->f0xc4_8 == 1) {
        sub_142b82940(v1);
        sub_143bb59c0(v1);
        v2 = v1->f0x9c_32;
    }
    v3 = (struct s_145d98430_33 *)sub_1450f21c0(v2);
    if (v3 != NULL && (this->f0x2f8_8 & 8) != 0) {
        v3->f0x16_8 = v3->f0x16_8 | 0x80;
    }
    return;
}
