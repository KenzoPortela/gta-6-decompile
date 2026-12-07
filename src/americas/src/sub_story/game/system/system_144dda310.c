#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dda310.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/system/system_144dda370.h"

int32_t sub_144dda310(struct class_146514a70 *a1, struct s_144dda310_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return 3;
    }
    if (v1 == sub_144dda370(a1)) {
        v2 = 3;
    } else {
        v3 = a2->f0x0_64;
        if (v3 != sub_144dda380(a1)) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(a2->f0x8_8 == 1) + 1;
        }
    }
    return v2;
}
