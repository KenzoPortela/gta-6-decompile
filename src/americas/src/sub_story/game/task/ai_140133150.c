#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133150.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/task/ai_1450bb250.h"
#include "americas/src/sub_story/game/renderer/renderer_145335cc0.h"

void sub_140133150(void *a1, uint8_t a2, uint8_t a3, struct s_140133150_3 *a4)
{
    uint64_t v1, v4, v5, v6, v7;
    void *v2, *v3;
    uint64_t local_30;

    if (a3 == 0) {
        sub_1450bb250(a2, a4); return;
    }
    v1 = a4->f0x38_64;
    v2 = (void *)a4->f0x40_64;
    v3 = (void *)a4->f0x48_64;
    sub_145335cc0(&local_30, a2, a4);
    *(uint64_u *)v2 = v1;
    v4 = local_30;
    v5 = atomic_xchg64((uint64_t)v3, v4);
    v6 = v5 & 0xffffffffffffff;
    if (v6 != 0) {
        for (;;) {
            v7 = -v6 & v6;
            SetEvent(*(uint64_u *)(a1 + ((uint64_t)(63 - (uint32_t)clz64(v7)) << 3) + 2096));
            if (v7 != v6) {
                v6 = v7 ^ v6;
            } else {
                break;
            }
        }
    }
    return;
}
