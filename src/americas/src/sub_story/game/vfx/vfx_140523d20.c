#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140523d20.h"

void *sub_140523d20(struct s_140523d20_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v10;
    uint64_t v3, v4;
    uint32_t v5, v6;
    bool v7;
    int32_t v8, v9;

    for (;;) {
        v1 = a1->f0x28_16;
        if (v1 == 0) goto continue_140523d5a;
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        v4 = (uint32_t)v1 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = *(uint32_u *)(v2 + ((uint64_t)v5 << 2));
            if (v6 == a2) {
                return *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v5 << 3));
            }
            v7 = v6 < a2;
            v8 = v7 ? (uint32_t)v4 : v5 - 1;
            v9 = v7 ? v5 + 1 : (uint32_t)v3;
            v3 = (uint32_t)v9;
            v4 = (uint32_t)v8;
        } while (v9 <= v8);
    continue_140523d5a:
        a1 = (struct s_140523d20_0 *)a1->f0x10_64;
        if (a1 == NULL) {
            v10 = NULL;
            break;
        }
    }
    return v10;
}
