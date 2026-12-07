#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14154b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14154b5a0(struct s_14154b5a0_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    void *v2, *v5, *v10;
    struct s_1452dfd90_0 *v6;
    struct s_14154b5a0_32 *v7;
    uint64_t v8;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2 + ((uint64_t)v3 << 4);
        if (1e-6f > *(float_u *)(v5 + 8)) {
            if (*(uint64_u *)v5 != 0) {
                sub_140004b40(&g_14abbf350);
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    sub_1452dfd90(v6, v5);
                }
                *(uint64_u *)v5 = 0;
                sub_144d9dab0(&g_14abbf350);
                v4 = a1->f0x4_32;
            }
            v7 = v5 + 16;
            v8 = ((uint64_t)v4 << 4) + (uint64_t)v2;
            if ((uint64_t)v7 != v8) {
                do {
                    sub_14154b6b0((void *)v7 - 16, v7->f0x0_64);
                    *(uint32_u *)((void *)v7 - 8) = v7->f0x8_32;
                    v7 = (void *)v7 + 16;
                } while ((uint64_t)v7 != v8);
                v4 = a1->f0x4_32;
            }
            v9 = v4 - 1;
            a1->f0x4_32 = v9;
            v10 = v2 + ((uint64_t)v9 << 4);
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) {
                v4 = v9;
            } else {
                sub_1450cb0e0(v11, v10);
                v4 = a1->f0x4_32;
            }
            *(uint64_u *)v10 = 0;
        } else {
            v3 = v3 + 1;
        }
    } while (v3 < v4);
    return;
}

void sub_14154b6b0(void *a1, struct s_14154b6b0_1 *a2)
{
    struct s_14154b6b0_1 *v1;
    struct s_14154b6b0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_14154b6b0_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(v11, a1, a2->f0x8_16);
            v12 = *(ptr_u *)&g_14abbf370;
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
