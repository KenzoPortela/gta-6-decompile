#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a590.h"

int32_t sub_14120a590(void *a1, struct s_14120a5a0_1 *a2)
{
    return sub_14120a5a0(a1 - 96, a2);
}

int32_t sub_14120a5a0(struct s_14120a5a0_0 *a1, struct s_14120a5a0_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    a1->f0xc_32 = a2->f0x20_32;
    a1->f0x10_32 = a2->f0x24_32;
    if ((uint64_t)a2 + 40 == (uint64_t)&a1->f0x18_32) {
        v1 = a2->f0x20_32;
        a1->f0x8_32 = v1;
        return v1;
    }
    a1->f0x1c_32 = 0;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a2 + 48;
        v4 = (uint64_t)v2 << 3;
        if (a1->f0x18_32 < v2) {
            a1->f0x18_32 = v2;
        }
        memcpy((void *)a1 + 32, v3, v4);
        a1->f0x1c_32 = v2;
    }
    v1 = a2->f0x20_32;
    a1->f0x8_32 = v1;
    return v1;
}
