#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8b510.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void sub_141b8b510(struct s_141b8b510_0 *a1, uint32_t a2)
{
    struct s_141b8b510_32 *v1;
    struct s_142855760_0 *v2;
    uint16_t v3;
    uint64_t v4;

    if (a1->f0x14_32 != a2) {
        return;
    }
    a1->f0x14_32 = 0;
    v1 = (struct s_141b8b510_32 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct s_142855760_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_142855760(v2);
        }
    }
    v3 = a1->f0x138_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_141b8b510(*(uint64_u *)(a1->f0x130_64 + (v4 << 3)), a2);
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}
