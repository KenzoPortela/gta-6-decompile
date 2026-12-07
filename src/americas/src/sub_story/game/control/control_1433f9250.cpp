#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f9250.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

void class_146401cd0::vf7(uint8_t a2)
{
    uint8_t v1, v2, v3, v5;
    bool v4;
    struct s_144e4e250_0 *v6;

    if (a2 != 3) {
        return;
    }
    v1 = this->f0x20_8;
    v2 = v1;
    v3 = v1 & 3;
    v4 = v3 != 0;
    if ((uint8_t)v4 == (this->f0x11_8 & 8) >> 3) {
        if (v3 == 0) goto L_b7;
    } else {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3))), 0xe921a9a7, v4);
        v5 = this->f0x11_8;
        if (v3 == 0) {
            this->f0x11_8 = v5 & 0xf7;
            v2 = this->f0x20_8;
            goto L_b7;
        }
        this->f0x11_8 = v5 | 8;
        v2 = this->f0x20_8;
    }
    v6 = (struct s_144e4e250_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
    sub_144e4e150(v6, 0xb41bdd84, v2 & 1);
    sub_144e4e150(v6, 0xbaf8bb6b, (uint8_t)((this->f0x1c_32 & 2) >> 1));
    sub_144e4e150(v6, 0x25a0135, this->f0x1c_8 & 1);
    this->f0x10_8 = this->f0x10_8 | 8;
    return;
L_b7:
    this->f0x20_8 = v2 & 0xfd;
    this->f0x10_8 = this->f0x10_8 & 0xf7;
    return;
}
