#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c19170.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"

void sub_140c19170(struct class_1465ae1d0 *a1)
{
    struct s_140c19170_32 *v1;
    struct s_140c19170_33 *v2;
    uint64_t v3, v6;
    struct s_140c19170_34 *v4;
    uint8_t v5;
    uint32_t v7;

    a1->f0x3fa_8 = a1->f0x3fa_8 & 0xfe;
    v1 = (struct s_140c19170_32 *)a1->f0x298_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140c19170_33 *)sub_140c19290(v1->f0x18_64);
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 1)(v2, 0xf0fba43a);
    if ((uint8_t)v3 != 0) {
        v4 = (struct s_140c19170_34 *)sub_144f96b80();
        if (v4 == NULL || (uint8_t)(v4->f0xfa_8 - 7) <= 1) {
            v5 = 0;
        } else {
            v5 = v2->f0x64_8;
        }
        a1->f0x3fa_8 = (a1->f0x3fa_8 & 0xfe) | v5;
        v3 = (uint32_t)v3;
    }
    if (a1->f0x298_64 == 0) {
        return;
    }
    v6 = a1->f0x230_64;
    if (v6 == 0 || v6 == a1->f0x2b0_64) {
        return;
    }
    if ((uint8_t)v3 != 0) {
        v7 = v2->f0x38_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            a1->f0x368_32 = a1->f0x368_32 + 1;
            if (v7 == 1) {
                a1->f0x36c_32 = 0;
                a1->f0x370_32 = a1->f0x370_32 + 1;
                a1->f0x374_32 = a1->f0x374_32 + 1;
                return;
            }
            a1->f0x36c_32 = a1->f0x36c_32 + 1;
            if (v7 == 2) {
                a1->f0x370_32 = 0;
                a1->f0x374_32 = a1->f0x374_32 + 1;
                return;
            }
            a1->f0x370_32 = a1->f0x370_32 + 1;
            if (v7 != 3) {
                a1->f0x374_32 = a1->f0x374_32 + 1;
                return;
            }
            a1->f0x374_32 = 0;
            return;
        }
        a1->f0x36c_32 = a1->f0x36c_32 + 1;
        a1->f0x368_32 = 0;
    } else {
        a1->f0x368_32 = a1->f0x368_32 + 1;
        a1->f0x36c_32 = a1->f0x36c_32 + 1;
    }
    a1->f0x370_32 = a1->f0x370_32 + 1;
    a1->f0x374_32 = a1->f0x374_32 + 1;
    return;
}

uint64_t sub_140c19290(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 16)(a1);
}
