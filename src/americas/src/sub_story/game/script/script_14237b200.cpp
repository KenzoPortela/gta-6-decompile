#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14237b200.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/audio/audio_1422d3380.h"
#include "americas/src/sub_story/game/task/ai_14237b1f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t class_1461c9f90::vf3(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_142262120_0 *v4;

    v1 = this->f0x28_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, this->f0x18_64,   &v3);
        this->f0x28_32 = v3;
        a3 = __clobbered_r8;
        v2 = v3;
    }
    v4 = (struct s_142262120_0 *)sub_1422d3380();
    return sub_1419699b0(((struct class_1461ade80 *)(this)), ((uint64_t)((uint8_t)sub_142262120(v4, v2, (a3 & 0xffffffffffffff00) | this->f0x2c_8) ^ 1) << 1) + 1);
}
