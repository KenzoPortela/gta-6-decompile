#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ec6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/system/system_1422ec680.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

int32_t class_146546f00::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422ec6f0_32 *v1;
    uint128_t v2, v7;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5, v6;
    struct s_1422ec6f0_33 *v8;
    uint8_t local_c8[16];
    uint32_t local_a4;
    uint8_t local_a0[6];
    uint8_t local_98[6];
    uint8_t local_90[6];
    uint8_t local_88[6];

    v1 = (struct s_1422ec6f0_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = v1->f0x4_16;
    v4 = a8;
    v5 = v1->f0x0_32;
    local_a4 = 0;
    *(uint32_u *)local_90 = 0;
    *(uint16_u *)&local_90[4] = 0xff00;
    *(uint32_u *)local_88 = v5;
    *(uint16_u *)&local_88[4] = v3;
    *(uint128_u *)local_c8 = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_a4)), 4, ((uint64_t)v3 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_90)), *(uint64_u *)local_c8, *(uint64_u *)&local_c8[8], v4, ((uint64_t)(local_88))) == 0) {
        v6 = 0;
    } else {
        v7 = local_a4;
        *(uint8_t *)local_88 = 0;
        v8 = (struct s_1422ec6f0_33 *)a5;
        sub_14375c810(local_88, 64, v7, (uint32_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0x10_8));
        *(uint32_u *)local_98 = 0;
        *(uint16_u *)&local_98[4] = 0xff01;
        *(uint32_u *)local_a0 = v8->f0x0_32;
        *(uint8_t *)&local_a0[4] = v8->f0x4_8;
        *(uint8_t *)&local_a0[5] = v8->f0x5_8;
        v6 = (uint32_t)sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_a0)), ((uint64_t)(local_88)), 64, 11, ((uint64_t)(local_98)));
    }
    return v6;
}
