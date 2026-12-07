#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcfc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140d5fa20.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/network/network_1416e5d20.h"
#include "americas/src/sub_story/game/network/network_1416e5e30.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445dcfc0(struct s_1445dcfc0_0 *a1)
{
    struct s_1445dcfc0_32 *v1, *v3;
    uint8_t v2;
    uint32_t v4, v5;
    void *v6;
    struct s_1445dcfc0_33 *v7;
    uint8_t local_21;

    v1 = (struct s_1445dcfc0_32 *)a1->f0x58_64;
    sub_1416e5e30(v1, &local_21);
    v2 = local_21;
    v3 = (struct s_1445dcfc0_32 *)a1->f0x58_64;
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
    v6 = (void *)v3 - 32;
    v7 = *(ptr_u *)((void *)v3 - 16);
    if ((*(uint32_u *)v6 & 0x1f) != 11) {
        VCALL(v7, 20)(v7, v6, v4); return;
    }
    sub_144d1a770(v7->f0x30_64, v6, v4); return;
}
