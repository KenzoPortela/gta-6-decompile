#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4d60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fb4d60(struct s_141fb4d60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_141fb4d60_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 152;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 * 152;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x80_32 = 0;
                v5->f0x88_64 = 0;
                v5->f0x8e_64 = 0;
            }
            v5 = (void *)v5 + 152;
            v6 = v6 - 152;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
