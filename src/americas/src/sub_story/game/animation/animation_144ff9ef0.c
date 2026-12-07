#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"

int32_t sub_144ff9ef0(struct s_144ff9ef0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v14, v15;
    struct s_144ff9ef0_32 *v2;
    bool v8;
    uint8_t v9;
    void *v10, *v20;
    uint64_t v12, v16, v17, v21;
    struct s_144ff9ef0_33 *v13;
    struct s_144ffa120_0 *v18;
    struct s_144ffa0a0_0 *v19;
    uint128_t local_38;

    if (a1->f0x60_8 != 0) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if (v6 != 0 || v7 != v3) {
        if ((v9 & v8) != 1) {
            return sub_144fa06b0((void *)a1 + 32, a2);
        }
    }
    v10 = (void *)v2->f0x0_64;
    if (v10 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v11 = a1->f0x48_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v16 = v13->f0x0_64;
    if (v16 == 0) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v17 = (uint32_t)v12 * v13->f0x8_32;
    v18 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v10 + v4 * v2->f0x8_32 + 156));
    if (v18 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v19 = (struct s_144ffa0a0_0 *)sub_144ffa120(v18, v16 + v17);
    if (v19 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v20 = (void *)a1 + 32;
    if (a3 == 1) {
        local_38 = *(uint128_t *)((void *)v19 + 16);
    } else {
        sub_144ffa0a0(v19, &local_38);
    }
    *(uint128_t *)a2 = local_38;
    local_38 = 0;
    v21 = sub_144ffa230(v20, &local_38, 0);
    if ((uint8_t)v21 != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_38);
    }
    return (v21 & 0xffffffffffffff00) | 1;
}
