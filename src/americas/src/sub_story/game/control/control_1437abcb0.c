#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1437abcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1437abcb0(struct s_1437abcb0_0 *a1, void *a2, void *a3)
{
    struct s_1437abcb0_33 *v1, *v4, *v9;
    uint32_t v2, v3, v7, v8;
    uint64_t v5, v6, v10, v11;
    void *v12, *v13;

    v1 = (struct s_1437abcb0_33 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint32_u *)a2;
        v4 = v1;
        v5 = (uint64_t)v2 << 3;
        do {
            if (v4->f0x0_32 == v3) {
                return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
            }
            v4 = (void *)v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    if (v2 != a1->f0x0_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_1437abcb0_33 *)sub_144d9c140(4, (uint64_t)v7 << 3);
        v8 = a1->f0x4_32;
        v9 = (struct s_1437abcb0_33 *)a1->f0x8_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = (void *)v1 + v11;
                if (v12 != NULL) {
                    v13 = (void *)v9 + v11;
                    *(uint32_u *)v12 = *(uint32_u *)v13;
                    *(uint32_u *)(v12 + 4) = *(uint32_u *)(v13 + 4);
                }
                v11 = v11 + 8;
            } while (v10 != v11);
            v9 = (struct s_1437abcb0_33 *)a1->f0x8_64;
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v7;
        v6 = a1->f0x4_32;
    }
    v4 = (void *)v1 + (v6 << 3);
    a1->f0x4_32 = (uint32_t)v6 + 1;
    if (v1 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
    }
    v4->f0x0_32 = *(uint32_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
    }
    *(uint32_u *)((void *)v4 + 4) = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1437abe00)(v4, *(uint32_u *)a3);
}

void sub_1437abe00(struct s_1437abe00_0 *a1, uint32_t a2)
{
    a1->f0x4_32 = a1->f0x4_32 | a2;
    return;
}
