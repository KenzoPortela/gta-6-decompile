#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438541b0.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/animation/animation_14360abc0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void *sub_1438541b0(uint32_t a1)
{
    struct s_1438541b0_32 *v1;
    struct s_1438541b0_33 *v2;
    struct s_140341430_0 *v3;
    void *v4;

    v1 = (struct s_1438541b0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        if ((uint8_t)sub_144da28f0(a1) != 0) {
            v2 = (struct s_1438541b0_33 *)sub_144da6540(a1);
            if (v2 != NULL) {
                v3 = (struct s_140341430_0 *)v2->f0x10a0_64;
                if (v3 != NULL) {
                    return sub_140341430(v3, 1);
                }
            }
        }
        v4 = NULL;
    } else {
        v4 = (void *)v1->f0x578_64;
    }
    return v4;
}
