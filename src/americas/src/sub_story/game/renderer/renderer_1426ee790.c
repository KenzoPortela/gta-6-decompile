#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_14621a8a0__vf86(uint64_t a1, struct s_1426ee790_1 *a2)
{
    uint32_t v1, v2;
    struct s_1426ee790_33 *v3;

    v1 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x20) != 0) {
        v2 = 261;
    } else {
        v3 = (struct s_1426ee790_33 *)sub_144fdf400(v1);
        if (v3 != NULL) {
            if (v3->f0x5f44_16 != 0) {
                return 1;
            }
        }
        v2 = 157;
    }
    return v2;
}
