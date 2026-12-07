#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a2160.h"

void sub_1401a2160(struct s_1401a2160_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v2;

    if (a2 != 0) {
        v1 = (void *)VCALL(a1, 16)(a1);
        if (v1 != NULL) {
            VCALL(v1, 14)(v1);
            a1->f0xe8_64 = 0;
        }
    }
    if (a3 != 0) {
        v2 = (void *)VCALL(a1, 18)(a1);
        if (v2 != NULL) {
            VCALL(v2, 14)(v2);
            a1->f0xd8_32 = 0xffffffff;
        }
    }
    a1->f0xd0_64 = 0xffffffffffffffff;
    a1->f0x44_32 = 0;
    a1->f0xf0_8 = a1->f0xf0_8 | 2;
    return;
}
