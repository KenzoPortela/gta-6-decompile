#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc3c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_142cc3a10.h"
#include "americas/src/sub_story/game/task/ai_142cc3bc0.h"
#include "americas/src/sub_story/game/task/ai_1434584e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void class_146366770::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc3c20_32 *v2;
    void *v5;
    uint64_t v6, v10;
    struct s_145224ba0_1 *v7;
    struct s_142cc3c20_33 *v8;
    int32_t v9;
    struct s_142cc3c20_34 *v11;
    struct s_142cc3c20_35 *v12;
    uint8_t local_58[64];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_145224ba0_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142cc3c20_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v6 + 156));
    if (v8 == NULL || (v8->f0x3c5_8 & 0x40) == 0) {
        return;
    }
    v9 = v8->f0x3b8_32;
    if (v9 < 1) {
        return;
    }
    v10 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0x16e0000) break;
        v10 = v10 + 1;
        if ((uint64_t)v9 == v10) {
            return;
        }
    }
    v11 = (struct s_142cc3c20_34 *)sub_144eb7510(((struct class_146628a10 *)(v8->f0x650_64)), 366);
    if (v11 != NULL) {
        sub_1434584e0(((struct class_146405e60 *)(v11)), v7);
        v12 = (struct s_142cc3c20_35 *)v11->f0x18_64;
        if (v12 != NULL) {
            if ((v12->f0xd0_32 & 0x7ff) == 207) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v7);
                sub_140d17a40(v12, ((struct s_1401013c0_1 *)(local_58)), -1.0f, 0);
            }
        }
    }
    return;
}
