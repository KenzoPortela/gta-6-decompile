#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_14546e580(struct s_14546e580_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x0_8 != 1), 1)) {
        return;
    }
    sub_144e71130(a1->f0x20_32);
    a1->f0x26_16 = 0;
    a1->f0x28_32 = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x24_16 << 6);
        if (a1->f0x24_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x24_16);
        }
    }
    a1->f0x0_8 = 0;
    return;
}
