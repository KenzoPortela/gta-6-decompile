#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72c20.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_145e72c20(struct s_145e72c20_0 *a1, uint32_t a2)
{
    struct s_145e72c20_32 *v1, *v5;
    uint32_t v2;
    uint64_t v3, v7, v8, v9;
    struct s_145e72c20_33 *v4, *v6;

    v1 = (struct s_145e72c20_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = (struct s_145e72c20_33 *)(a1->f0x8_64 + 8);
        v5 = v1;
        v6 = v4;
        v7 = v3;
        do {
            if (v5 != NULL) {
                v5->f0x0_64 = *(uint64_u *)((void *)v6 - 8);
                sub_1451fb610((void *)v5 + 8, v6);
                v8 = v6->f0x9_64;
                v5->f0xc_64 = v6->f0x4_64;
                v5->f0x11_64 = v8;
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        do {
            sub_144fefc30(v4);
            v4 = (void *)v4 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
