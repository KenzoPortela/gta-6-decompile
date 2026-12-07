#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e41f10.h"

int8_t sub_143e41f10(struct s_143e41f10_0 *a1, struct s_143e41f10_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2, v3, v4;

    if (a1->f0x81_8 == 1) {
        v1 = a2->f0x80_8;
        rax = (rax & 0xffffffffffffff00) | 1;
        v2 = a1->f0x80_8;
        if (v2 < v1 || (v2 == v1 && a1->f0x78_64 > a2->f0x78_64)) {
            return rax;
        }
    }
    if (a2->f0x81_8 != 0) {
        return 0;
    }
    v3 = a2->f0x80_8;
    rax = (rax & 0xffffffffffffff00) | 1;
    v4 = a1->f0x80_8;
    if (__builtin_expect(!!(v4 < v3), 1)) {
        return rax;
    }
    if (v4 == v3 && a1->f0x78_64 > a2->f0x78_64) {
        return rax;
    }
    return 0;
}
