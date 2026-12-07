#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413c68d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6a20.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7d20.h"

void class_1463254e0::vf1(void *a2)
{
    uint16_t v1, v4;
    struct s_1413c68d0_32 *v2;
    void *v3, *v6;
    struct s_1413c68d0_34 *v5;
    uint8_t local_50[8];
    uint8_t local_48[32];

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_1413c68d0_32 *)this->f0x8_64;
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        do {
            sub_140019da0(*(uint32_u *)(*(uint64_u *)a2 + 16), local_50);
            sub_1413c6ad0(v2->f0x0_32, v2->f0x4_32, *(uint32_u *)local_50);
            sub_1413c6a20(((struct s_1401ff740_32 *)(*(uint64_u *)a2)), v2->f0x0_64, 1);
            v2 = ((struct s_140196350_32 *)(((char *)((void *)v2)) + 8));
        } while (v2 != v3);
    }
    v4 = this->f0x20_16;
    if (v4 != 0) {
        v5 = (struct s_1413c68d0_34 *)this->f0x18_64;
        v6 = ((char *)((void *)v5)) + ((uint64_t)v4 << 3);
        do {
            sub_140019da0(*(uint32_u *)(*(uint64_u *)a2 + 16), local_50);
            sub_1413c69d0(v5->f0x0_32, v5->f0x4_32, *(uint32_u *)local_50);
            sub_1413c6a20(((struct s_1401ff740_32 *)(*(uint64_u *)a2)), v5->f0x0_64, 0);
            v5 = ((struct s_140196350_32 *)(((char *)((void *)v5)) + 8));
        } while (v5 != v6);
    }
    *(ptr_u *)local_48 = local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_142ad7d20;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_50 = this;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1413f4d30(this->f0x38_32, this->f0x3c_32, this->f0x30_16, a2, ((uint64_t)(local_48)));
    return;
}
