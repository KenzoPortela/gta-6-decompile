#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141d57f10(struct s_141d57f10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v6;

    if (a1->f0xc_32 != 0) {
        return;
    }
    v1 = a2;
    a1->f0xc_32 = a2;
    v2 = v1 * 88;
    v3 = sub_144f97130(v2 + 8);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = v1;
        v4 = (void *)(v3 + 8);
        if (a2 != 0) {
            v5 = 0;
            do {
                v6 = (void *)(v3 + v5);
                *(uint64_u *)(v6 + 16) = 0;
                *(uint32_u *)(v6 + 24) = 0;
                *(uint32_u *)(v6 + 32) = 0;
                *(uint64_u *)(v6 + 40) = 0;
                *(uint64_u *)(v6 + 48) = 0xffffffff00000000;
                *(uint64_u *)(v6 + 56) = 0xffffffff00000000;
                sub_140dd27f0(v4 + v5);
                v5 = v5 + 88;
            } while (v2 != v5);
        }
    }
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
