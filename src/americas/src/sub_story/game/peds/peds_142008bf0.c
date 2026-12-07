#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142008bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void *sub_142008bf0(void)
{
    struct s_142008bf0_32 *v1;
    uint64_t v2, v11;
    uint32_t v3, v7, v9, v10;
    struct s_142008bf0_33 *v4;
    struct s_142008bf0_34 *v5;
    struct s_142008bf0_35 *v6;
    struct s_142008bf0_36 *v8;

    v1 = (struct s_142008bf0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144f96b80();
    if (v2 != 0) {
        return (void *)v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_142008bf0_33 *)sub_144da6540(v3);
    if (v4 != NULL) {
        v5 = (struct s_142008bf0_34 *)v4->f0x1080_64;
        if (__builtin_expect(!!(v5 != NULL && (v5->f0xb4_8 & 2) != 0), 0)) {
            v2 = sub_140bc0170(v5->f0xf8_32);
            if (v2 != 0) {
                return (void *)v2;
            }
        }
    }
    v6 = (struct s_142008bf0_35 *)sub_144e63d10(v3);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6->f0x984_32;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        return NULL;
    }
    v8 = *(ptr_u *)&g_14abbe8c8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = v8->f0x0_64;
        if (v11 != 0) {
            return (void *)(v11 + v9 * v8->f0x8_32);
        }
    }
    return NULL;
}
