#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b43910.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140b43950.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f4550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b43950_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140b43950_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140b43950(v1, this->f0x19_8, this->f0x18_8, this->f0x14_32)));
        v2 = v3 != 0;
    }
    return v2;
}
