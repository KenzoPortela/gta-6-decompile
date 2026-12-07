#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143530010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143530010(struct s_143530010_0 *a1, struct s_143530010_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v9, v11, v18;
    bool v3;
    struct s_143530010_32 *v4;
    uint8_t v6;
    int32_t v7;
    uint64_t v8, v12, v14, v20;
    void *v10, *v13, *v17, *v19;
    struct s_143530010_33 *v15, *v16;
    struct s_143530010_34 *v21;

    sub_140004b40(&g_1499aaa48);
    v1 = a2->f0x9c_32;
    v2 = a1->f0x1798_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = *(ptr_u *)(a1->f0x1790_64 + ((uint64_t)(v1 % v2) << 3));
        if (v4 != NULL) {
            do {
                if (v1 == v4->f0x0_32) {
                    v4->f0x4_8 = a4;
                    v4->f0x5_8 = a4;
                    sub_144d9dab0(&g_1499aaa48); return;
                }
                v4 = (struct s_143530010_32 *)v4->f0x8_64;
            } while (v4 != NULL);
            if (v3) goto L_b6;
        }
        v5 = v2;
        v6 = a1->f0x17a7_8 == 0;
        goto L_b10;
    }
L_b6:
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x1798_32 = v7;
    a1->f0x1790_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x1790_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x17a7_8 = 1;
    v5 = v7;
    v6 = 0;
L_b10:
    v9 = a1->f0x17a0_32 + 1;
    a1->f0x17a0_32 = v9;
    if (v9 != v5 || v6 != 0) {
        v10 = (void *)a1->f0x1790_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v5);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x1790_64;
        if (v5 != 0) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + (v14 << 3));
                while (v15 != NULL) {
                    v16 = (struct s_143530010_33 *)v15->f0x8_64;
                    v17 = v10 + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x8_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v5);
        }
        a1->f0x1798_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(v13);
            v18 = a1->f0x1798_32;
        }
        a1->f0x1790_64 = (uint64_t)v10;
        v5 = v18;
    }
    v19 = v10 + ((uint64_t)(v1 % v5) << 3);
    v20 = *(uint64_u *)v19;
    v21 = (struct s_143530010_34 *)sub_144f97130(16);
    if (v21 != NULL) {
        v21->f0x0_32 = v1;
        v21->f0x4_16 = a3 | ((uint32_t)a4 << 8);
        v21->f0x8_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    sub_144d9dab0(&g_1499aaa48); return;
}
