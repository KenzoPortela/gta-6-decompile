#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b68940.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/140080b90.h"
#include "unsorted/140886720.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/14534bdb0.h"

int32_t sub_140b68940(struct s_144ef6160_0 *a1, struct s_140b68940_1 *a2)
{
    struct s_140b68940_32 *v1;
    uint32_t v2, v6;
    struct s_140b68940_33 *v3;
    struct s_140b68940_34 *v4;
    uint64_t v5;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140b68940_32 *)sub_144ef6110(a2->f0x9c_32);
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return 0;
    }
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fe0120(a1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140b68940_33 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        v4 = (struct s_140b68940_34 *)sub_144fa1860(v2);
        v5 = sub_144ef6280(v2);
        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 >= 5) {
            if (v5 == 0) {
                return 0;
            }
            if ((*(uint8_t *)(v5 + 72) & 4) == 0 && (*(uint8_t *)(v5 + 212) & 4) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_14534c870(a2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
            v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (v4 == NULL) {
                return v6;
            }
            if ((v4->f0xfed_8 & 0x10) == 0) {
                return v6;
            }
        }
    }
    return 0;
}
