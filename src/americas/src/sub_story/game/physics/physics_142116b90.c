#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116b90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_142116b90(struct s_142116b90_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_142116b90_32 *v2;
    struct s_1402c4ea0_0 *v3;
    struct s_142116b90_33 *v4;
    struct s_142116b90_34 *v5;
    uint8_t local_30[24];

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x8_8;
    sub_1450f0720(local_30, sub_1402c4ea0(a1->f0x0_64));
    v2 = *(ptr_u *)&local_30[8];
    v3 = (struct s_1402c4ea0_0 *)a1->f0x0_64;
    if ((((void *)v2 == v3) | (v2 == NULL)) != 0) {
        sub_140735f40(local_30);
        return v1;
    }
    v4 = *(ptr_u *)&local_30[16];
    for (;;) {
        v5 = (struct s_142116b90_34 *)v2->f0x30_64;
        if (v5 != NULL) {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + v5->f0x14_8);
        }
        if (v4 == NULL) break;
        v4 = (struct s_142116b90_33 *)v4->f0xa0_64;
        if (v4 == NULL) break;
        v2 = (struct s_142116b90_32 *)v4->f0x80_64;
        if ((((void *)v2 == v3) | (v2 == NULL)) == 1) break;
    }
    sub_140735f40(local_30);
    return v1;
}
