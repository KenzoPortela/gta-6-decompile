#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140315760.h"
#include "unsorted/140040480.h"

int8_t sub_140315760(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140315760_32 *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 != NULL && v2->f0x24_32 == a3) break;
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) {
            return 0;
        }
    }
    return 1;
}
