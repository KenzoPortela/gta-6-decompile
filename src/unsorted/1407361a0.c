#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407361a0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/14021e4b0.h"
#include "unsorted/140743110.h"
#include "unsorted/140b565b0.h"
#include "unsorted/1447846a0.h"
#include "unsorted/144784770.h"
#include "unsorted/1447847d0.h"

void sub_1407361a0(struct class_1466784a0 *a1, struct s_1407361a0_1 *a2)
{
    uint32_t v1;
    bool v2;

    v1 = a2->f0x18_32;
    v2 = v1 == 2;
    if (v1 < 2) {
        if ((uint8_t)sub_1447846a0(a1, a2) != 0) {
            sub_140743110(a1, a2); return;
        }
    } else if (v2) {
        if ((uint8_t)sub_144784770(a1, a2->f0x1c_32) != 0) {
            sub_14021e4b0(a1, a2); return;
        }
    } else if (v1 == 3) {
        if ((uint8_t)sub_1447847d0(a1, a2->f0x1c_32) != 0) {
            sub_140b565b0(a1, a2); return;
        }
    }
    return;
}
