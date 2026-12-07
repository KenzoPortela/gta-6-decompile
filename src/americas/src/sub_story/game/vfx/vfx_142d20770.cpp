#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1420f4b40.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20690.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_14636f3a0::vf53(struct s_142d1ffc0_1 *a2)
{
    struct s_142d20770_32 *v1;
    struct s_142d20770_33 *v2;
    struct s_145302dc0_1 *v3;

    v1 = (struct s_142d20770_32 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        this->f0x10_32 = 3;
    } else {
        if (this->f0x10_32 != 0) {
            return;
        }
        this->f0x10_32 = 3;
        v2 = (struct s_142d20770_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145302dc0_1 *)v2->f0x898_64;
            if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 1) {
                v3 = (struct s_145302dc0_1 *)v2->f0x8a8_64;
            }
            sub_145302dc0(((char *)((void *)this)) + 32, v3); return;
        }
    }
    return;
}
