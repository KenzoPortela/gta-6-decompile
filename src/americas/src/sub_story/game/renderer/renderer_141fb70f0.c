#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb70f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_141fb70f0(struct s_141fb70f0_0 *a1)
{
    uint32_t v1, v4, v5, v11, v12, v13;
    uint64_t v2, v15, v17;
    struct s_141fb70f0_32 *v3;
    void *v6, *v7;
    struct s_141fb70f0_33 *v8;
    struct s_141fb70f0_35 *v9;
    struct s_141fb70f0_36 *v10;
    struct s_141fb70f0_37 *v14;
    uint8_t v16;

    v1 = a1->f0x150_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + v3->f0x8_32 * (uint32_t)v2;
                        if (*(uint8_t *)(v7 + 48) == 3) {
                            v8 = (struct s_141fb70f0_33 *)sub_144fdf3e0(*(uint32_u *)(v7 + 156));
                            if (v8 != NULL && (v8->f0x2c_8 & 2) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x139_8 != 1 || a1->f0x138_8 != 0) {
        return 0;
    }
    v9 = (struct s_141fb70f0_35 *)sub_144da10f0(*(uint32_u *)(a1->f0x160_64 + 156));
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v11 = v10->f0x30_32;
    v12 = *(uint32_u *)(v10->f0x28_64 + (v2 << 2));
    v13 = v12 >> 17;
    v14 = (struct s_141fb70f0_37 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(*(uint32_u *)(((((v1 >> 22) ^ (v13 & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v2 + v10->f0x0_64) + 156), (uint8_t)v13);
    if (v9 == NULL) {
        v15 = 0;
    } else {
        v15 = sub_144f3ea40(v9->f0x650_64, 1) != 0;
    }
    if (v14 == NULL) {
        v16 = 0;
    } else {
        v17 = sub_144f3ea40(v14->f0x650_64, 1);
        v16 = v17 != 0;
    }
    return (v15 & 0xffffffffffffff00) | (((uint8_t)v15 | v16) ^ 1);
}
