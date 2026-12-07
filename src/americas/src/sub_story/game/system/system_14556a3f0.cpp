#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556a3f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/control/control_1409f0e20.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/frontend/frontend_14503aeb0.h"

int32_t class_146306bb0::vf7(struct s_14503aed0_1 *a2, struct s_140003340_34 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14556a3f0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint8_t local_68[80];

    v1 = (struct s_14556a3f0_32 *)a5;
    sub_14503aed0(this, a2, a3, ((struct s_14503aed0_3 *)(local_68)));
    v2 = *(uint8_t *)local_68;
    if (v2 != 0) {
        if (v2 != 1) {
            v3 = v2;
        } else {
            sub_144f8f9e0(v1, 18);
            v3 = sub_144f8f9e0(v1, 20);
            *(uint128_u *)(((char *)((void *)v1)) + 624) = *(uint128_t *)&local_68[64];
        }
    } else {
        sub_144f8f9e0(v1, 18);
        v1->f0x260_32 = this->f0x54_32;
        v4 = this->f0x59_8;
        v1->f0x264_32 = v4;
        v3 = v4;
    }
    if (*(uint8_t *)&local_68[48] == 1) {
        v3 = sub_144f8f9e0(v1, 33);
        v1->f0x268_32 = *(uint32_u *)&local_68[32];
        v1->f0x26c_32 = *(uint32_u *)&local_68[16];
    }
    if (this->f0x58_8 == 0) {
        v3 = sub_144f8f9e0(v1, 19);
    }
    return v3;
}
