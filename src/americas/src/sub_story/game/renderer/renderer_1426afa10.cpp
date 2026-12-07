#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426afa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_14068a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t class_146209560::vf6(struct class_14626b050 *a2, void *a3, uint8_t a4)
{
    struct s_1426afa10_32 *v1;
    struct s_140dbd340_0 *v2;
    uint64_t v3;
    uint8_t local_3c[12];

    v1 = (struct s_1426afa10_32 *)this->f0x170_64;
    if (v1 != NULL) {
        v2 = (struct s_140dbd340_0 *)sub_144fdf400(v1->f0x9c_32);
        if (v2 != NULL) {
            *(uint64_u *)local_3c = 0;
            *(uint32_u *)&local_3c[8] = 0;
            sub_14068a4d0(a2, v1, ((struct s_140005a50_0 *)(local_3c)));
            v3 = ((uint64_t)(sub_140dbd340(v2, a3, ((struct s_140005a50_0 *)(local_3c)), a2, a4)));
            return v3;
        }
    }
    return 0;
}
