#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426524a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14230acf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1426524a0(uint64_t a1, struct s_1426524a0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0x32_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x28_64;
    v3 = (uint64_t)v1 * 56;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 56;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
