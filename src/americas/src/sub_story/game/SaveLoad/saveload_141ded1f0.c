#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_141ded1f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"

void sub_141ded1f0(struct s_141ded1f0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint16_t v1, v10;
    struct s_141ded1f0_32 *v2, *v4, *v11, *v13;
    uint64_t v3, v5, v12, v14;
    void *v6, *v8, *v15;
    uint32_t v7, v16;
    struct s_141ded1f0_33 *v9, *v17;

    if (a2 == 0) {
        for (;;) {
            v1 = a1->f0x60_16;
            if (v1 == 0) goto continue_b18;
            v2 = (struct s_141ded1f0_32 *)a1->f0x58_64;
            v3 = v1;
            v4 = v2;
            do {
                v5 = v3 >> 1;
                v6 = (void *)v4 + (v5 << 4);
                v7 = *(uint32_u *)v6;
                v3 = v7 >= a3 ? v5 : ~v5 + v3;
                v4 = (struct s_141ded1f0_32 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
            } while ((int64_t)v3 > 0);
            v8 = (void *)v2 + ((uint32_t)v1 << 4);
            if (v4 == v8 || v4->f0x0_32 != a3) goto continue_b18;
            v9 = (struct s_141ded1f0_33 *)v4->f0x8_64;
            if (v9 != NULL) {
                v9->f0x0_64 = 0;
                ((fn_t)v9->f0x8_64)(a4, v8, v3, v5);
            }
        continue_b18:
            a1 = (struct s_141ded1f0_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return;
            }
        }
    }
    do {
        v10 = a1->f0x60_16;
        if (v10 == 0) goto continue_b9;
        v11 = (struct s_141ded1f0_32 *)a1->f0x58_64;
        v12 = v10;
        v13 = v11;
        do {
            v14 = v12 >> 1;
            v15 = (void *)v13 + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v12 = v16 >= a3 ? v14 : ~v14 + v12;
            v13 = (struct s_141ded1f0_32 *)(v16 < a3 ? (uint64_t)v15 + 16 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 4) || v13->f0x0_32 != a3) goto continue_b9;
        v17 = (struct s_141ded1f0_33 *)v13->f0x8_64;
        if (v17 != NULL) {
            v17->f0x0_64 = a2;
            ((fn_t)v17->f0x8_64)(a2, a4, v12, v14);
        }
    continue_b9:
        a1 = (struct s_141ded1f0_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
