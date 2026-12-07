#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430194f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430194f0(struct s_1430194f0_0 *a1)
{
    struct s_1440b12e0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1440b12e0_0 *)sub_140b43950(a1, 0, 1, 0);
    if (v1 != NULL) {
        v2 = sub_1440b12e0(v1);
        v3 = sub_140d01e10(a1->f0x9c_32);
        if (v3 != 0) {
            sub_143019550(v3 + 0x55a0, (uint32_t)v2); return;
        }
    }
    return;
}

void sub_143019550(struct s_143019550_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v8;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v9;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) goto L_b6;
            v3 = v3 + 4;
            v4 = v4 - 4;
        }
        if ((uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 2) != 0) {
            return;
        }
    }
L_b6:
    if (v1 != a1->f0x10_32) {
        v5 = v1;
        v6 = (void *)a1->f0x18_64;
    } else {
        v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a1->f0x14_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0x18_64, (uint64_t)v8 << 2);
        }
        v9 = a1->f0x18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x18_64 = (uint64_t)v6;
        a1->f0x10_32 = v7;
        v5 = a1->f0x14_32;
    }
    a1->f0x14_32 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = a2;
    return;
}
