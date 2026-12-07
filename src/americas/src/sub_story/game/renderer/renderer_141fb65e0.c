#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb65e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fb65e0(struct s_141fb65e0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_141fb65e0_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 56;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 * 56;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_64 = 0xffffffff;
                v5->f0x10_8 = 255;
                v5->f0x11_8 = (v5->f0x11_8 & 0xc0) | 8;
                v5->f0x12_16 = 0xffff;
                *(uint64_u *)((void *)v5 + 20) = 0xffffffff00000000;
                *(uint64_u *)((void *)v5 + 28) = 0xffffffff000000ff;
                v5->f0x24_64 = 0xffffffff00000000;
                v5->f0x2c_32 = 0xffffffff;
                v5->f0x30_16 = 256;
                v5->f0x32_8 = 1;
                v5->f0x33_32 = 0;
            }
            v5 = (void *)v5 + 56;
            v6 = v6 - 56;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
