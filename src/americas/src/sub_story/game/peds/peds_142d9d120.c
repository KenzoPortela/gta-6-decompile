#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d120.h"

int8_t sub_142d9d120(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;
    struct s_142d9d120_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a2 + v3);
            v1 = 1;
            if ((int32_t)v4->f0x8_32 > 1 || (v4->f0x18_64 != 0 && (v4->f0xfd_8 & 1) == 0) || v4->f0x20_64 != 0 || v4->f0x28_64 != 0) {
                return v1;
            }
            v3 = v3 + 8;
            rax = 0;
        } while (v2 != v3);
        v1 = 0;
    }
    return v1;
}
