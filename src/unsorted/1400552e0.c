#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400555d0.h"
#include "unsorted/1414e43a0.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/1417f1ff0.h"
#include "unsorted/14195f830.h"
#include "unsorted/142432340.h"
#include "unsorted/144da2920.h"
#include "unsorted/144e7d710.h"

__regs_t sub_1400552e0(struct class_1461d96f0 *a1, struct s_1400552e0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    float v3;
    uint32_t v4;
    struct s_142433a50_0 *v5;
    uint8_t v6;
    uint8_t local_68[57];

    if (a2 == NULL) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    if ((uint8_t)sub_144e7d710(a1) == 0) {
        return __tailcall(sub_1400555d0(a1, 5));
    }
    if ((uint8_t)a1->vt->vf3(a1, a2)   == 0) {
        if (a2->f0x650_8 == 1) {
            return __tailcall(sub_1400555d0(a1, 4));
        }
        if ((uint8_t)sub_144da2920(a2->f0x61c_32) != 0) {
            return __tailcall(sub_1400555d0(a1, 1));
        }
        v1 = a1->vt->vf4(a1,   &v2);
        if ((uint8_t)v1 != 0) {
            v3 = *(float_u *)&g_14a943794 + a2->f0x624_f32;
            a2->f0x624_f32 = v3;
            v2 = (uint128_t)as_u32(v3);
        }
    } else {
        v4 = *(uint32_u *)&g_149eddca0 + 1;
        *(uint32_u *)&g_149eddca0 = v4;
        sub_1414e4890(local_68);
        v5 = *(ptr_u *)&g_14ab5cdf8;
        *(uint64_u *)local_68 = sub_142433a50(v5, a2);
        *(uint64_u *)&local_68[16] = sub_14195f830(v5);
        v6 = *(uint8_t *)&local_68[56];
        *(uint32_u *)&local_68[44] = v4;
        *(uint32_u *)&local_68[40] = a1->f0x1e0_32;
        *(uint8_t *)&local_68[56] = (v6 & 0xb5) | 0x42;
        sub_1414e4fc0(a1, local_68);
        v1 = a1->vt->vf4(a1,   &v2);
        if ((uint8_t)v1 != 0) {
            a1->f0x3e0_8 = 1;
        }
        sub_1400555d0(a1, 3);
    }
    return __regs(  v1,   v2);
}
