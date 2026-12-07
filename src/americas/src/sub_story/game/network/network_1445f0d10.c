#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f0d10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_1445f0d10(struct s_1445f0d10_0 *a1, struct s_1445f0d10_1 *a2)
{
    struct s_1445f0d10_1 *v1;
    uint32_t v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (struct s_1445f0d10_1 *)a1->f0x120_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    a1->f0x120_64 = (uint64_t)a2;
    return;
}
