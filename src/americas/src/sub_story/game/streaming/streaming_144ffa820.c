#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t sub_144ffa820(uint32_t a1, uint32_t a2)
{
    struct s_144ffa820_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v10, v12, v13;
    bool v7, v8;
    void *v9;
    struct s_144ffa820_33 *v11;
    uint64_t v14, v15, v18;
    struct s_144ffa120_0 *v16;
    struct s_144ffa820_34 *v17;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0xfffe0000;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 != 0 || v6 != v2) && (v8 & v7) != 1) {
        return 0;
    }
    v9 = (void *)v1->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = a2 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return 0;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
    if (((v12 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return 0;
    }
    v14 = v11->f0x0_64;
    if (v14 != 0) {
        v15 = v10 * v11->f0x8_32;
        v16 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v9 + v3 * v1->f0x8_32 + 156));
        if (v16 != NULL) {
            v17 = (struct s_144ffa820_34 *)sub_144ffa120(v16, v14 + v15);
            if (v17 != NULL) {
                v18 = sub_144fd5390(v17->f0x50_32);
                if ((uint8_t)v18 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
