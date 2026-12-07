#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141287e20.h"
#include "americas/src/sub_story/game/network/network_14037d3c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

void sub_141287e20(struct s_141287e20_0 *a1, struct s_141287e20_1 *a2, struct s_141287e20_2 *a3)
{
    void *v1, *v5, *v10;
    int32_t v2, v8, v13;
    uint64_t v3, v4, v6, v9, v11, v14;
    uint32_t v7, v12;
    uint8_t local_f8[16];

    if (a3 == NULL) {
        VCALL(a1, 3)(a1, a2, a3); return;
    }
    if (__builtin_expect(!!(a1->f0x8_32 == 1 || a3->f0x8_64 == 0), 1)) {
        VCALL(a1, 3)(a1, a2, a3); return;
    }
    VCALL(a1, 3)(a1, local_f8);
    v1 = (void *)a2 + 16;
    *(v256_u *)((void *)a2 + 180) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if ((void *)a3 != a2) {
        v2 = a3->f0xd0_32;
        a2->f0xd0_32 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
        } else {
            memcpy(v1, (void *)a3 + 16, (int64_t)v2 << 2);
            v3 = (int32_t)a2->f0xd0_32;
        }
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_64 = v3;
    }
    if (__builtin_expect(!!((void *)local_f8 == a2), 0)) {
        v5 = *(ptr_u *)local_f8;
        v4 = *(uint64_u *)&local_f8[8];
        v6 = 0;
        while (v4 != v6) {
            v7 = *(uint32_u *)(v5 + (v6 << 2));
            if (v7 != 0) {
                v8 = a2->f0xd0_32;
                a2->f0xd0_32 = v8 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v8 << 2) + 16) = v7;
            }
            v6 = v6 + 1;
        }
    } else {
        v9 = *(uint64_u *)&local_f8[8];
        v10 = *(ptr_u *)local_f8;
        v11 = 0;
        while (v9 != v11) {
            v12 = *(uint32_u *)(v10 + (v11 << 2));
            if (v12 != 0) {
                v13 = a2->f0xd0_32;
                a2->f0xd0_32 = v13 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v13 << 2) + 16) = v12;
            }
            v11 = v11 + 1;
        }
    }
    v14 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = v14;
    return;
}
