#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145436b30.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

void sub_145436b30(struct s_145436b30_0 *a1)
{
    uint64_t v1, v3, v7, v8, v11, v12, v15;
    uint32_t v2, v4, v10, v13;
    struct s_145436b30_32 *v5, *v6;
    void *v9, *v14;

    a1->f0x130c_32 = 0;
    v1 = a1->f0x1310_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1308_32 = 0;
    a1->f0x1310_64 = 0;
    v2 = a1->f0x12f8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x12f0_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b6;
            do {
                v6 = (struct s_145436b30_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x12f8_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x12f0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x12f0_64 = 0;
    a1->f0x1300_32 = 0;
    a1->f0x12f8_32 = 0;
    sub_140b882c0((void *)a1 + 4472);
    sub_14068ade0((void *)a1 + 4072);
    sub_14068ade0((void *)a1 + 4056);
    a1->f0xfa4_32 = 0;
    v8 = a1->f0xfa8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xfa0_32 = 0;
    a1->f0xfa8_64 = 0;
    a1->f0xf78_64 = 0;
    sub_14055dec0(0);
    sub_14099be90((void *)a1 + 3912);
    sub_1452a2430((void *)a1 + 3888);
    v9 = (void *)a1->f0xeb0_64;
    v10 = a1->f0xeac_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 * 176;
        v12 = 0;
        for (;;) {
            *(uint64_u *)(v9 + v12) = 32;
            v12 = v12 + 176;
            if (v11 == v12) break;
        }
    }
    a1->f0xeac_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0xea8_32 = 0;
    a1->f0xeb0_64 = 0;
    v13 = a1->f0x94_32;
    if (v13 != 0) {
        v14 = (void *)a1 + 256;
        v15 = (uint64_t)v13 * 112;
        do {
            sub_1452a2430(v14);
            v14 = v14 + 112;
            v15 = v15 - 112;
        } while (v15 != 0);
    }
    a1->f0x90_64 = 32;
    sub_1452a2430((void *)a1 + 128); return;
}
