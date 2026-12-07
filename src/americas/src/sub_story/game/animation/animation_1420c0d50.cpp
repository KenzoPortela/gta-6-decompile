#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/audio/audio_1417a7e10.h"
#include "americas/src/sub_story/game/scene/scene_1418f94e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_1465cd550::vf4(struct s_1400704c0_1 *a2, void *a3)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;
    struct class_146600350 *v7;

    v1 = ((char *)(a3)) + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    v2 = *(uint32_u *)&g_149aa40b4;
    if (v2 == 0) {
        return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), this->f0x8_32);
    }
    v3 = *(ptr_u *)&g_149aa40b8;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v6)) + 32)));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if ((uint8_t)sub_14519fae0(v7, a2) == 0) goto continue_b4;
        }
        sub_1402b5680(((struct s_1401a3360_32 *)(v1)), *(uint32_u *)(((char *)(v6)) + 8));
    continue_b4:
        v5 = v5 + 40;
    } while (v4 != v5);
    return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), this->f0x8_32);
}
