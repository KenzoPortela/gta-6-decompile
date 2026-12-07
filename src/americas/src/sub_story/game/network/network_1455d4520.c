#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d4520.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"

void sub_1455d4520(struct s_1455d4520_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v9, v10, v11, v12, v13;
    void *v2;
    struct s_1455d4520_32 *v3;
    struct s_1455d4520_33 *v4;
    uint8_t v5, v6, v8;
    uint16_t v7;

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)a1 + (v1 << 3);
        v3 = *(ptr_u *)(v2 + 0x15d10);
        v4 = *(ptr_u *)(v2 + 0x15d20);
        v5 = atomic_add8((uint64_t)&v3->f0xa_8, 1);
        v6 = v5 + 1;
        *(ptr_u *)((void *)v3 + ((uint64_t)v6 << 3) + 8) = v4;
        v7 = atomic_add16((uint64_t)&v4->f0x8_16, 1);
        v8 = v3->f0xa_8;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v9 = 0;
        } else {
            v10 = v8;
            for (;;) {
                v9 = v10 - 1;
                if (((*(uint64_u *)((void *)v3 + (v10 << 3) + 8) != (uint64_t)v4) & (v10 != 1)) != 0) {
                    v10 = v9;
                } else {
                    break;
                }
            }
        }
        v11 = (uint64_t)v3 + ((uint64_t)(uint32_t)v9 << 3) + 16;
        *(uint64_u *)v11 = *(uint64_u *)v11 + a4;
        v12 = v1 + 1;
        v13 = (uint64_t)v3 + ((uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x15d18) << 3) + 64;
        *(ptr_u *)v13 = a2 + *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)v13 << 2));
        if (v12 >= a1->f0x4_32) break;
        v1 = v12;
    }
    return;
}
