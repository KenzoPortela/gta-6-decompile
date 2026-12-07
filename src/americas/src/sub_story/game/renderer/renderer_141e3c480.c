#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"
#include "americas/src/sub_story/game/vfx/vfx_145c43b40.h"

void sub_141e3c480(struct s_141e3c480_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145c43b40_0 *v1, *v3;
    uint64_t v2, v4, v5, v6, v12, v13, v15, v16, v17;
    void *v7, *v8, *v10, *v11;
    struct s_1450caf90_0 *v9;
    struct s_141e3c480_34 *v14;
    struct s_1452dfd90_0 *v18;

    v1 = (struct s_145c43b40_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 56;
    v3 = (struct s_145c43b40_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 56;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + v6;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                v9 = *(ptr_u *)v8;
                *(ptr_u *)v7 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v7);
                }
                v10 = v7 + 8;
                *(uint128_u *)v10 = 0;
                sub_140c4eb90(v10, v8 + 8);
                v11 = v7 + 24;
                *(uint128_u *)v11 = 0;
                sub_1456b2d40(v11, v8 + 24);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)(v7 + 40) = 0;
                }
                *(uint64_u *)(v7 + 40) = *(uint64_u *)(v8 + 40);
                *(uint64_u *)(v7 + 48) = *(uint64_u *)(v8 + 48);
            }
            v6 = v6 + 56;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v12 = v4 * 56;
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v14 = (void *)v3 + v12;
        v15 = v2 - v12;
        do {
            if (v14 == NULL) goto continue_b11;
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            v14->f0x20_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v13 == 0) {
                v14->f0x28_64 = 0;
            }
            v14->f0xc_32 = 0;
            v16 = v14->f0x10_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v14->f0x10_64 = 0;
            v14->f0x8_32 = 0;
            v14->f0x1c_32 = 0;
            v17 = v14->f0x20_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v14->f0x20_64 = 0;
            v14->f0x18_32 = 0;
            if (v14->f0x0_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v18 = (struct s_1452dfd90_0 *)v14->f0x0_64;
                if (v18 != NULL) {
                    sub_1452dfd90(v18, v14);
                }
                v14->f0x0_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
            *(uint128_u *)&v14->f0x28_64 = 0;
        continue_b11:
            v14 = (void *)v14 + 56;
            v15 = v15 - 56;
        } while (v15 != 0);
    }
    sub_145c43b40(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
