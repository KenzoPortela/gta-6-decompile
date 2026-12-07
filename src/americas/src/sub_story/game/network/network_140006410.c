#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140006410.h"

uint64_t sub_140006410(struct s_140006410_0 *a1)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v5;
    void *v4, *v6, *v7;

    v1 = a1->f0x24_32;
    v2 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == (uint32_t)v2) {
            v3 = 0;
        } else {
            v4 = (void *)a1->f0x0_64;
            v5 = VCALL(v4, 16)(v4, a1->f0x8_64, v2 + a1->f0x18_64, 0);
            if (v5 == -1) {
                v3 = 0xffffffff;
            } else {
                v3 = (uint32_t)v5 & 0x7fffffff;
            }
        }
    } else if (v2 == 0) {
        v3 = 0;
    } else {
        v6 = (void *)a1->f0x0_64;
        v3 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v6, 51))(v6, a1->f0x8_64, a1->f0x10_64, (int64_t)v2)   - 1;
    }
    a1->f0x20_64 = 0;
    a1->f0x18_64 = a1->f0x18_64 + (int32_t)a1->f0x20_32;
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v7 = (void *)a1->f0x0_64;
    return VCALL(v7, 22)(v7, a1->f0x8_64);
}
