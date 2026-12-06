#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140055460.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400555d0.h"
#include "unsorted/144da2930.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e7d710.h"

__regs_t sub_140055460(struct class_1461d96f0 *a1, struct s_140055460_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3;

    if (a2 == NULL) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e7d710)(a1,   &v3);
    if ((uint8_t)v2 == 0) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    if (a2->f0x650_8 == 0) {
        v4 = sub_144da2930(a2->f0x61c_32);
        if ((uint8_t)v4 != 0) {
            if (sub_144da31b0((void *)a1 + 824) != 0) {
                v1 = 2;
                return __tailcall(sub_1400555d0(a1, v1));
            }
            v4 = sub_144da31b0((void *)a1 + 832);
            if (v4 != 0) {
                v1 = 2;
                return __tailcall(sub_1400555d0(a1, v1));
            }
        }
        return __regs(  v4,   v3);
    }
    v1 = 4;
    return __tailcall(sub_1400555d0(a1, v1));
}
