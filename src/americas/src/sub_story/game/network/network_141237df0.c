#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141237df0.h"

int8_t sub_141237df0(struct s_141237df0_0 *a1)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = a1->f0xb0_64;
        if (v2 != 0) {
            v3 = VCALL(v1, 4)(v1, v2);
            rax = (v3 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                return rax;
            }
        }
    }
    v4 = 1;
    if (a1->f0x8_64 != a1->f0x70_64 || a1->f0x0_64 != a1->f0x68_64 || a1->f0x18_64 != a1->f0x80_64 || a1->f0x10_64 != a1->f0x78_64 || a1->f0x38_32 != a1->f0xa0_32 || a1->f0x3c_32 != a1->f0xa4_32 || a1->f0x20_64 != a1->f0x88_64 || ((a1->f0x45_8 ^ a1->f0xad_8) & 1) != 0) {
        rax = v4;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | ((a1->f0xb0_64 != 0) ^ (a1->f0x48_64 != 0));
    return rax;
}
