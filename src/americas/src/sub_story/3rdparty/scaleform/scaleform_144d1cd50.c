#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1cd50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t class_1467290e0__vf12(uint64_t a1, struct s_144d1cd50_1 *a2, void *a3, struct s_140d5fa90_0 *a4)
{
    uint32_t v1, v2, v4, v5, v6;
    uint64_t v3;
    uint8_t local_15;
    uint32_t local_14;

    if (*(uint32_u *)a3 == 0) {
        v1 = a2->f0x0_32;
        if ((v1 & 0x1e) >= 10) {
            if ((v1 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        v2 = (a2->f0x0_32 & 0xffffffe0) | 3;
        a2->f0x0_32 = v2;
        a2->f0x10_32 = 0;
        v3 = v2;
    } else {
        v3 = sub_140d5fa90(a4, &local_15, &local_14);
        if (local_15 != 1) {
            return v3;
        }
        v4 = a2->f0x0_32;
        v5 = local_14;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        v6 = (a2->f0x0_32 & 0xffffffe0) | 3;
        a2->f0x0_32 = v6;
        a2->f0x10_32 = v5;
        v3 = v6;
    }
    return v3;
}
