#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0230.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

void sub_141fd0230(struct s_141fd0230_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v8, v12, v15;
    uint32_t v6, v7, v10, v11, v13, v14;
    uint8_t v9;

    a1->f0x8_64 = 0;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL) goto continue_b6;
        v6 = *(uint32_u *)(g_147c24d40 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   << 2));
        v7 = v6 + VCALL(v5, 6)(v5)   - 1;
        v8 = VCALL(v5, 4)(v5);
        v9 = v6 & 0x1f;
        v10 = v7 >> 5;
        v11 = v6 >> 5;
        if (v11 != v10) {
            if (v11 >= v10) goto continue_b6;
            v12 = (uint64_t)a1 + ((uint64_t)v11 << 2) + 8;
            *(uint32_u *)v12 = *(uint32_u *)v12 | shl32(*(uint32_u *)v8, v9);
            v13 = v10;
            v14 = *(uint32_u *)v8 >> (-v9 & 0x1f);
        } else {
            v13 = v11;
            v14 = shl32(*(uint32_u *)v8, v9);
        }
        v15 = (uint64_t)a1 + ((uint64_t)v13 << 2) + 8;
        *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
