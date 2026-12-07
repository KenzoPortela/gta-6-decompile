#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102160.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void *sub_142102160(struct s_142102160_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;

    v1 = a2 & 0x1f;
    if (v1 - 8 >= 2) {
        if (v1 == 0) {
            a3 = *(ptr_u *)(a1->f0x298_64 + 208);
        } else {
            a3 = (void *)sub_1453f0c50(a1, a2, a3);
        }
    }
    if (__builtin_expect(!!((uint64_t)a3 == a1->f0x200_64), 0)) {
        a3 = (void *)a1->f0x208_64;
    }
    return a3;
}
