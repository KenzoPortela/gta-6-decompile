#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/audio/audio_144c3c280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"

int32_t class_146716440::vf15()
{
    uint32_t v1, v2, v3, v4, v8;
    struct s_144c3c520_32 *v5;
    uint64_t v6, v7;

    v1 = this->f0xa0_32;
    v2 = this->f0x9c_32;
    if ((uint8_t)sub_1453e9e90(v2, v1) != 0) {
        v3 = v2;
        v4 = v1;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
        v5 = (struct s_144c3c520_32 *)this->f0x8_64;
        v6 = v5->f0x38_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v5->f0x47_8 < 0 ? (uint64_t)&v5->f0x38_64 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb),   &v7);
        sub_141ca1780(((struct s_140196350_32 *)(((char *)((void *)this)) + 156)), (uint32_t)v7, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
        v3 = this->f0x9c_32;
        v4 = this->f0xa0_32;
    }
    if ((uint8_t)sub_1453e9e90(v3, v4) == 0) {
        v8 = 5;
    } else {
        v8 = (uint32_t)((uint8_t)sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)this)) + 156))) ^ 1) << 1;
    }
    return v8;
}
