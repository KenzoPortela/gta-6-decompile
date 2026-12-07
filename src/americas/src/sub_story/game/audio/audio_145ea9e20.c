#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea9e20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_142307170.h"

void sub_145ea9e20(struct s_145ea9e20_0 *a1, struct s_145ea9e20_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v8, v9, v10;
    void *v3, *v4, *v6, *v7;
    int32_t v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_142307170(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 216;
    *(v256_u *)(v4 + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    if (v4 == a2) {
        return;
    }
    v5 = a2->f0xd0_32;
    v6 = v4 + 16;
    v7 = v4 + 208;
    *(uint32_u *)v7 = v5;
    if (v5 == 0) {
        v8 = 0;
    } else {
        v9 = (int64_t)v5 << 2;
        v10 = 0;
        do {
            *(uint32_u *)(v6 + v10) = *(uint32_u *)((void *)a2 + v10 + 16);
            v10 = v10 + 4;
        } while (v9 != v10);
        v8 = *(int32_u *)v7;
    }
    *(ptr_u *)v4 = v6;
    *(uint64_u *)(v4 + 8) = v8;
    return;
}
