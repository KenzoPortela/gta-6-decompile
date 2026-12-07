#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14159ff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void class_1463438f0::vf8()
{
    struct s_14159ff70_32 *v1;
    struct s_1404e96f0_0 *v2;

    v1 = (struct s_14159ff70_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1404e96f0_0 *)sub_1451cada0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1404e96f0(v2); return;
        }
    }
    return;
}
