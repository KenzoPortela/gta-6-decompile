#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a47f50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

int32_t sub_141a47f50(uint64_t a1, uint64_t a2, struct s_141a47f50_2 *a3, struct s_141a47f70_1 *a4, uint32_t a5, uint64_t a6)
{
    return ((int32_t (*)(FD_ANYARGS))sub_141a47f70)(a3->f0x10_64, a4, a5, a6);
}

int32_t sub_141a47f70(struct s_141a47f70_0 *a1, struct s_141a47f70_1 *a2, uint32_t a3)
{
    uint64_t r9;
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_61;
    uint8_t local_60[16];

    v1 = (void *)a1 + 64;
    v2 = *(ptr_u *)(*(uint64_u *)(sub_140d64af0(a1->f0x28_64) + 40) + 216);
    sub_141848cd0(v1, local_60);
    if (a3 != 0 && *(uint8_t *)local_60 != 0) {
        v3 = a3;
        do {
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            sub_1417f5300(v1, &local_61, v2, r9, local_60);
            if (__builtin_expect(!!(local_61 != 1), 0)) {
                v4 = *(uint32_u *)local_60;
                if ((v4 & 0x1e) < 10) break;
                if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
                    sub_141a1bbd0(local_60);
                    break;
                }
                sub_145282af0(local_60);
                break;
            }
            sub_141a480a0(v1, local_60);
            v5 = *(uint32_u *)local_60;
            if ((v5 & 0x1e) < 10) goto continue_b7;
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(local_60);
            } else {
                sub_145282af0(local_60);
            }
        continue_b7:
            r9 = r9 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = a2->f0x0_32;
    v7 = a1->f0x60_64;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v8 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v8;
    a2->f0x10_32 = v7;
    return v8;
}

uint64_t sub_141a480a0(struct s_141a480a0_0 *a1, struct s_141a480a0_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;
    uint8_t local_50[32];

    v1 = a2->f0x0_32;
    *(uint32_u *)local_50 = v1;
    v2 = (void *)a2->f0x8_64;
    v3 = v1 & 0x1e;
    *(ptr_u *)&local_50[8] = v2;
    *(uint128_u *)&local_50[16] = *(uint128_u *)((void *)a2 + 16);
    if (v3 >= 10) {
        if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
            sub_140d069b0(v2);
        } else {
            sub_145490100(a2);
        }
    }
    sub_141496eb0((void *)a1 + 24, a1->f0x30_64, a1->f0x20_64 + 1);
    v4 = (void *)a1->f0x18_64;
    v5 = v4 + (a1->f0x20_64 << 5);
    *(uint32_u *)(v5 - 32) = v1;
    *(ptr_u *)(v5 - 24) = v2;
    *(uint128_u *)(v5 - 16) = *(uint128_u *)&local_50[16];
    if (__builtin_expect(!!(v3 <= 9), 1)) {
        return (uint64_t)v4;
    }
    if ((v1 >> 9) & 1) {
        sub_140d069b0(v2);
    } else {
        sub_145490100(local_50);
    }
    if ((v1 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_50,   &v4);
    } else {
        v4 = (void *)sub_145282af0(local_50);
    }
    return (uint64_t)v4;
}
