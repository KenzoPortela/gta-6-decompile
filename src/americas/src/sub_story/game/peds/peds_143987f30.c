#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143987f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143987f30(struct s_143988040_0 *a1, struct s_1408b0940_1 *a2, void *a3, void *a4)
{
    struct s_14048ab40_0 *v1;
    struct s_143987f30_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;
    uint32_t local_3c;

    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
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
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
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
    }
    *(uint64_u *)a3 = 0;
    local_3c = *(uint32_u *)a4;
    return sub_143988040(a1, a2, a3, &local_3c);
}

int8_t sub_143988040(struct s_143988040_0 *a1, struct s_1408b0940_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v10, v15, v16, v17, v18, v21;
    struct s_1408b0940_0 *v2, *v13;
    struct s_143988040_33 *v3;
    bool v8, v19;
    uint32_t v9, v20;
    void *v11, *v12, *v22, *v23;
    struct s_143988040_36 *v14;

    v1 = sub_144f20050(a1->f0x9c_32);
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = *(ptr_u *)a3;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14a02df88;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                *(uint64_u *)v2 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)((void *)v2 + 8) = 0;
                }
                *(uint64_u *)((void *)v2 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)((void *)v2 + 20) = 0x1ffff;
                v12 = (void *)v2 + 24;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
                *(ptr_u *)a3 = v2;
                goto L_b14;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b14:
    sub_1452a2ca0(v2, a4);
    v13 = *(ptr_u *)a3;
    if (v13 != NULL) {
        sub_14048b180(v13, a2, a1->f0x9c_32, 14);
        return v1 != 0;
    }
    v14 = *(ptr_u *)&g_14a02df88;
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v13 = v22 + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v13);
            }
            *(uint64_u *)v13 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)((void *)v13 + 8) = 0;
            }
            *(uint64_u *)((void *)v13 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)((void *)v13 + 20) = 0x1ffff;
            v23 = (void *)v13 + 24;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfc;
            *(ptr_u *)a3 = v13;
            sub_14048b180(v13, a2, a1->f0x9c_32, 14);
            return v1 != 0;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}
