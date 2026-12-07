#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct s_143b87eb0_0 *sub_143b87eb0(struct s_143b87eb0_0 *a1, struct s_143b87eb0_1 *a2)
{
    uint32_t v1, v15;
    uint64_t v2, v3, v18;
    void *v4, *v5, *v7, *v9, *v11, *v13, *v16, *v17, *v20;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v14;
    struct s_1450caf90_0 *v19;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 240;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 232;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)(v4 + 224));
            }
            *(uint64_u *)v5 = 0;
            v7 = v4 + 136;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_1452e2b10(v8, *(uint16_u *)(v4 + 128));
            }
            *(uint64_u *)v7 = 0;
            v9 = v4 + 56;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                sub_1452e2b10(v10, *(uint16_u *)(v4 + 48));
            }
            *(uint64_u *)v9 = 0;
            v11 = v4 + 40;
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                sub_1452e2b10(v12, *(uint16_u *)(v4 + 32));
            }
            *(uint64_u *)v11 = 0;
            v13 = v4 + 24;
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                sub_1452e2b10(v14, *(uint16_u *)(v4 + 16));
            }
            *(uint64_u *)v13 = 0;
            v3 = v3 + 240;
        } while (v2 != v3);
    }
    a1->f0x4_32 = 0;
    v15 = a2->f0x4_32;
    if (v15 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v15) {
        a1->f0x0_32 = v15;
    }
    v16 = (void *)a2 + 240;
    v17 = (void *)a1 + 240;
    v18 = (uint64_t)v15 * 240;
    do {
        sub_141b94c20(v17 - 224, v16 - 224);
        v19 = *(ptr_u *)(v16 - 8);
        v20 = v17 - 8;
        *(ptr_u *)v20 = v19;
        if (v19 != NULL) {
            *(uint16_u *)(v17 - 16) = (uint16_t)sub_1450caf90(v19, v20);
        }
        *(uint32_u *)v17 = *(uint32_u *)v16;
        v16 = v16 + 240;
        v17 = v17 + 240;
        v18 = v18 - 240;
    } while (v18 != 0);
    a1->f0x4_32 = v15;
    return a1;
}
