#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fb6b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_1417fb6b0(struct s_140004b40_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v5;
    struct s_1417fb6b0_32 *v3;
    uint32_t v6;

    sub_140004b40(a1);
    v1 = (void *)a1 + ((int64_t)a2 << 4);
    v2 = v1 + 32;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)a3 << 3));
    sub_1412dd4e0(v3);
    VCALL(v3, 0)(v3, 0);
    sub_144dd6500((void *)a1 + 320, v3);
    v4 = v1 + 40;
    v5 = *(ptr_u *)v2;
    v6 = *(uint32_u *)v4 - 1;
    *(uint16_u *)v4 = v6;
    *(uint64_u *)(v5 + ((uint64_t)(a3 & 0xffff) << 3)) = *(uint64_u *)(v5 + ((uint64_t)(v6 & 0xffff) << 3));
    sub_144d9dab0(a1); return;
}
