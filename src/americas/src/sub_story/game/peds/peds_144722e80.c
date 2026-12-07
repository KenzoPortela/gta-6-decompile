#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144722e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

uint64_t sub_144722e80(struct s_144722e80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v10, v11;
    struct s_144722e80_32 *v2;
    uint64_t v7;
    struct s_144722e80_33 *v9;
    void *v12, *v13, *v14;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a02ceb8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = v1 ^ v4;
    if (v5 > 0x1ffff) {
        return v5;
    }
    v6 = v2->f0x30_32;
    if ((v4 & v6) != v6) {
        return v6;
    }
    v7 = v2->f0x0_64;
    if (v7 == 0) {
        return v7;
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return v7;
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = (void *)(v7 + v3 * v2->f0x8_32);
            v14 = v12 + v10 * v9->f0x8_32;
            local_28 = *(uint128_t *)((void *)a1 + 16);
            v7 = sub_142f51960(v13, v14, &local_28);
        }
    }
    return v7;
}
