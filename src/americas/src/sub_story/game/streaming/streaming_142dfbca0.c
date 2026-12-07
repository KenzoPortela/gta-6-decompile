#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"

void *sub_142dfbca0(struct s_142dfbca0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v8, v9, v10, v12, v15, v16, v17, v19;
    void *v3, *v7, *v11, *v14;
    struct s_142dfbca0_32 *v4;
    uint64_t v5, v6, v13, v18;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
        *(uint32_u *)a2 = v2;
        return v3;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    if (a3 == 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)a1 + v6;
            v8 = *(uint32_u *)(v7 + 232);
            if (v8 == 0x1ffff) goto continue_142dfbd82;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v4->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_142dfbd82;
            v11 = (void *)v4->f0x0_64;
            if (v11 == NULL) goto continue_142dfbd82;
            v12 = *(uint32_u *)(v7 + 244);
            if (v12 != 5) {
                v3 = v11 + v9 * v4->f0x8_32;
                if ((*(uint8_t *)(v3 + 52) & 1) != 0) {
                    v2 = v12;
                    *(uint32_u *)a2 = v2;
                    return v3;
                }
            }
        continue_142dfbd82:
            v6 = v6 + 40;
            if (v5 == v6) {
                v2 = 0;
                v3 = NULL;
                *(uint32_u *)a2 = v2;
                return v3;
            }
        }
    }
    v13 = 0;
    do {
        v14 = (void *)a1 + v13;
        v15 = *(uint32_u *)(v14 + 232);
        if (v15 == 0x1ffff) goto continue_142dfbd17;
        v16 = v15 & 0x1ffff;
        v17 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v4->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_142dfbd17;
        v18 = v4->f0x0_64;
        if (v18 == 0) goto continue_142dfbd17;
        v19 = *(uint32_u *)(v14 + 244);
        if (v19 != 5) {
            v2 = v19;
            v3 = (void *)(v18 + v16 * v4->f0x8_32);
            *(uint32_u *)a2 = v2;
            return v3;
        }
    continue_142dfbd17:
        v13 = v13 + 40;
    } while (v5 != v13);
    v2 = 0;
    v3 = NULL;
    *(uint32_u *)a2 = v2;
    return v3;
}
