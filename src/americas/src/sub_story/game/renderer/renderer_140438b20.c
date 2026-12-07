#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c44c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"

void sub_140438b20(struct s_140438b20_0 *a1, struct s_140438b20_1 *a2)
{
    struct s_140438b50_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140438b50_0 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_140438b50(v1, a1->f0x80_32, a1->f0x84_32); return;
        }
    }
    return;
}

void sub_140438b50(struct s_140438b50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1435c44c0_0 *v5;

    if ((a1->f0xb14_8 & 0x10) == 0) {
        return;
    }
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x858_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if ((uint8_t)sub_1438a4290(v5, a2, a3) != 0) {
            sub_1435c44c0(v5);
            a1->f0xb14_8 = a1->f0xb14_8 | 0x80;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
