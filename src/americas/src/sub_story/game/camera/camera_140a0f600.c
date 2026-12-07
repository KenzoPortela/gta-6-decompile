#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0f600.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140a0f600(struct s_140a0f600_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v7, v8, v9;
    void *v4, *v5;
    struct s_1438a3db0_0 *v10;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 24);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x10_64 = 16;
    v5 = (void *)a1->f0xb0_64;
    v6 = a1->f0xac_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        for (;;) {
            v9 = v8 + 8;
            *(uint64_u *)(*(uint64_u *)(v5 + v8) + 160) = 0;
            if (v7 == v9) break;
            v8 = v9;
        }
    }
    v10 = (struct s_1438a3db0_0 *)a1->f0xa0_64;
    if (v10 != NULL) {
        sub_1438a3db0(v10, a1);
        v5 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x10_64 = 16;
    return;
}
