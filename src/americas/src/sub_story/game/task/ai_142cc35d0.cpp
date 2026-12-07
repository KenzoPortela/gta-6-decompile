#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc35d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3570.h"
#include "americas/src/sub_story/game/task/ai_142cc3680.h"

uint64_t class_146366a30::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v4, v5, v8, v9;
    struct s_142cc35d0_32 *v3;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = v4;
    } else {
        v6 = v3->f0x0_64;
        if (v6 == 0) {
            v1 = v4;
        } else {
            v7 = v4 * v3->f0x8_32;
            v8 = this->f0xc_32;
            v9 = this->f0x8_32;
            *(ptr_u *)local_20 = local_30;
            *(uint64_u *)local_30 = v6 + v7;
            *(uint32_u *)&local_30[8] = v9;
            *(uint32_u *)&local_30[12] = v8;
            *(ptr_u *)&local_20[8] = (void *)sub_142cc3680;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
        }
    }
    return v1;
}
