#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f6170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e9d0.h"
#include "americas/src/sub_story/game/system/system_1416f6230.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void class_146622ef0::vf2(struct s_1400016d0_33 *a2, struct s_140001830_35 *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1416f6230_0 *v2;
    uint32_t v3;
    uint128_t local_c8;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint8_t local_90[104];

    local_c8 = 0;
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(&local_c8)), 2);
    }
    if (this->f0x20_32 != 0) {
        v1 = a3->f0x10_64;
        local_a8 = local_c8;
        sub_140644b10(((struct s_140005030_32 *)(local_b0)), this->f0x24_32);
        v2 = (struct s_1416f6230_0 *)sub_144f61f30(this->f0x28_32);
        v3 = this->f0x20_32;
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        sub_1416f6230(v2, v3, ((struct s_14006be10_32 *)(local_90)), &local_a8, v1, (uint8_t)a4);
        sub_140644920(((struct s_140005030_32 *)(local_b0)));
    }
    return;
}
