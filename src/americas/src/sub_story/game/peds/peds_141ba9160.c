#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba9160.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

int32_t sub_141ba9160(struct class_1466cd260 *a1)
{
    uint32_t v1, v2, v3;
    struct s_141ba9160_33 *v4;

    v1 = a1->f0x9c_32;
    if (v1 == 2 || (v1 == 1 && a1->f0x84_32 == 4)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(a1->f0x8_64 + 156);
        v4 = (struct s_141ba9160_33 *)sub_144e24670(v3);
        if (v4 == NULL || (v4->f0x13_8 & 0x10) == 0) {
            return sub_144e24590(v3);
        }
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
