#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcc060.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/camera/camera_144793b10.h"

void sub_142bcc060(struct s_142bcc060_0 *a1, void *a2, void *a3)
{
    struct s_1406d1420_1 *v1;
    void *v2;
    uint128_t local_28;

    if (a1->f0x50_64 != 0) {
        v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
        v2 = (void *)(a1->f0x50_64 + 224);
        local_28 = *(uint128_t *)a3;
        sub_144793b10(v2, v1, *(uint32_u *)a2, &local_28);
    }
    return;
}
