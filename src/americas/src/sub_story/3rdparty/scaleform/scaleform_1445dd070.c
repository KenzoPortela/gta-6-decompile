#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd070.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140d5fa20.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/network/network_1416e5d20.h"
#include "americas/src/sub_story/game/network/network_1416e5e30.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445dd070(struct s_1445dd070_0 *a1)
{
    struct s_1445dd070_32 *v1, *v3;
    uint8_t v2;
    uint32_t v4, v5, v9, v10;
    void *v6, *v7, *v8;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_1445dd070_32 *)a1->f0x58_64;
    sub_1416e5e30(v1, &local_25);
    v2 = local_25;
    v3 = (struct s_1445dd070_32 *)a1->f0x58_64;
    v4 = *(uint32_u *)(v2 != 0 ? (uint64_t)v1 + 16 : (uint64_t)&g_149e31304);
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    a1->f0x58_64 = a1->f0x58_64 - 32;
    if (v2 == 0) {
        return;
    }
    v6 = (void *)v3 - 16;
    v7 = *(ptr_u *)v6;
    VCALL(v7, 21)(v7, &local_24, v4);
    v8 = (void *)v3 - 32;
    v9 = *(uint32_u *)v8;
    v10 = local_24;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(v8);
        } else {
            sub_145282af0(v8);
        }
    }
    *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xffffffe0) | 3;
    *(uint32_u *)v6 = v10;
    return;
}
