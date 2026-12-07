#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443916b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_144390eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a4a0.h"

void sub_1443916b0(struct s_1443916b0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v7, v10, v11, v13, v15;
    void *v3, *v4, *v9, *v12, *v16;
    uint64_t v5, v6, v8, v14;

    v1 = a5;
    v2 = a1->f0x20c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x210_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v4 != 0xf5d26b83) {
            if (v5 == 4) goto L_b6;
            v4 = v4 + 4;
            v5 = v5 - 4;
        }
        v6 = (uint64_t)v4 - (uint64_t)v3;
        if ((uint32_t)(v6 >> 2) != -1) {
            v7 = v6 >> 2;
            sub_1401b6060((uint64_t)v7 * 80 + a1->f0x70_64, a2); return;
        }
    }
L_b6:
    v7 = a1->f0x6c_32;
    if (v2 != a1->f0x208_32) {
        v8 = v2;
        v9 = (void *)a1->f0x210_64;
    } else {
        v10 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v10 < 6) {
            v11 = v2;
            v9 = (void *)a1 + 536;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = a1->f0x20c_32;
        }
        if (v11 != 0) {
            memcpy(v9, a1->f0x210_64, (uint64_t)v11 << 2);
        }
        v12 = (void *)a1->f0x210_64;
        if (((v12 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v12)) == 0) {
            sub_144d9c130(v12);
        }
        a1->f0x210_64 = (uint64_t)v9;
        a1->f0x208_32 = v10;
        v8 = a1->f0x20c_32;
    }
    a1->f0x20c_32 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = 0xf5d26b83;
    v13 = a1->f0x6c_32;
    if (v13 != a1->f0x68_32) {
        v14 = v13;
    } else {
        v15 = v13 >> 1;
        sub_145f0a4a0((void *)a1 + 104, (v13 > 1 ? v15 : 1) + v13, v15);
        v14 = a1->f0x6c_32;
    }
    v16 = (void *)a1->f0x70_64;
    a1->f0x6c_32 = v14 + 1;
    if (v16 == NULL) {
        sub_1401b6060((uint64_t)v7 * 80 + a1->f0x70_64, a2); return;
    }
    sub_144390eb0(v16 + (uint64_t)(uint32_t)v14 * 80, a3, a4, 0, v1);
    sub_1401b6060((uint64_t)v7 * 80 + a1->f0x70_64, a2); return;
}
