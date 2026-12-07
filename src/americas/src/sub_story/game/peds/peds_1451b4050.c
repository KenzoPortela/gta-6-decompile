#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b4050.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void *sub_1451b4050(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1451b4050_32 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = NULL;
    } else if (a3 != 0) {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        for (;;) {
            v1 = *(ptr_u *)(a2 + v3);
            if (__builtin_expect(!!(v1->f0x18_64 == a3), 0)) {
                if ((uint8_t)sub_1450903f0(v1->f0x34_32) != 0) break;
                if ((uint8_t)sub_140006170(v1->f0x38_32) != 0) break;
            }
            v3 = v3 + 8;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v1 = NULL;
                break;
            }
        }
    } else {
        v1 = *(ptr_u *)a2;
    }
    return (void *)v1;
}
