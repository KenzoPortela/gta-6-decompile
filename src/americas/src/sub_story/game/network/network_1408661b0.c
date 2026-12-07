#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/scene/scene_1450462a0.h"

void sub_1408661b0(struct s_1408661b0_0 *a1, struct s_1408661b0_1 *a2)
{
    struct s_1408661b0_1 *v1;
    struct s_1408661b0_32 *v2;
    uint64_t v3, v4, v5, v6;
    bool v7;

    sub_1450462a0(a1, a2);
    v1 = (struct s_1408661b0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1408661b0_32 *)a1->f0x20_64;
        v3 = v2->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32);
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
        v4 = (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32) & 0x1ffff;
        v5 = v2->f0x10_64;
        for (;;) {
            v1->f0x0_32 = (uint32_t)v5 & 0x1ffff;
            v6 = atomic_cas64((uint64_t)&v2->f0x10_64, v5, ((v5 & 0xfffffffc00000000) | 0x3fffe0000) + (((v5 + 0x3fffe0000) & 0x3fffe0000) | v4) + 0x20000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? v5 : v6;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
