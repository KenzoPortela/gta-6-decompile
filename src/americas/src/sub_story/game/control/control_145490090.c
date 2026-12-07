#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_145490090(struct s_145490090_0 *a1, struct s_145490090_1 *a2)
{
    uint32_t v1, v2;

    if ((void *)a2 == a1) {
        return;
    }
    prefetch_t1((uint64_t)a2);
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(a2->f0x8_64);
        } else {
            sub_145490100(a2);
        }
    }
    v2 = a1->f0x0_32;
    if ((v2 & 0x1e) > 9) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    *(v256_u *)a1 = *(v256_u *)a2;
    return;
}
