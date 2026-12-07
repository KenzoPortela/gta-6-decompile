#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f875f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_141f875f0(struct s_141f875f0_0 *a1, struct s_141f875f0_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v10;
    struct s_141f875f0_32 *v3;
    struct s_141f875f0_33 *v4;
    struct s_141f875f0_34 *v5;
    struct s_141f875f0_35 *v7;
    struct s_141f875f0_36 *v8;
    struct s_141f875f0_37 *v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((a3 == a2) | (a2 == NULL)) != 0), 0)) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141f875f0_32 *)sub_1450ed6c0(v2);
    if (v3 != NULL) {
        v4 = (struct s_141f875f0_33 *)v3->f0x10_64;
        v5 = (struct s_141f875f0_34 *)v3->f0x18_64;
        if (__builtin_expect(!!((v4 != NULL && (void *)v4 == a1 && v4->f0x30_8 == 3) || (v5 != NULL && (void *)v5 == a1 && v5->f0x30_8 == 3)), 0)) {
            return 0;
        }
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_141f875f0_35 *)sub_144f3a1d0(v6);
    if (v7 != NULL && v7->f0x17c5_8 != 0) {
        return v1;
    }
    v8 = (struct s_141f875f0_36 *)sub_1450bb780(v2);
    v9 = (struct s_141f875f0_37 *)sub_1450bb780(v6);
    if (__builtin_expect(!!(v8 != NULL && v9 != NULL), 1)) {
        v10 = v9->f0x20c_32;
        if (__builtin_expect(!!(v10 != 0 && v10 == v8->f0x20c_32), 0)) {
            v1 = 0;
        }
    }
    return v1;
}
