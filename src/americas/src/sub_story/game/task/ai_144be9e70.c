#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"

int32_t sub_144be9e70(struct s_144be9e70_0 *a1)
{
    uint32_t v1;
    struct s_144be9e70_32 *v2;
    struct s_144be9e70_33 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144be9e70_32 *)sub_1451585e0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_144be9e70_33 *)v2->f0x1340_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x8_32;
            }
        }
    }
    return v1;
}
