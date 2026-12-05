#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080bca0.h"
#include "unsorted/140003340.h"
#include "unsorted/14080bae0.h"
#include "unsorted/144f61e40.h"

void class_1463a0030::vf2(uint32_t a2)
{
    struct s_14080bca0_32 *v1;
    uint32_t v2, v4;
    void *v3;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x20_64 + ((uint64_t)a2 << 3))));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if ((uint8_t)sub_144f61e40((uint8_t)v2) == 0) {
        v3 = (void *)this->f0x18_64;
        if (v3 == NULL) {
            v4 = v2;
        } else {
            VCALL(v3, 6)(v3, this, v1, 0);
            v4 = v1->f0x10_32;
        }
        v1->f0x10_32 = v4 & 0xffffffbf;
    }
    return;
}
