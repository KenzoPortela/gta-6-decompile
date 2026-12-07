#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc96e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_144791a50.h"

void sub_142bc96e0(struct s_142bc96e0_0 *a1, struct s_142bc96e0_1 *a2)
{
    struct s_142bc96e0_32 *v1;
    struct s_142bc96e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_142bc96e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
    } else {
        v2 = (struct s_142bc96e0_33 *)sub_144791a50(v1->f0x8_32, v1->f0x10_64);
        if (v2 == NULL) {
            a2->f0x0_64 = 0x126b32521;
        } else {
            v3 = v2->f0x4_32 + 1;
            a2->f0x0_32 = v2->f0x0_32;
            a2->f0x4_32 = v3;
        }
        a2->f0x8_64 = (uint64_t)a1;
    }
    return;
}
