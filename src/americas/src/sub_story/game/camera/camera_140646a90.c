#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"

int8_t sub_140646a90(struct s_140646a90_0 *a1)
{
    uint32_t v1, v2;
    struct s_140646a90_32 *v3;
    uint64_t v4;

    v1 = a1->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 == 5) {
        v3 = (struct s_140646a90_32 *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v3->f0xd0_32 & 0x7ff) == 232) {
                v4 = sub_140e23980(a1->f0x10_64, v1);
                return (uint8_t)v4 ^ 1;
            }
        }
    } else if (v2 == 3) {
        return 1;
    }
    return 0;
}
