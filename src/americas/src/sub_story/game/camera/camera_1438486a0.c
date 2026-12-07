#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438486a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_1438486a0(uint32_t a1)
{
    uint64_t rbx;
    struct s_1438486a0_32 *v1;
    uint32_t v2;
    struct s_1438486a0_33 *v3;
    struct s_1438486a0_34 *v4;
    struct s_1438486a0_35 *v5;

    v1 = (struct s_1438486a0_32 *)sub_144dc3fe0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1438486a0_33 *)v1->f0x40_64;
    if (v3 != NULL) {
        v4 = (struct s_1438486a0_34 *)sub_144e4f2e0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1438486a0_35 *)v4->f0xb0_64;
            if (((v5 != NULL) & (v4->f0x121_8 >> 4)) == 1) {
                v2 = (rbx & 0xffffffffffffff00) | v5->f0xaa2_8;
            }
        }
    }
    return v2;
}
