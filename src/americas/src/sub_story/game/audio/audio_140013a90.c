#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/audio/audio_141f70940.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e59440.h"

uint64_t sub_140013a90(struct s_140013a90_0 *a1, struct s_140013a90_1 *a2, uint32_t a3)
{
    struct s_140013a90_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v10;
    struct s_140013a90_33 *v4;
    void *v7, *v8;
    struct s_140013a90_34 *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140013a90_32 *)sub_144dd26c0(a1->f0x40_64);
    v2 = a1->f0x3898_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                        local_38 = *(uint128_u *)a2;
                        if ((uint8_t)sub_144e59440(v8, &local_38) != 0) {
                            return (uint64_t)v8;
                        }
                    }
                }
            }
        }
    }
    local_48 = *(uint128_u *)a2;
    if ((uint8_t)sub_144e59440(v1, &local_48) != 0) {
        return (uint64_t)v1;
    }
    if (v1->f0x30_8 == 3) {
        if ((uint32_t)sub_144dd3460(a2->f0x0_64, a2->f0x8_64) == 283) {
            v9 = (struct s_140013a90_34 *)sub_144dd7540(v1->f0x9c_32);
            if (v9 == NULL || (v9->f0x10_8 & 0x20) == 0) {
                return 0;
            }
            return v9->f0x898_64;
        }
    }
    local_58 = *(uint128_u *)a2;
    v10 = sub_140c8d0a0(a1->f0x3898_32, &local_58, a3);
    if ((uint32_t)v10 == -1) {
        return 0;
    }
    local_68 = *(uint128_u *)a2;
    v8 = (void *)sub_141f70940(a1, (uint32_t)v10, &local_68);
    return (uint64_t)v8;
}
