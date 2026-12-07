#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ff130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

void *sub_1437ff130(struct s_1437ff130_0 *a1, uint32_t a2)
{
    int32_t v1;
    int64_t v2, v4, v7, v11;
    uint64_t v3, v5, v6, v9;
    void *v8, *v12;
    float v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = (int64_t)v1 * 88 + (uint64_t)a1 - 36;
    v4 = v1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = v4 - 1;
        v8 = (void *)a1 + v7 * 88;
        if (*(uint32_u *)(v8 + 48) < a2) goto continue_b11;
        v9 = 0;
        v10 = *(float_u *)(v8 + 52);
        v11 = v2;
        do {
            if (v5 == v9) goto continue_b9;
            v12 = (void *)(v3 + v9);
            if (*(uint32_u *)(v12 - 4) >= a2 && *(uint64_u *)(v12 - 44) == *(uint64_u *)(v8 + 8)) {
                v10 = v10 + *(float_u *)v12;
            }
        continue_b9:
            v11 = v11 - 1;
            v9 = v9 - 88;
        } while (v11 > 1);
        v6 = v10 > 0.0f ? (uint64_t)v8 : v6;
    continue_b11:
        if (v4 > 1) {
            v4 = v7;
            v5 = v5 - 88;
        } else {
            break;
        }
    }
    return (void *)v6;
}
