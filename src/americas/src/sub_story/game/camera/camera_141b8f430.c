#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8f430.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b8f430(struct s_141b8f430_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v12;
    struct s_141b8f430_32 *v2, *v4, *v6;
    uint32_t v3;
    int32_t v7;
    void *v10, *v11;

    v1 = a2;
    v2 = (struct s_141b8f430_32 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_141b8f430_32 *)a1->f0x8_64;
        v5 = (uint64_t)v3 * 144 + (uint64_t)v4;
        v6 = v2;
        for (;;) {
            if (v6 != NULL) {
                v6->f0x10_64 = v4->f0x10_64;
                *(uint128_t *)v6 = *(uint128_t *)v4;
                v7 = v4->f0x78_32;
                v6->f0x78_32 = v7;
                if (v7 != 0) {
                    v8 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
                    v9 = 0;
                    do {
                        v10 = (void *)v4 + v9;
                        v11 = (void *)v6 + v9;
                        *(uint32_u *)(v11 + 32) = *(uint32_u *)(v10 + 32);
                        *(uint64_u *)(v11 + 24) = *(uint64_u *)(v10 + 24);
                        v9 = v9 + 12;
                    } while (v8 != v9);
                }
                v6->f0x7c_32 = v4->f0x7c_32;
                *(uint128_t *)((void *)v6 + 128) = *(uint128_t *)((void *)v4 + 128);
            }
            v4 = (void *)v4 + 144;
            v6 = (void *)v6 + 144;
            if ((uint64_t)v4 == v5) break;
        }
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
