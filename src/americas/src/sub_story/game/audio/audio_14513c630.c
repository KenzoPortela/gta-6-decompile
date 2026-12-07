#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513c630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

int32_t sub_14513c630(struct s_14513c630_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((a1->f0x50_32 & 0x8000080) != 0 || a1->f0x1c_8 == 2) {
        return 0;
    }
    v1 = sub_144f1fce0(a1->f0x4c_16, 0);
    v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 2)(v2, &local_1c);
    if (__builtin_expect(!!(local_1c != 0xa8d9022d), 0)) {
        VCALL(v2, 3)(v2, &local_20);
        if (local_20 != 0xa8d9022d) {
            return 0;
        }
    }
    VCALL(v2, 2)(v2, &local_24);
    if (local_24 == 0x9b3abb7d) {
        v3 = 0;
    } else {
        v4 = sub_14513c6d0(a1);
        v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return v3;
}

int8_t sub_14513c6d0(struct s_14513c6d0_0 *a1)
{
    uint32_t v1, v3, v5, v13;
    uint64_t v2, v12, v15, v16;
    struct s_14513c6d0_32 *v4;
    void *v6, *v11, *v14;
    struct s_14513c6d0_33 *v7;
    struct s_14513c6d0_34 *v8;
    uint32_t v9;
    struct s_14513c6d0_35 *v10;
    struct s_14513c6d0_36 *v17;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149ab14a8;
    v8 = (struct s_14513c6d0_34 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0xc_32;
    if (v9 < 1) {
        return 1;
    }
    v10 = *(ptr_u *)&g_14ab5d000;
    v11 = (void *)v8->f0x10_64;
    v12 = (uint64_t)(uint32_t)v9 << 3;
    v13 = v10->f0x0_32;
    v14 = (void *)v10->f0x8_64;
    v15 = 0;
    for (;;) {
        v16 = *(uint64_u *)(v11 + v15);
        v17 = (struct s_14513c6d0_36 *)sub_14513c8c0(v13, v14, v16);
        if (v17 == NULL || (v17->f0x53_8 & 8) == 0) break;
        v15 = v15 + 8;
        if (v12 == v15) {
            return 0;
        }
    }
    return a1->f0x10_64 != v16;
}
