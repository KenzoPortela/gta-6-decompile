#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f66780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/text/text_1403df760.h"
#include "americas/src/sub_story/game/task/ai_144e9e080.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int8_t sub_141f66780(struct s_141f66780_0 *a1, struct s_141f66780_1 *a2)
{
    void *v1, *v6, *v7, *v14, *v16;
    uint64_t v2, v9, v18, v20, v21;
    uint32_t v3, v4, v5, v8, v10, v12, v15;
    uint8_t v11, v13, v17, v19;
    uint8_t local_a8[40];
    uint8_t local_80[80];

    if (a1 == NULL) {
        return a1 != NULL;
    }
    v1 = (void *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return a1 != NULL;
    }
    v2 = sub_144e9e080(v1);
    v3 = *(uint32_u *)v2;
    if ((v3 & 0x1fffffff) == 0) {
        return a1 != NULL;
    }
    v4 = *(uint32_u *)sub_140037af0(v3);
    *(uint16_u *)&local_80[60] = 0;
    v5 = v4 & 0x3ffff;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1498cc2d8;
        v7 = v6 + v5 * 48;
        v8 = (((uint32_t)*(uint8_t *)(v7 - 12) & 3) << 16) | *(uint16_u *)(v7 - 16);
        if (v8 == 0) {
            v9 = v5;
            v10 = v5;
        } else {
            v11 = 0;
            v9 = v5;
            v12 = v8;
            do {
                v13 = v11 + 1;
                *(uint32_u *)(local_a8 + ((uint64_t)v11 << 2) + 44) = v9;
                v9 = v12;
                v14 = v6 + v9 * 48;
                v15 = (((uint32_t)*(uint8_t *)(v14 - 12) & 3) << 16) | *(uint16_u *)(v14 - 16);
                v11 = v13;
                v12 = v15;
            } while (v12 != 0);
            *(uint8_t *)&local_80[60] = v13;
            v10 = v9;
        }
        v16 = v6 + v9 * 48;
        *(ptr_u *)&local_80[64] = v16 - 48;
        *(ptr_u *)&local_80[72] = v16 - 10;
        *(uint32_u *)local_80 = v10;
        v17 = a2->f0x88_8;
        do {
            if (v17 == 16) break;
            v18 = *(uint64_u *)*(uint64_u *)&local_80[64];
            *(uint64_u *)((void *)a2 + ((uint64_t)v17 << 3)) = v18;
            v19 = a2->f0x88_8 + 1;
            v17 = v19;
            a2->f0x88_8 = v19;
            v20 = (a2->f0x80_64 ^ v18) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ (v18 ^ v20)) * 0x9ddfea08eb382d69;
            a2->f0x80_64 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
            sub_140019ed0(local_80);
        } while (*(uint32_u *)local_80 != 0 || *(uint8_t *)&local_80[61] != 0);
    }
    a2->f0x89_8 = (uint8_t)sub_1403df7f0(*(uint32_u *)v2);
    return a1 != NULL;
}
