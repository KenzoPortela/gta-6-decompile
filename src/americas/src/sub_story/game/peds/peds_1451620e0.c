#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t sub_1451620e0(uint32_t a1)
{
    struct s_1451620e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    v1 = (struct s_1451620e0_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        v3 = __clobbered_rcx;
    } else {
        v4 = (void *)v1->f0x30_64;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        v3 = __clobbered_rcx;
        do {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if (*(int8_t *)(*(uint64_u *)(v4 + v6) + 249) >= 0) {
                return v3;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (v1->f0x3c_32 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
