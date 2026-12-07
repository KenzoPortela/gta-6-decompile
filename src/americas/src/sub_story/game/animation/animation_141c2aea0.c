#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c2aea0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c2aea0(struct s_141c2aea0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_141c2aea0_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = ((uint64_t)a2 << 4) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0xa_16;
        if (v3 == 0) goto continue_b10;
        v4 = (void *)v2->f0x0_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint16_u *)(v7 + 18) == 0) goto continue_b7;
            v8 = *(uint64_u *)(v7 + 8);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b7:
            v6 = v6 + 24;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b10:
        v2 = (void *)v2 + 16;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
