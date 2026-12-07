#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5fa20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_140d5fa20(struct s_140d5fa20_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t local_1d;
    uint32_t local_1c;

    *(uint8_t *)a2 = 1;
    sub_140d5fa90(a1, &local_1d, &local_1c);
    if (local_1d != 1) {
        *(uint8_t *)a2 = 0;
    } else {
        v1 = a1->f0x0_32;
        v2 = local_1c;
        if ((v1 & 0x1e) >= 10) {
            if ((v1 >> 9) & 1) {
                sub_141a1bbd0(a1);
            } else {
                sub_145282af0(a1);
            }
        }
        a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 3;
        a1->f0x10_32 = v2;
    }
    return;
}
