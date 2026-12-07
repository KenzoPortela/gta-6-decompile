#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

int8_t sub_14523d380(struct s_14523d380_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x28_32;
    if (v1 == 3) {
        *(uint32_u *)a2 = 0;
    } else {
        if (a1->f0x26_16 != 0) {
            *(uint32_u *)a2 = 2;
            *(uint128_t *)a3 = *(uint128_t *)a1->f0x8_64;
        } else {
            *(uint32_u *)a2 = 1;
        }
        a1->f0x0_8 = 0;
        sub_144e71130(a1->f0x20_32);
        a1->f0x26_16 = 0;
        a1->f0x28_32 = 0;
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)a1->f0x24_16 << 6);
            if (a1->f0x24_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = a1->f0x8_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < a1->f0x24_16);
            }
        }
    }
    return v1 != 3;
}
