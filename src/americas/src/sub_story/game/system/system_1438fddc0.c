#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fddc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_1438fdb70.h"
#include "americas/src/sub_story/game/scene/scene_145bdafa0.h"

int32_t sub_1438fddc0(struct s_1438fddc0_0 *a1, struct s_1400746e0_0 *a2, int16_t a3, void *a4)
{
    void *v1;
    float v2, v3;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a3 < 0 || (int16_t)a1->f0x34_16 <= a3) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    local_3c = 0;
    local_40 = 0;
    if ((uint8_t)sub_1438fdb70(a1->f0x18_64, *(uint32_u *)(v1 + (uint64_t)(uint16_t)a3 * 112 + 8), local_38, &local_3c, &local_40) == 0) {
        return 0;
    }
    local_44 = 0;
    if ((uint8_t)sub_145bdafa0(a1, a2, (uint16_t)a3, &local_44) != 0) {
        v2 = as_f32(local_3c);
        v3 = as_f32(local_40) - v2;
        if (!(1.1920929e-7f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            *(float_u *)a4 = (as_f32(local_44) - v2) / v3;
            return 1;
        }
    }
    return 0;
}
