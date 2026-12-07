#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_141bd85d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void sub_141bd85d0(struct s_141bd85d0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1, v11;
    struct s_141bd85d0_32 *v2, *v4, *v12, *v14;
    uint64_t v3, v5, v8, v13, v15;
    void *v6, *v9, *v16, *v18;
    uint32_t v7, v17;
    struct s_141bd85d0_33 *v10, *v19;

    if (a2 == 0) {
        for (;;) {
            v1 = a1->f0x60_16;
            if (v1 == 0) goto continue_b18;
            v2 = (struct s_141bd85d0_32 *)a1->f0x58_64;
            v3 = v1;
            v4 = v2;
            do {
                v5 = v3 >> 1;
                v6 = (void *)v4 + (v5 << 4);
                v7 = *(uint32_u *)v6;
                v3 = v7 >= a3 ? v5 : ~v5 + v3;
                v4 = (struct s_141bd85d0_32 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
            } while ((int64_t)v3 > 0);
            v8 = (uint32_t)v1 << 4;
            v9 = (void *)v2 + v8;
            if (v4 == v9 || v4->f0x0_32 != a3) goto continue_b18;
            v10 = (struct s_141bd85d0_33 *)v4->f0x8_64;
            if (v10 != NULL) {
                ((fn_t)v10->f0x8_64)(v8, v9, v3, v5);
            }
        continue_b18:
            a1 = (struct s_141bd85d0_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return;
            }
        }
    }
    do {
        v11 = a1->f0x60_16;
        if (v11 == 0) goto continue_b9;
        v12 = (struct s_141bd85d0_32 *)a1->f0x58_64;
        v13 = v11;
        v14 = v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)v14 + (v15 << 4);
            v17 = *(uint32_u *)v16;
            v13 = v17 >= a3 ? v15 : ~v15 + v13;
            v14 = (struct s_141bd85d0_32 *)(v17 < a3 ? (uint64_t)v16 + 16 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        v18 = (void *)v12 + ((uint32_t)v11 << 4);
        if (v14 == v18 || v14->f0x0_32 != a3) goto continue_b9;
        v19 = (struct s_141bd85d0_33 *)v14->f0x8_64;
        if (v19 != NULL) {
            ((fn_t)v19->f0x8_64)(a2, v18, v13, v15);
        }
    continue_b9:
        a1 = (struct s_141bd85d0_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
