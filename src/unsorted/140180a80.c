#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140180a80.h"
#include "unsorted/140001000.h"
#include "unsorted/14034c3d0.h"
#include "unsorted/144dc06e0.h"

int32_t sub_140180a80(uint64_t a1)
{
    struct s_140180a80_32 *v1;
    struct s_140180a80_33 *v2;

    v1 = (struct s_140180a80_32 *)sub_144dc3fe0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_140180a80_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            return sub_14034c3e0(v2->f0x9c_32);
        }
    }
    return 0;
}
