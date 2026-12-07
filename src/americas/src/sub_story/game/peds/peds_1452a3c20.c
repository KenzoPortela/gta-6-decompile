#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452a3c20(void *a1, struct s_14048cb70_1 *a2)
{
    struct s_14048ab40_0 *v1;
    struct s_1452a3c20_36 *v2;
    uint32_t v3, v4, v5, v7, v9, v18;
    uint64_t v6, v8, v10, v13, v14, v15, v16, v19;
    bool v11, v17;
    struct s_1452a3c20_33 *v12;
    void *v20, *v21;

    v1 = *(ptr_u *)a1;
    if (a2 == NULL) {
        if (v1 == NULL) {
            *(uint64_u *)a1 = 0;
            return;
        }
        sub_14048aae0(v1);
        v2 = *(ptr_u *)&g_14a02df88;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, (v6 & 0xffffffff00000000) + v8 + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        *(uint64_u *)a1 = 0;
        return;
    }
    if (v1 != NULL) {
        sub_14048cb70(v1, a2); return;
    }
    v12 = *(ptr_u *)&g_14a02df88;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v1 = v20 + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v1);
            }
            *(uint64_u *)v1 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)((void *)v1 + 8) = 0;
            }
            *(uint64_u *)((void *)v1 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)((void *)v1 + 20) = 0x1ffff;
            v21 = (void *)v1 + 24;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfc;
            *(ptr_u *)a1 = v1;
            sub_14048cb70(v1, a2); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}
