#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411430d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140c89510.h"
#include "unsorted/141143140.h"
#include "unsorted/141143180.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660a310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1411430d0_32 *v1;
    struct s_1411430d0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_1411430d0_34 *v6;
    uint32_t local_14;

    v1 = (struct s_1411430d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411430d0_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        v4 = sub_140c89640(v2->f0x48_32);
        sub_141143180(&local_14, (uint32_t)v4, v3);
        v5 = local_14;
        if ((uint16_t)v5 != 0xffff) {
            v6 = (struct s_1411430d0_34 *)sub_141143140(v5);
            if (v6 != NULL) {
                return v6->f0x4_32 != 0;
            }
        }
    }
    return 0;
}
