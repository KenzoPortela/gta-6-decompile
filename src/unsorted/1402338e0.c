#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402338e0.h"
#include "unsorted/140040870.h"

void sub_1402338e0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1402338e0_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2->f0x8_64 != 0) {
            VCALL(v2, 1)(v2);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
