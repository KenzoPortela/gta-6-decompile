#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140808750.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14660b330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140808750_32 *v1;
    struct s_140808750_33 *v2;
    uint64_t v3;

    v1 = (struct s_140808750_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_140808750_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = sub_1408087c0(v1->f0xa0_32, v1->f0xa4_32, v2->f0xa0_32, v2->f0xa4_32, this->f0x18_8);
    } else {
        v3 = 0;
    }
    return v3;
}
