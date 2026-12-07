#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14522e900.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

uint64_t sub_14522e900(struct class_1466264d0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t xmm2;
    uint64_t v1, v2;

    v1 = sub_14522e9d0(a1, xmm2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a1->f0x8_64 == a2) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (uint64_t)a1->vt->vf18;
    if (__builtin_expect(!!(v2 == (uint64_t)class_1466264d0__vf18), 0)) {
        return class_1466264d0__vf18(a1, a2, a3, a4);
    }
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1456b1090), 0)) {
        if (v2 != (uint64_t)class_1466266f0__vf18) {
            return ((fn_t)v2)(a1, xmm2, xmm2, a4);
        }
        return class_1466266f0__vf18((struct class_1466266f0 *)a1, a2, a3, a4);
    }
    return 0;
}

int8_t sub_14522e9d0(struct class_1466264d0 *a1, double a2)
{
    int32_t v1;
    double v2, v3;

    v1 = a1->f0x458_32 - 2;
    if (__builtin_expect(!!(v1 > 4), 1)) {
        return 0;
    }
    v2 = a1->f0x470_f64;
    if (v2 > 0.0 && a2 > v2) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x481_8 == 1), 0)) {
        v3 = a1->f0x478_f64;
        if (__builtin_expect(!!(v3 > 0.0 && a2 > v3), 0)) {
            return 0;
        }
    }
    return a2 >= a1->f0x468_f64;
}
