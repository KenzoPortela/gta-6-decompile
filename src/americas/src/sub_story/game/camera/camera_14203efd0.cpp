#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203efd0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/camera/camera_14203efa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_146488a90::vf4(struct s_1400704c0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    struct class_146600350 *v7;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((char *)(a3)) + 16;
    v4 = (uint64_t)v1 << 4;
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v5;
        v7 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v6)) + 8)));
        if (v7 != NULL) {
            if ((uint8_t)sub_14519fae0(v7, a2) == 0) goto continue_b4;
        }
        sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v3)) + (uint64_t)*(uint32_u *)a3 * 2520)), *(uint32_u *)v6);
    continue_b4:
        v5 = v5 + 16;
    } while (v4 != v5);
    return;
}
