#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d4450.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"

int32_t sub_1455d4450(struct s_1455d4450_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6, v9, v10;
    void *v7;
    struct s_1455d4450_33 *v8;
    struct s_1455d4450_34 *v11;
    uint8_t v12;

    v1 = a1->f0x8_32;
    v2 = v1 < 8 ? v1 : 8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(a1->f0x30_64 + 52);
        v3 = 0;
        v5 = 0;
        do {
            *(uint32_u *)(a2 + (v5 << 2)) = v3;
            v3 = v3 + v4;
            v5 = v5 + 1;
        } while (v2 != v5);
        if (__builtin_expect(!!(v1 <= 8), 1)) {
            return v3;
        }
        v6 = 8;
        for (;;) {
            v7 = (void *)a1 + (v6 << 3);
            v8 = *(ptr_u *)(v7 + 0x13dc8);
            v9 = 0;
            for (;;) {
                v10 = (uint64_t)a1 + (v9 << 3) + 0x14a48;
                v11 = *(ptr_u *)v10;
                if ((uint64_t)v11 >= (uint64_t)v8) goto continue_1455d44bb;
                v12 = v11->f0xa_8;
                v11->f0xa_8 = v12 + 1;
                *(ptr_u *)((void *)v11 + ((uint64_t)v12 << 3) + 16) = v8;
                v8->f0x8_16 = v8->f0x8_16 + 1;
                *(uint64_u *)v10 = *(uint64_u *)(v7 + 0x14a48);
                *(uint32_u *)(a2 + (v6 << 2)) = *(uint32_u *)(a2 + (v9 << 2));
                if (v2 != (uint32_t)v9) break;
                *(uint32_u *)(a2 + (v6 << 2)) = v3;
                v3 = v3 + v4;
                break;
            continue_1455d44bb:
                v9 = v9 + 1;
                if (v2 == v9) {
                    *(uint32_u *)(a2 + (v6 << 2)) = v3;
                    v3 = v3 + v4;
                    break;
                }
            }
            v6 = v6 + 1;
            if (v6 == v1) break;
        }
    }
    return v3;
}
