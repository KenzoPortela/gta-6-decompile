#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f87b90.h"

void *sub_144f87b90(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144f87b90_32 *v1;
    void *v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = NULL;
            break;
        }
        if (v1->f0x0_32 != a3) goto continue_144f87bcd;
        if (__builtin_expect(!!(v1->f0x18_64 == 0x7fffffff), 0)) {
            return NULL;
        }
        v2 = v1->f0x2c_32 == a4 ? (void *)v1 + 24 : NULL;
        break;
    continue_144f87bcd:
        v1 = (struct s_144f87b90_32 *)v1->f0x30_64;
    }
    return v2;
}
