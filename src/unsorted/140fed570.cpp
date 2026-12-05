#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fed570.h"
#include "unsorted/140003fc0.h"

void class_146719cb0::vf1()
{
    struct s_140fed570_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140fed570_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}
