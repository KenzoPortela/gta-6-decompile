#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_142cc2fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3120.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t class_146366d20::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_142cc3020_32 *v3;
    void *v6, *v9;
    uint8_t v7, v8;
    struct s_142cc3020_33 *v10;
    struct s_143457d70_0 *v11;
    uint8_t local_48[10];
    uint8_t local_38[32];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v4;
    }
    v7 = this->f0x8_8;
    v8 = this->f0x9_8;
    v9 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v10 = (struct s_142cc3020_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 != NULL) {
        v11 = (struct s_143457d70_0 *)sub_144eb7510(((struct class_146628a10 *)(v10->f0x650_64)), 361);
        if (v11 != NULL) {
            return sub_143457d70(v11, v8, v7);
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142cc3120;
    *(ptr_u *)local_48 = v9;
    *(uint8_t *)&local_48[8] = v7;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(uint8_t *)&local_48[9] = v8;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)))));
    return v1;
}
