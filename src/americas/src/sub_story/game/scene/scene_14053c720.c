#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053c720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"

void sub_14053c720(struct s_14053c720_0 *a1)
{
    struct s_14053c720_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14053c720_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)*(uint16_u *)sub_1452f5830(v1->f0x9c_32) & 0x180) != 0) {
        v2 = 10;
    } else {
        v3 = a1->f0xe8_32;
        if (v3 == 0) {
            return;
        }
        v2 = v3;
    }
    a1->f0xe8_32 = v2 - 1;
    return;
}
