#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140603f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140603fc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_140603f80(uint32_t a1)
{
    struct s_140603f80_32 *v1;
    struct s_140603f80_33 *v2;

    v1 = (struct s_140603f80_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140603f80_33 *)v1->f0x898_64;
        if (v2 != NULL) {
            return sub_140603fc0(a1, v2->f0x9c_32);
        }
    }
    return 0;
}
