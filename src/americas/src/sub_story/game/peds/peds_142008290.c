#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142008290.h"
#include "americas/src/sub_story/game/control/control_1406f6d80.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

int32_t sub_142008290(struct s_142008290_0 *a1)
{
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a1->f0x118_32 == 4), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x116_16 != 0);
        sub_144e71130(a1->f0x110_32);
        a1->f0x116_16 = 0;
        a1->f0x118_32 = 0;
        v2 = (void *)a1->f0xf8_64;
        if (v2 == NULL) {
            return v1;
        }
        memset(v2, 0, (uint32_t)a1->f0x114_16 << 6);
        if (a1->f0x114_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0xf8_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x114_16);
            return v1;
        }
        v6 = v1;
    } else {
        v6 = (rax & 0xffffffffffffff00) | a1->f0xe9_8;
    }
    return v6;
}
