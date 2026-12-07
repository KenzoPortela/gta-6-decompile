#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

uint64_t sub_1458a6510(void *a1, uint32_t a2, struct s_1458a6510_2 *a3)
{
    void *v1;
    struct s_1458a6510_32 *v2, *v3;
    struct s_1458a6510_2 *v4;
    uint32_t local_24;

    v1 = a1 + 152;
    local_24 = a2;
    sub_140004b40(v1);
    v2 = (struct s_1458a6510_32 *)sub_1458a65a0(a1 + 32, &local_24);
    if (a3->f0x20_64 == (uint64_t)v2) {
        return sub_144d9dab0(v1);
    }
    v3 = (struct s_1458a6510_32 *)atomic_cas64((uint64_t)&a3->f0x20_64, 0, (uint64_t)v2);
    if (-(uint64_t)v3 != 0) {
        return sub_144d9dab0(v1);
    }
    v4 = (struct s_1458a6510_2 *)v2->f0x8_64;
    if (v4 != NULL) {
        v4->f0x10_64 = (uint64_t)a3;
        a3->f0x18_64 = v2->f0x8_64;
        v2->f0x8_64 = (uint64_t)a3;
        if (v2->f0x0_64 != 0) {
            v2->f0x10_64 = v2->f0x10_64 + 1;
            return sub_144d9dab0(v1);
        }
    } else {
        v2->f0x8_64 = (uint64_t)a3;
    }
    v2->f0x0_64 = (uint64_t)a3;
    v2->f0x10_64 = v2->f0x10_64 + 1;
    return sub_144d9dab0(v1);
}

void *sub_1458a65a0(struct s_1458a65a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v8, v10, v11;
    uint64_t v2, v4, v9, v13;
    void *v5;
    struct s_1458a65a0_32 *v6, *v7;
    struct s_1458a65a0_33 *v12;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    if (v6 != NULL) {
        v7 = v6;
        for (;;) {
            if (v3 == v7->f0x0_32) {
                return (void *)v7 + 8;
            }
            v7 = (struct s_1458a65a0_32 *)v7->f0x28_64;
            if (v7 == NULL) break;
        }
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v9 = sub_1400f6200(v2);
        sub_14220d0d0(a1, (uint32_t)v9);
        v10 = *(uint32_u *)a2;
        v5 = (void *)a1->f0x0_64;
        v4 = v10 % a1->f0x8_32;
        v11 = v10;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    } else {
        v11 = v3;
    }
    v12 = (struct s_1458a65a0_33 *)sub_144f97130(48);
    if (v12 != NULL) {
        v12->f0x0_32 = v11;
        *(v256_u *)((void *)v12 + 8) = v256(0, 0, 0, 0);
        v12->f0x28_64 = (uint64_t)v6;
    }
    v13 = v4 << 3;
    *(ptr_u *)(v5 + v13) = v12;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v13) + 8);
}
