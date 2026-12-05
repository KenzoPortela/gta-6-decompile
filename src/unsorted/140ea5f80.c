#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ea5f80.h"
#include "unsorted/140058f30.h"
#include "unsorted/140ea5ec0.h"
#include "unsorted/144d9a260.h"

struct s_140ea5f80_0 *sub_140ea5f80(struct s_140ea5f80_0 *a1, struct s_140ea5ec0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_140ea5ec0(a1, a2);
    }
    return a1;
}
