#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"

int32_t class_1466dac00::vf78(uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 18) {
        return v1;
    }
    v2 = this->f0x68_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        if (v3 >= this->f0x68_32) goto continue_b7;
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v3 << 3) + 32);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 78))(v4, a2)   != 0) {
                return v1;
            }
        }
    continue_b7:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return 0;
}
