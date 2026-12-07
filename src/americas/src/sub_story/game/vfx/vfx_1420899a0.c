#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420899a0.h"

int8_t sub_1420899a0(struct s_1420899a0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    uint8_t v6;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2)   != 0) {
        return 0;
    }
    v1 = a1->f0x468_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x460_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = (v5 == a2) | (v5 == NULL);
        if (v6 != 0) goto continue_b7;
        v7 = VCALL(v5, 12)(v5, v6);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    continue_b7:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}
