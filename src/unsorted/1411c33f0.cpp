#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c33f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141187270.h"
#include "unsorted/1411c3460.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452247f0.h"

int32_t class_1466159b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141188690_0 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3;

    v1 = (struct s_141188690_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)this->f0x18_8 << 7;
    return sub_1411c3460(v1, v2, this->f0x19_8 == 0 ? v3 : v3 + 16, this->f0x1a_8 ^ 1);
}
