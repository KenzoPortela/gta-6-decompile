#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142226b10.h"

void sub_142226b10(struct s_142226b20_0 *a1)
{
    sub_142226b20(a1); return;
}

void sub_142226b20(struct s_142226b20_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    if ((int32_t)a1->f0x18_32 >= 1) {
        v1 = a1->f0x2c_32;
        if (v1 < 0x40000000) {
            v2 = v1;
        } else {
            v3 = (void *)a1->f0x0_64;
            VCALL(v3, 2)(v3, a1->f0x8_64);
            v2 = a1->f0x2c_32;
        }
        a1->f0x18_32 = 0;
        *(uint128_u *)&a1->f0x8_64 = 0;
        a1->f0x2c_32 = v2 & 0xc0000000;
    }
    return;
}
