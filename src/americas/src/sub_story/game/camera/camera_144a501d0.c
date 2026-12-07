#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a501d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t sub_144a501d0(struct s_144a501d0_0 *a1)
{
    struct s_144a501d0_32 *v1;
    struct s_144a501d0_33 *v2;

    if ((int32_t)(a1->f0xd0_32 << 7) <= 67108863) {
        v1 = (struct s_144a501d0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
        if (v1 != NULL) {
            v2 = (struct s_144a501d0_33 *)v1->f0x50_64;
            if (v2 != NULL) {
                return (v2->f0x22c_8 & 8) == 0;
            }
        }
    }
    return 0;
}
