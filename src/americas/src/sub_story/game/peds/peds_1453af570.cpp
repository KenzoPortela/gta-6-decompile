#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453af570.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_14021e4b0.h"
#include "americas/src/sub_story/game/scene/scene_1407361a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"

int8_t class_1466784a0::vf3()
{
    struct s_1453af570_32 *v1;
    uint32_t v2;
    struct s_1407361a0_1 *v3;
    uint64_t v4;
    uint8_t local_28[12];

    v1 = (struct s_1453af570_32 *)this->f0xf0_64;
    if (v1 == NULL) {
        return 1;
    }
    sub_140b56a70(v1->f0x1c_32, v1->f0x20_64, ((struct s_14001b020_1 *)(local_28)));
    v2 = *(uint32_u *)&local_28[8];
    if (v2 != 0) {
        v3 = ((struct s_14021e4b0_1 *)(*(ptr_u *)local_28));
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1407361a0(this, v3);
            v3 = ((struct s_14021e4b0_1 *)(((char *)((void *)v3)) + 80));
            v4 = v4 - 80;
        } while (v4 != 0);
    }
    this->f0xf0_64 = 0;
    return 1;
}
