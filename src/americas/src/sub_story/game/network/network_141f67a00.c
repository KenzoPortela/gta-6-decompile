#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_141f67a00(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = (uint64_t)a2 * 152;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 50) == 0) goto continue_b2;
        v4 = *(uint64_u *)(v3 + 40);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
    continue_b2:
        sub_144fb0750(*(uint64_u *)(v3 + 16));
        sub_144fb0750(*(uint64_u *)(v3 + 8));
        sub_144fb0750(*(uint64_u *)v3);
        v2 = v2 + 152;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
