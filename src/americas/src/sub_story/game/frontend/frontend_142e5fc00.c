#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5fc00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b801c0.h"

void sub_142e5fc00(uint64_t a1, struct s_142e5fc10_0 *a2)
{
    sub_142e5fc10(a2); return;
}

void sub_142e5fc10(struct s_142e5fc10_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_145b801c0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_145b801c0(v3);
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
