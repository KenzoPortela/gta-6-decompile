#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f966a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_141f77ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96840.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144f966a0(struct s_144f966a0_0 *a1)
{
    struct s_144f966a0_32 *v1;
    struct s_144f966a0_33 *v2, *v16;
    uint8_t v3, v4, v12, v17;
    bool v5;
    uint64_t v6, v7, v8, v9, v10, v13, v15, v19;
    void *v11, *v14;
    struct s_144f966a0_34 *v18;
    uint128_t local_50;

    if (*(uint8_t *)&g_14760e1e0 != 1) {
        return;
    }
    v1 = (struct s_144f966a0_32 *)a1->f0x0_64;
    v2 = (struct s_144f966a0_33 *)v1->f0x0_64;
    v3 = v1->f0xcfd_8;
    v4 = v2->f0x0_8;
    if ((v3 | v4) == 0) {
        return;
    }
    v5 = v3 == 0;
    a1->f0x30_64 = sub_144f97130(((uint32_t)v4 + 1 - v5) << 4);
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 1;
        v7 = 0;
        do {
            sub_1400f9f00(&local_50, *(uint16_u *)(v2->f0x18_64 + v7));
            v8 = v7 << 3;
            *(uint128_u *)(a1->f0x30_64 + v8) = local_50;
            memcpy(*(uint64_u *)(a1->f0x30_64 + v8), *(uint64_u *)(a1->f0x8_64 + (v7 << 2)), *(uint16_u *)(v2->f0x18_64 + v7));
            v7 = v7 + 2;
        } while (v6 != v7);
    }
    if (v5) {
        return;
    }
    v9 = (uint64_t)v3 << 2;
    sub_1400f9f00(&local_50, v9);
    v10 = (uint32_t)v4 << 4;
    *(uint128_u *)(a1->f0x30_64 + v10) = local_50;
    v11 = *(ptr_u *)(a1->f0x30_64 + v10);
    if (v3 != 8) {
        memset(v11, 0, v9);
    } else {
        *(v256_u *)v11 = v256(0, 0, 0, 0);
    }
    v12 = v2->f0x1_8;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint64_u *)&g_14a943aa8;
    v14 = (void *)a1->f0x10_64;
    v15 = 0;
    do {
        v16 = *(ptr_u *)a1->f0x0_64;
        v17 = *(uint8_t *)(v16->f0x8_64 + v15);
        if (v17 == 255) goto continue_b14;
        v18 = (struct s_144f966a0_34 *)sub_144f96840(v14, v15);
        if (v18 == NULL) {
            v19 = sub_144f96880(v16->f0x10_64, v15);
        } else {
            v19 = (v18->f0x18_64 - v13) >> 5;
        }
        *(uint32_u *)(v11 + ((uint64_t)v17 << 2)) = v19;
    continue_b14:
        v15 = v15 + 1;
    } while (v12 != v15);
    return;
}
