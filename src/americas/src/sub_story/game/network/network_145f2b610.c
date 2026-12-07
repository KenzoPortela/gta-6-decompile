#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f2b610.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f2b610(struct s_145f2b610_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_145f2b610_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_32 != a2), 0)) {
        for (;;) {
            v4 = (struct s_145f2b610_32 *)v3->f0x510_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 1296;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x510_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
