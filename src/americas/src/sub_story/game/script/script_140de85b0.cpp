#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140de85b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_140de85b0(struct class_146627820 *a1, void *a2, void *a3, void *a4)
{
    struct s_140de85b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140de85b0_32 *)sub_1405dbe70(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x54_32;
    if (v2 != 5) {
        if (v2 != 4) {
            return 0;
        }
        if ((uint8_t)sub_1451cca70(v1->f0x50_16) == 0) {
            return 0;
        }
    }
    return sub_140de8620(v1, a2, a3, a4);
}

int8_t sub_140de8620(void *a1, void *a2, void *a3, void *a4)
{
    struct s_140de8620_32 *v1;
    uint128_t v2, v3;
    double v4;
    uint8_t local_70[32];

    v1 = (struct s_140de8620_32 *)VCALL(a1, 21)(a1, 2);
    if (v1 != NULL) {
        v2 = VCALL(a1, 35)(a1);
        ((void (*)(FD_ANYARGS))sub_140de87f0)(v1, v2,   &v3);
        *(uint32_u *)&local_70[4] = 1;
        *(uint128_u *)&local_70[8] = 0;
        *(uint64_u *)&local_70[24] = 0;
        sub_140d2a850(v1, as_f64((uint64_t)v3) + 9.999999747378752e-5, ((struct s_140d2a850_2 *)(local_70)));
        if (as_f64((uint64_t)v2) > as_f64((uint64_t)v3)) {
            v4 = v1->f0x418_f64;
        } else {
            v4 = as_f64((uint64_t)v3);
        }
        *(float_u *)a2 = (float)(v4 - as_f64((uint64_t)v2));
        *(float_u *)a3 = (float)*(double_u *)&local_70[16];
        *(uint32_u *)a4 = *(uint32_u *)&local_70[4];
    }
    return v1 != NULL;
}

struct s_140ac4b10_0 *class_146627e80::vf35(uint64_t x1)
{
    struct s_140bf49b0_0 *v1;

    v1 = (struct s_140bf49b0_0 *)sub_140bf4910(this);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140ac4b10_0 *)(((struct s_140ac4b10_0 * (*)(FD_ANYARGS))sub_140de8730)(v1)));
}

double sub_140de8730(struct s_140bf49b0_0 *a1)
{
    struct s_140de8760_0 *v1;

    v1 = (struct s_140de8760_0 *)sub_140bf49b0(a1);
    if (v1 == NULL) {
        return 0.0;
    }
    return sub_140de8760(v1);
}

double sub_140de8760(struct s_140de8760_0 *a1)
{
    uint128_t v1, v2;

    if (!(a1->f0x4c0_f64 > 0.0)) {
        v1 = 0;
    } else {
        v2 = sub_140de87a0(((struct s_140de87a0_0 *)(a1)));
        v1 = fmod(v2, a1->f0x4c0_64);
    }
    return as_f64((uint64_t)v1);
}

double sub_140de87a0(struct s_140de87a0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x54_32;
    if (v1 == 5) {
        ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x4a8_64))->sub_1409d2080((uint64_t)(&v2));
        return as_f64((uint64_t)v2) - a1->f0x4b8_f64;
    }
    if (v1 != 4) {
        return 0.0;
    }
    if ((uint8_t)sub_1451cca70(a1->f0x50_16) == 0) {
        return 0.0;
    }
    ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x4a8_64))->sub_1409d2080((uint64_t)(&v2));
    return as_f64((uint64_t)v2) - a1->f0x4b8_f64;
}

void sub_140de87f0(struct s_140de87f0_0 *a1, double a2)
{
    double v1, v2;
    uint128_t v3;
    uint32_t v4, v6, v7, v8, v9, v10;
    int32_t v5;
    uint8_t local_38[36];

    *(uint64_u *)local_38 = 0x100000001;
    *(uint128_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[24] = 0;
    *(uint32_u *)&local_38[32] = 4;
    sub_140d2a850(a1, a2 - a1->f0x420_f64, ((struct s_140d2a850_2 *)(local_38)));
    v1 = *(double_u *)&local_38[8];
    v2 = *(double_u *)&local_38[24];
    v3 = v_ftosi_rtz64to32x2(v_fround_rdn64x2(v_fmuladd64x2(v_shuffle64x2((uint128_t)as_u64(v1), (uint128_t)as_u64(v2), 0, 2), u128(0x408f400000000000, 0x408f400000000000), u128(0x3fe0000000000000, 0x3fe0000000000000))));
    v4 = v_sub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = -v4;
    if ((v5 < 0 ? v4 : (uint32_t)v5) < 2) {
        v6 = *(uint32_u *)&local_38[4];
        if (!(v1 > v2 * 0.5)) {
            v7 = *(uint32_u *)local_38;
            if (((v7 > 1) | (v6 > 1)) != 1) {
                v8 = v6;
            } else if (v6 != 1) {
                v8 = v6 - 1;
            } else {
                v8 = *(uint32_u *)&local_38[32];
                *(uint32_u *)local_38 = v7 - 1;
            }
        } else {
            v9 = v6 + 1;
            if (v9 <= *(uint32_u *)&local_38[32]) {
                v8 = v9;
            } else {
                *(uint32_u *)local_38 = *(uint32_u *)local_38 + 1;
                v8 = 1;
            }
        }
    } else {
        v8 = *(uint32_u *)&local_38[4];
    }
    v10 = v8 + 1;
    *(uint32_u *)&local_38[4] = v10;
    if (v10 > *(uint32_u *)&local_38[32]) {
        *(uint32_u *)local_38 = *(uint32_u *)local_38 + 1;
        *(uint32_u *)&local_38[4] = 1;
    }
    *(uint64_u *)&local_38[8] = 0;
    sub_140d2aa40(a1, ((struct s_140d2a850_2 *)(local_38)));
    return;
}
