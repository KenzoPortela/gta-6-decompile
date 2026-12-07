#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"

struct s_144d89d30_16 *sub_144d89d30(struct s_144d89d30_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4;
    struct s_144d89d30_32 *v3;
    void *v5;
    struct s_144d89d30_16 *v6;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144d89d30_32 *)a1->f0x8_64;
    if (a2 == 1) {
        v4 = 1;
    } else {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 14;
        *(uint32_u *)(v5 + 44) = a2;
        VCALL(a1, 0)(a1);
        v4 = a2;
    }
    v6 = (struct s_144d89d30_16 *)sub_141962aa0(a1, v4, 144);
    v6->f0x0_64 = 0;
    v6->f0x8_32 = v1;
    v6->f0xc_32 = a4;
    v6->f0x10_32 = v2;
    v6->f0x24_8 = a3;
    v6->f0x26_8 = 0;
    v6->f0x28_64 = v3->f0x88_64;
    v3->f0x88_64 = (uint64_t)v6;
    return v6;
}
