#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422e62d0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e60f0.h"

uint64_t class_1461b1bb0::vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint128_t xmm1;
    float v1;
    struct s_1422e62d0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t local_50[6];
    uint8_t local_48[6];
    uint8_t local_40;

    if (this->f0x30_32 != 1) {
        v1 = as_f32((uint32_t)xmm1);
    } else {
        v1 = as_f32((uint32_t)xmm1) * 100.0f;
    }
    v2 = (struct s_1422e62d0_32 *)a6;
    v3 = (rbx & 0xffffffffffffff00) | a5;
    if (this->f0x38_8 == 1) {
        v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(100.0f, v1)));
    }
    v4 = this->f0x34_32;
    local_40 = 0;
    sub_14224c010(&local_40, ((void *)(v4 != 1 ? (v4 == 2 ? (uint64_t)"%.2f%%" : (uint64_t)"%.0f%%") : (uint64_t)"%.1f%%")), (double)v1);
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff01;
    v5 = (uint32_t)sub_14100beb0(&local_40);
    *(uint32_u *)local_50 = v2->f0x0_32;
    *(uint8_t *)&local_50[4] = v2->f0x4_8;
    *(uint8_t *)&local_50[5] = v2->f0x5_8;
    return sub_140592930(a3, a4, v3, ((struct s_140063cc0_0 *)(local_50)), ((uint64_t)(&local_40)), v5, 11, ((uint64_t)(local_48)));
}
