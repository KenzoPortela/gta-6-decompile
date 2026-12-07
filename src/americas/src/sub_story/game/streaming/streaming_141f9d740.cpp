#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f9d740.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_142f56290.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_146260250::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_141f9d740_32 *v3;
    uint8_t local_28[16];

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (sub_140f371e0(this->f0x130_32) != 0) {
        return 0;
    }
    if (this->f0x138_8 != 1) {
        return v2;
    }
    this->vf59(local_28);
    v3 = (struct s_141f9d740_32 *)sub_142f56320(local_28);
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_14050f8e0(v3->f0x4280_16) != 0) {
        return v2;
    }
    return 0;
}
