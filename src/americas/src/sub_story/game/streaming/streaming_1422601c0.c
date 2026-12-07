#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422601c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b880.h"

void sub_1422601c0(struct s_1422601c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v12, v14;
    bool v7;
    uint64_t v9, v10, v13;
    struct s_1422601c0_32 *v11;

    if (a1->f0x4_32 == a1->f0x8_32) {
        return;
    }
    do {
        v1 = a1->f0x0_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x4_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&a1->f0x4_32, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (!v7) continue;
            v9 = v8 & v2;
            v10 = a1->f0x18_64 + (v9 << 4);
            v11 = *(ptr_u *)v10;
            v12 = *(uint8_t *)(v10 + 8);
            v13 = a1->f0x10_64 + (v9 << 2);
            (void)(atomic_xchg32(v13, v3 + v1));
            v14 = v12 - 1;
            if (v14 > 5) break;
            switch ((uint64_t)v14) {
            case 0:
                sub_14235b780(v11->f0x30_64, v11->f0x40_64);
                goto break_b7;
            case 1:
                sub_14235b7d0(v11->f0x30_64, v11->f0x40_64);
                goto break_b7;
            case 2:
                sub_14235b820(v11);
                goto break_b7;
            case 3:
                sub_14235b880(v11);
                goto break_b7;
            case 4:
                sub_14235b6e0(v11);
                goto break_b7;
            case 5:
                sub_14235b730(v11);
                goto break_b7;
            default:
                __unreachable();
            }
        } while (v4 <= v5);
    break_b7:;
    } while (a1->f0x4_32 != a1->f0x8_32);
    return;
}
