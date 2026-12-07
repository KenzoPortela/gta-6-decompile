#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f476f0.h"

int32_t class_1464b8eb0__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_142040f40_33 *v2;
    uint64_t v4;
    struct s_142040f40_34 *v5;
    struct s_144f476f0_0 *v8;

    if (__builtin_expect(!!(a3 != 603), 1)) {
        return 1;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_142040f40_33 *)sub_144eda700(v1);
    if (v2 == NULL) {
        return 77;
    }
    v3 = v2->f0xfb0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    v8 = (struct s_144f476f0_0 *)sub_144eda820(v1);
    if (v8 == NULL) {
        return 77;
    }
    if ((uint8_t)sub_144f476f0(v8, 8) == 0) {
        return 603;
    }
    return 1;
}
