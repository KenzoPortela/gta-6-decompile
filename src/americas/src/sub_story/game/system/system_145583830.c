#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145583830.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/system/system_144dda370.h"

uint64_t sub_145583830(struct s_145583830_0 *a1, struct class_146514a70 *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 3) {
        if (a3 >= 1) {
            v1 = sub_144dda380(a2);
            a1->f0x0_64 = v1;
            a1->f0x8_8 = a3 == 2;
            return v1;
        }
        v1 = a2->vt->vf17__purecall(a2, 0);
    } else {
        v1 = sub_144dda370(a2);
    }
    a1->f0x0_64 = v1;
    a1->f0x8_8 = 0;
    return v1;
}
