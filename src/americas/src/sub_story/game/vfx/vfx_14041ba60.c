#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14041ba60(struct s_14041ba60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_14041ba60_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_64 = 0;
                v5->f0x8_32 = 0;
                v5->f0xc_8 = 1;
            }
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
