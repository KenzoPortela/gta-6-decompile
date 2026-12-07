#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14430e350.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_141732fc0.h"
#include "americas/src/sub_story/game/network/network_14430e320.h"

void *class_1465c62e0::vf1(void *a2, struct s_14430e350_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14430e350_32 *v5;

    for (;;) {
        v1 = a3->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a3->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   != 0) {
                sub_141732fc0(a2, ((struct s_14004dc20_0 *)(v5->f0x20_64)), this->f0x8_32);
                return a2;
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b6:
        a3 = (struct s_14430e350_2 *)a3->f0x28_64;
        if (a3 == NULL) {
            *(uint64_u *)a2 = 0;
            break;
        }
    }
    return a2;
}
