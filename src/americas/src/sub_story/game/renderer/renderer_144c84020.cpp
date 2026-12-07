#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c84020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c83f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144c84290.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int32_t class_14670e4c0::vf14()
{
    uint64_t v1, v2, v5;
    struct s_144c84020_33 *v3;
    uint32_t v4;
    uint8_t local_34[12];
    uint8_t local_28[32];

    v1 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != 0) {
        v2 = this->f0x8_64 + 60;
        if (*(uint8_t *)v2 == 1) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_34 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v5 = *(uint64_u *)v2;
            *(ptr_u *)local_28 = local_34;
            *(ptr_u *)&local_28[8] = (void *)sub_144c84290;
            *(uint64_u *)&local_34[4] = v5;
            *(ptr_u *)&local_28[16] = (void *)sub_14236bed0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return 0;
}
