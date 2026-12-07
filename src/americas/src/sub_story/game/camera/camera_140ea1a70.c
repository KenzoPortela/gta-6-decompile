#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ea1a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/audio/audio_140d7fb60.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_140ea1a70(struct s_140ea1a70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    struct s_140ea1a70_32 *v1;
    struct s_1441184f0_0 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_140ea1a70_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return sub_143510840(a1);
    }
    if ((a1->f0x2d_8 & 0x40) != 0) {
        v2 = (struct s_1441184f0_0 *)sub_144fa0d70(v1->f0x9c_32);
        if (v2 == NULL) {
            a4 = __clobbered_r9;
        } else {
            if (a1->f0x50_8 != 1) {
                v3 = sub_1441184f0(v2);
            } else {
                v3 = sub_144118510(v2);
            }
            if ((uint32_t)v3 == 1) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
            if ((uint32_t)v3 == 0) {
                return 0;
            }
            a4 = __clobbered_r9;
        }
    }
    v4 = sub_140ce0eb0(a1, __noarg, __noarg, a4);
    v5 = v4;
    if ((a1->f0x2d_8 & 0x40) == 0) {
        return v5;
    }
    sub_140d7fb60(*(uint32_u *)(a1->f0x8_64 + 156), (uint8_t)v4, a1->f0x50_8);
    return v5;
}
