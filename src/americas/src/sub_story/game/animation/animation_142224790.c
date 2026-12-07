#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t sub_142224790(struct s_142224790_0 *a1, uint32_t a2)
{
    struct s_142224790_33 *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 == NULL || v1->f0x18_32 == 3) {
        return 0;
    }
    if (a1->f0x30_32 != a2) {
        a1->f0x34_8 = 0;
        a1->f0x14_32 = 0xffffffff;
    }
    a1->f0x30_32 = a2;
    return 1;
}
