#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fedfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"

uint64_t sub_141fedfc0(struct s_141fedfc0_0 *a1, struct s_141fedfc0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v9, v10;
    struct s_144ef3fe0_0 *v3;
    uint64_t v4;
    struct s_144ef3fe0_0 *v5;
    struct s_141fedfc0_32 *v8;
    void *v11;
    uint128_t local_28;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x10_32;
    if (((uint8_t)v1 & 0x7f) != 0) {
        v2 = (int32_t)(v1 << 25) >> 25;
        if (v2 == 1) {
            a1->f0x24_32 = 3;
            v3 = (struct s_144ef3fe0_0 *)sub_144dd0bd0(a2->f0x28_32);
            if (v3 != NULL) {
                sub_1402a6520(v3, a1, 2);
            }
            return sub_144ffa230(a2, (void *)a1 + 16, 0);
        }
        if (v2 != 3) {
            if (v2 != 4) {
                v4 = v2;
            } else {
                a1->f0x24_32 = 1;
                v4 = sub_144fa06a0(a2, &local_28);
                *(uint128_t *)((void *)a1 + 16) = local_28;
            }
        } else {
            a1->f0x24_32 = 4;
            v5 = (struct s_144ef3fe0_0 *)sub_144dd0bd0(a2->f0x28_32);
            if (v5 != NULL) {
                sub_1402a6520(v5, a1, 2);
            }
            sub_144ffa230(a2, (void *)a1 + 16, 1);
            v6 = a2->f0x30_32;
            a1->f0x20_32 = v6;
            v4 = v6;
        }
    } else {
        a1->f0x24_32 = 2;
        v7 = a2->f0x28_32;
        v4 = (uint64_t)v7 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return v4;
        }
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            return v4;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v4 << 2));
        if (((v9 >> 17) & 0x3ff) == v7 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                return sub_1402a6520(v11 + (uint32_t)v4 * v8->f0x8_32, a1, 2);
            }
        }
    }
    return v4;
}
