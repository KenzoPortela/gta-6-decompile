#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/animation/animation_142b7d340.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"

void sub_140b56050(struct s_140b56050_0 *a1, struct s_140b56050_1 *a2, struct s_140b56050_2 *a3)
{
    struct s_140b56050_32 *v1;
    uint32_t v2, v5, v8;
    void *v3, *v4, *v6, *v10;
    struct s_144fb4770_0 *v7;
    uint64_t v9;

    v1 = (struct s_140b56050_32 *)a2->f0x20_64;
    v2 = v1->f0x14c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x150_64;
    v4 = v3;
    v5 = v2;
    v6 = v3;
    do {
        if (a1->f0xc_32 == 1) goto continue_b6;
        if (a1->f0x8_32 == 0x8451f94f) goto continue_b6;
        if (sub_144fb4770(a2->f0x8_64 + 88, a1, *(uint32_u *)*(uint64_u *)v3) == 0) {
            v7 = (struct s_144fb4770_0 *)sub_14502fd00(v1);
            if (sub_144fb4770(v7, a1, *(uint32_u *)*(uint64_u *)v3) == 0) goto continue_b6;
        }
        v8 = a3->f0x4_32;
        if (v8 == a3->f0x0_32) {
            sub_142b7d340(a3, (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = a3->f0x4_32;
        } else {
            v9 = v8;
        }
        v10 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v9 + 1;
        *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v4;
        v5 = v1->f0x14c_32;
        v6 = (void *)v1->f0x150_64;
    continue_b6:
        v3 = v3 + 32;
        v4 = v4 + 32;
    } while ((uint64_t)v3 != ((uint64_t)v5 << 5) + (uint64_t)v6);
    return;
}
