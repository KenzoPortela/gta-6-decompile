#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_142bc2a30(struct s_142bc2a30_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(uint32_u *)(a1->f0x90_64 + ((uint64_t)(a3 % a1->f0x98_32) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (void *)a1->f0x80_64;
    v4 = v1;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a3) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            v2 = 0x3fffff;
            *(uint32_u *)a2 = v2;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        v2 = 0x3fffff;
    } else {
        v2 = ((a1->f0xc_32 & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    *(uint32_u *)a2 = v2;
    return;
}
