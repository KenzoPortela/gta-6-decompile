#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c6c5a0(struct s_145c6c5a0_0 *a1, uint32_t a2)
{
    struct s_143260b70_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v10;
    void *v9;
    uint64_t local_48;

    v1 = (struct s_143260b70_0 *)sub_144d9c140(16, (uint64_t)a2 * 304);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_143260b70_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 304;
        local_48 = (uint64_t)v1;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_143260b70(v5, v6);
            }
            v5 = (void *)v5 + 304;
            v6 = (void *)v6 + 304;
            v7 = v7 - 304;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint64_u *)(v9 + 272) = 8;
            *(uint64_u *)(v9 + 200) = 8;
            *(uint64_u *)(v9 + 176) = 8;
            *(uint64_u *)(v9 + 104) = 8;
            v8 = v8 + 304;
        } while (v4 != v8);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
