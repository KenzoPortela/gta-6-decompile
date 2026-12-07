#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d8710.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/system/system_143e09cc0.h"

void sub_1412d8710(struct s_1412d8710_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_1412d8790_0 *v5;

    v1 = a1->f0x144_32;
    if (v1 < 2) {
        v2 = v1;
    } else {
        v3 = 24;
        v4 = 1;
        v2 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x148_64 + v3);
            if (v5 != NULL) {
                sub_1412d8790(v5);
                *(uint64_u *)(a1->f0x148_64 + v3) = 0;
                v2 = a1->f0x144_32;
            }
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 < v2);
    }
    if (v2 == 0) {
        if (a1->f0x140_32 == 0) {
            sub_143e09cc0((void *)a1 + 320);
        }
    }
    a1->f0x144_32 = 1;
    return;
}
