#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"

void sub_145b12b60(struct class_14658db60 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_145b12b60_32 *v3;

    a1->f0x240_32 = 0;
    v1 = 0;
    do {
        v2 = v1;
        if (a1->f0xa0_64 <= v2) break;
        v3 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
        if (v3->f0xc_8 != a2) {
            v4 = 0;
        } else {
            v4 = VCALL(v3, 1)(v3);
            a1->f0x240_32 = v4;
        }
        v1 = v1 + 1;
    } while ((uint32_t)v4 == 0);
    return;
}
