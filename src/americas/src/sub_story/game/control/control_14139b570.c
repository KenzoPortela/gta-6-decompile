#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139b570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14139b570(struct s_14139b570_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;

    v1 = (void *)a1 + 1008;
    sub_140004b40(v1);
    v2 = a1->f0x3e4_32;
    if (v2 != a1->f0x3e0_32) {
        v3 = v2;
        v4 = (void *)a1->f0x3e8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x3e4_32;
        if (v6 != 0) {
            memcpy(v4, a1->f0x3e8_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x3e8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x3e8_64 = (uint64_t)v4;
        a1->f0x3e0_32 = v5;
        v3 = a1->f0x3e4_32;
    }
    a1->f0x3e4_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return sub_144d9dab0(v1);
}
