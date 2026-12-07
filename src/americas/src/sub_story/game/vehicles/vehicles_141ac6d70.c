#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6d70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_141ac6d70(struct s_141ac6d70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(a1->f0x90_64 + ((uint64_t)(a2 % a1->f0x98_32) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (__builtin_expect(!!(v7 != 0x3fffff), 1)) {
            return sub_144da24a0(a1, ((a1->f0xc_32 & 0x3f) << 22) | v7);
        }
    }
    return 0;
}
