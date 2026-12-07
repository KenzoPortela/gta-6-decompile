#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1437e7220(struct s_1437e7220_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v8, v9, v11, v13, v14, v15, v16, v18, v19;
    void *v2, *v4, *v5, *v6, *v7, *v10, *v17;
    uint16_t v12;

    v1 = (int64_t)(int32_t)a1->f0x0_32 * 584;
    v2 = (void *)(v1 + 0x148fe6d28);
    sub_140004b40(v2);
    if (a1->f0xc_32 <= a2) {
        return sub_144d9dab0(v2);
    }
    v3 = (uint64_t)a2 << 3;
    v4 = *(ptr_u *)(a1->f0x10_64 + v3);
    v5 = v4 + 46;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
    v6 = v4 + 78;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
    v7 = v4 + 110;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    v8 = *(uint64_u *)(a1->f0x10_64 + v3) + 152;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
    v9 = v1 + (uint64_t)g_148fe6bf0;
    v10 = *(ptr_u *)v9;
    v11 = v1 + (uint64_t)g_148fe6bf8;
    v12 = *(uint16_u *)v11;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            if (*(uint64_u *)(v10 + v14) == (uint64_t)a1) {
                return sub_144d9dab0(v2);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    v15 = v1 + (uint64_t)g_148fe6bfa;
    if (v12 != *(uint16_u *)v15) {
        v16 = v12;
        v17 = v10;
        v18 = v12;
    } else {
        v19 = (uint64_t)v12 << 3;
        v17 = (void *)sub_144d9c140(8, v19 + 128);
        memcpy(v17, v10, v19);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        *(uint16_u *)v15 = v12 + 16;
        *(ptr_u *)v9 = v17;
        v16 = *(uint16_u *)v11;
        v18 = v16;
    }
    *(uint16_u *)v11 = (uint32_t)v16 + 1;
    *(ptr_u *)(v17 + (v18 << 3)) = a1;
    a1->f0xe0_8 = 1;
    return sub_144d9dab0(v2);
}
