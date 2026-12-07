#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"

int32_t sub_145304b50(struct s_145304b50_0 *a1, struct s_145304b50_1 *a2)
{
    struct s_145304b50_32 *v1;
    uint32_t v2, v7, v8, v9, v18, v19;
    void *v3, *v15;
    uint64_t v4, v5, v10, v11, v13, v14, v16, v17;
    struct s_145304b50_33 *v6;
    struct s_145304b50_34 *v12;

    v1 = (struct s_145304b50_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b9;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) {
                sub_145304c50(v6, a1);
                sub_145304c60(v6, a1->f0x18_64);
                goto break_b6;
            }
        continue_b8:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b9:
        v1 = (struct s_145304b50_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b6:
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = a2->f0x8_64;
        v11 = (uint64_t)v8 << 4;
        v12 = (struct s_145304b50_34 *)(v10 + v11);
        v13 = v12->f0x8_64;
        if (v13 == 0) {
            v14 = (uint64_t)v9 << 4;
            v15 = (void *)v12 + 16;
        } else {
            v16 = v12->f0x0_64;
            if (v16 == 0) {
                v17 = ((fn_t)v13)(v16, v13, v10);
            } else {
                v17 = ((fn_t)v13)(v16, v13, v10);
            }
            if ((uint8_t)v17 != 0) goto continue_b15;
            v14 = a2->f0x8_64;
            v12 = (struct s_145304b50_34 *)(v14 + v11);
            v10 = (uint64_t)a2->f0x4_32 << 4;
            v15 = (void *)v12 + 16;
        }
        memmove(v12, v15, v10 + v14 - (uint64_t)v15);
        a2->f0x4_32 = a2->f0x4_32 - 1;
        v8 = v8 - 1;
    continue_b15:
        v18 = a2->f0x4_32;
        v19 = v8 + 1;
        v8 = v19;
        v9 = v18;
    } while (v8 < v9);
    return ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
}
