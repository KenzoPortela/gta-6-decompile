#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140558320.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff730.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145584bc0.h"

void class_14647a4c0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140558320_32 *v1;
    struct s_145584bc0_0 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_140558320_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145584bc0_0 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x18_16;
        if (v3 != 0) {
            v4 = (void *)this->f0x10_64;
            v5 = 0;
            do {
                sub_1401ff740(v2, 1, *(uint32_u *)(((char *)(v4)) + v5), this->f0x20_32);
                v5 = v5 + 4;
            } while ((uint32_t)v3 << 2 != v5);
        }
    }
    return;
}
