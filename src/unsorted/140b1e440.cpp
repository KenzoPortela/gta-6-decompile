#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1e440.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040580.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140b1e4b0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145158560.h"
#include "unsorted/1452efd90.h"

int32_t class_146606590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b1e440_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140b1e440_33 *v4;
    struct s_140b1e440_34 *v5;

    v1 = (struct s_140b1e440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145158560(v1->f0x9c_32, this->f0x14_32, 0);
    v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_140b1e440_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_140b1e440_34 *)sub_1452efd90(v4->f0x48_32);
        if (v5 != NULL) {
            if ((uint32_t)sub_140b1e4b0(v5->f0x58_32, v5->f0x5c_32) == 3) {
                return v3;
            }
        }
    }
    return 0;
}
