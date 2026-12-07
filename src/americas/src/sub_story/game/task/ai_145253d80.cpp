#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145253d80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403e3760.h"
#include "americas/src/sub_story/game/physics/physics_14269e010.h"
#include "americas/src/sub_story/game/task/ai_143450490.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_145253eb0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void sub_145253d80(struct s_145253d80_0 *a1)
{
    struct s_145253d80_32 *v1;
    struct s_145253d80_34 *v2;
    uint64_t v3;
    struct s_145253d80_33 *v4;
    struct s_145253d80_35 *v5;
    struct s_145253d80_36 *v6;
    uint16_t v7, v9;
    struct s_145253d80_39 *v8;

    v1 = (struct s_145253d80_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (v1 != NULL) {
        v2 = (struct s_145253d80_34 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0x51d_8 = v2->f0x51d_8 | 4;
        }
    }
    v3 = ((uint64_t)(sub_144e525d0(a1->f0x9c_32)));
    if (v3 != 0) {
        sub_14015bd30(((struct s_14015bd30_0 *)(v3 + 16)), 1);
    }
    sub_145253eb0(a1);
    v4 = (struct s_145253d80_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x1ba_8 & 4) != 0) {
        ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14269e010(v4);
    }
    v5 = (struct s_145253d80_35 *)v4->f0x170_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145253d80_36 *)v5->f0x450_64;
    if (v6 == NULL) {
        ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1403e3760(v5); return;
    }
    do {
        v7 = v6->f0x448_16;
        if (v7 <= 2047) {
            sub_1403375f0(v7);
            v6->f0x448_16 = 0xffff;
        }
        v8 = (struct s_145253d80_39 *)v6->f0x100_64;
        if (v8 == NULL) goto continue_b16;
        v9 = v8->f0x1be_16;
        if (v9 < 2048) {
            sub_1403375f0(v9);
            v8->f0x1be_16 = 0xffff;
        }
    continue_b16:
        v6 = (struct s_145253d80_36 *)v6->f0x438_64;
    } while (v6 != NULL);
    v5 = (struct s_145253d80_35 *)v4->f0x170_64;
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1403e3760(v5); return;
}
