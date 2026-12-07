#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141f9fe90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/peds/peds_142d523f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_146212630::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_141f9fe90_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_141f9fe90_33 *v8;
    struct s_141f9fe90_34 *v10;
    struct s_1419ef4f0_0 *v11;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = this->f0xb0_32;
    if (v1 == 0x1ffff) {
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 7;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 7;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 7;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25e0(v7) != 0) {
        v8 = (struct s_141f9fe90_33 *)sub_144fc0920(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            v10 = (struct s_141f9fe90_34 *)sub_140113b30(v8->f0x14_32, ((void *)(v8->f0x18_64)));
            if (v10 == NULL) {
                v9 = v7;
            } else if ((uint8_t)sub_144e238f0(v10->f0x9c_32) == 0) {
                v9 = v7;
            } else {
                sub_142d523f0(v10);
                v9 = a2->f0x9c_32;
            }
        }
    } else {
        v9 = v7;
    }
    v11 = (struct s_1419ef4f0_0 *)sub_144fdf400(v9);
    if (v11 != NULL) {
        sub_1419ef4f0(v11, ((struct s_1400016d0_33 *)(((char *)(v5)) + v6)), this->f0xe4_32);
    }
    return 7;
}
