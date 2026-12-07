#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143beb010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/network/network_14172ad50.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"

void class_14633ee00::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_143beb010_32 *v1;
    uint32_t v2;

    v1 = (struct s_143beb010_32 *)a2->f0x8_64;
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = this->f0x8_32;
    if (this->f0xc_8 != 1) {
        sub_142ff2ac0(v1, 2, v2); return;
    }
    sub_142fabbf0(v1, v2, 0, 1); return;
}
