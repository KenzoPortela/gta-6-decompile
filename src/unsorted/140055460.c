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
    uint64_t v1, v3;
    uint128_t v2;

    if (a2 == NULL) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144e7d710)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    if (a2->f0x650_8 == 0) {
        v3 = sub_144da2930(a2->f0x61c_32);
        if ((uint8_t)v3 != 0) {
            if (sub_144da31b0((void *)a1 + 824) != 0) {
                return __tailcall(sub_1400555d0(a1, 2));
            }
            v3 = sub_144da31b0((void *)a1 + 832);
            if (v3 != 0) {
                return __tailcall(sub_1400555d0(a1, 2));
            }
        }
        return __regs(  v3,   v2);
    }
    return __tailcall(sub_1400555d0(a1, 4));
}
