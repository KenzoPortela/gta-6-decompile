#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400555e0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400555d0.h"
#include "unsorted/144da2930.h"
#include "unsorted/144e7d710.h"
#include "unsorted/145caaca0.h"

__regs_t sub_1400555e0(struct class_1461d96f0 *a1, struct s_1400555e0_1 *a2)
{
    struct s_1400555e0_32 *v1;
    uint128_t v2;
    uint32_t v3;

    if (a2 == NULL) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    if ((uint8_t)sub_144e7d710(a1) == 0) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    v1 = (struct s_1400555e0_32 *)a1->vt->vf4(a1,   &v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = *(ptr_u *)&g_14ab5cdf8;
        if (v1->f0xffc_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_145caaca0)(a2,   &v2,   &v1);
        }
    }
    if (a2->f0x650_8 != 0) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = (uint32_t)(uint8_t)sub_144da2930(a2->f0x61c_32) + 1;
    return __tailcall(sub_1400555d0(a1, v3));
}
