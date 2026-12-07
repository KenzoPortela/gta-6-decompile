#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4310.h"
#include "americas/src/sub_story/game/network/network_1448b69c0.h"

void sub_1400c4310(struct s_1400c4310_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    void *v6;

    v1 = a3;
    v2 = v1 << 2;
    if (a1->f0x1f8_32 < a3) {
        a1->f0x1fc_32 = 0;
        sub_1448b69c0((void *)a1 + 504, a3);
        memcpy(a1->f0x200_64, a2, v2);
    } else {
        v3 = a1->f0x1fc_32;
        if (v3 < a3) {
            if (v3 != 0) {
                memcpy(a1->f0x200_64, a2, (uint64_t)v3 << 2);
                v4 = a1->f0x1fc_32;
            } else {
                v4 = 0;
            }
            v5 = v4 << 2;
            memcpy(v5 + a1->f0x200_64, a2 + v5, (v1 - v4) << 2);
        } else {
            v6 = (void *)a1->f0x200_64;
            if (a3 != 2) {
                memcpy(v6, a2, v2);
            } else {
                *(uint64_u *)v6 = *(uint64_u *)a2;
            }
        }
    }
    a1->f0x1fc_32 = a3;
    return;
}
