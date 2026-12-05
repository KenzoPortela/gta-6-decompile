#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019bf00.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144fb1cc0.h"

void sub_14019bf00(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_144fb1cc0_0 *v2;
    uint8_t local_48[16];

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            sub_1448dfac0(local_48, v2, a3, (uint8_t)a4);
            sub_144fb1cc0(v2, local_48, a3, a4);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
