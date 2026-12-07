#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d96780.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"

void sub_144d96780(struct s_144d96780_0 *a1, struct s_144d96780_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint32_t local_1c;

    v1 = a1->f0x0_32 & 0x3f800000;
    if (v1 > 0x17fffff) {
        v2 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
    } else {
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1 + 4;
    }
    v3 = *(uint32_u *)v2;
    sub_142bae1e0(&local_1c, v3);
    a2->f0x0_32 = v3;
    a2->f0x4_32 = local_1c;
    return;
}
