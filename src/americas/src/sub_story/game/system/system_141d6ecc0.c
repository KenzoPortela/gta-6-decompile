#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6ecc0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_141d6ecc0(struct s_141d6ecc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v15;
    uint64_t v6, v8, v13, v14, v17;
    void *v16;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = a1->f0xc_32;
    v4 = v2 <= v1 >> 1 ? 0 : v2 - v3;
    if (v4 < 8) {
        v5 = v4;
        v6 = v1;
        v7 = v3;
    } else {
        v8 = 0;
        do {
            *(uint64_u *)(a2 + (v8 << 3)) = 0x4441504e47494c41;
            v8 = v8 + 1;
            v9 = a1->f0x8_32;
            v10 = a1->f0x10_32;
            v11 = a1->f0xc_32;
            v12 = v10 <= v9 >> 1 ? 0 : v10 - v11;
        } while (v8 < v12 >> 3);
        v5 = v12;
        v6 = v9;
        v7 = v11;
    }
    v13 = a1->f0x0_32;
    v14 = v5;
    v15 = ((-(uint32_t)v6 & (uint32_t)(v6 + v13 - 1)) / (uint32_t)v6) & 0xffffff;
    v16 = a2 + v14;
    *(uint32_u *)v16 = v15;
    *(uint32_u *)(v16 + 4) = 0;
    v17 = v13 + (v7 + (uint64_t)a2 + v14);
    *(uint32_u *)v17 = v15;
    *(uint32_u *)(v17 + 4) = 0;
    return;
}
