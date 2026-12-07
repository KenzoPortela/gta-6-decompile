#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c68b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3280.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"

int32_t class_146499fd0::vf50(struct s_14014d5f0_0 *a2)
{
    uint32_t v1, v4, v5, v9, v13, v14;
    uint64_t v2;
    struct s_1436c68b0_32 *v3;
    void *v6, *v7, *v8;
    struct s_1436c68b0_33 *v10;
    bool v11;
    struct s_1453242e0_0 *v12;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 33;
    }
    if ((uint8_t)sub_1413eac10(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(v7))) == 0) {
        return 643;
    }
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    v10 = (struct s_1436c68b0_33 *)sub_144db7b80(v9);
    v11 = v10 == NULL;
    if (!v11) {
        if ((uint8_t)sub_1401781c0(v10->f0x14_32) != 0) {
            return 327;
        }
    }
    v12 = (struct s_1453242e0_0 *)sub_144fdf400(v9);
    if (v12 != NULL) {
        if ((uint8_t)sub_1453242e0(v12) != 0) {
            return 93;
        }
    }
    if (v11 || (int32_t)v10->f0x10_32 >= 0) {
        v13 = *(uint32_u *)v8;
        if ((uint8_t)sub_144eb1320(v13) != 0) {
            return 325;
        }
        if ((uint8_t)sub_144e71090(v13) != 0) {
            v14 = 328;
        } else if ((uint8_t)sub_14014ea20(a2, ((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(v7))) == 0) {
            v14 = 86;
        } else {
            if ((a2->f0x70_8 & 8) != 0) {
                return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
            }
            v14 = 16;
        }
    } else {
        v14 = 326;
    }
    return v14;
}
