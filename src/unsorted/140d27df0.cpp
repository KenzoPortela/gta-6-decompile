#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d27df0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404a8fb0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408866d0.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/140e5b240.h"
#include "unsorted/141289e10.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145245780.h"
#include "unsorted/1452617d0.h"

int32_t class_1462196e0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_140e5ba30_1 *v1;
    struct s_141289e10_2 *v2;
    uint64_t v3;
    struct s_141289e10_0 *v4;

    if ((uint8_t)sub_144ef6160(a2) != 0 && (a2->f0xe8_32 & 0x380000) != 0x180000) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = (struct s_140e5ba30_1 *)sub_1408866d0(this);
    v2 = (struct s_141289e10_2 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144fe0120(a2, v1, 1, v3, 1, 1) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if (sub_1452647c0(a2->f0x9c_32, v1) == 0) {
        if ((uint8_t)sub_144fe0120(a2, v2, 1, v3, 1, 1) != 0) {
            sub_140e5b7d0(a2, v1, 0, 0);
        }
    }
    v4 = (struct s_141289e10_0 *)sub_144f20050(a2->f0x9c_32);
    if (v4 != NULL) {
        sub_141289e10(v4, v1, v2);
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
