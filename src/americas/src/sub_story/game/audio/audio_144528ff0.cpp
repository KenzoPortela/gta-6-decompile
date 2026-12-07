#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144528ff0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/script/script_141b86110.h"
#include "americas/src/sub_story/game/audio/audio_1420f6380.h"

int32_t class_146627bd0::vf7()
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;

    if (this->f0x554_32 == 0) {
        return 1;
    }
    if (this->f0x5d0_32 <= 0xfffffffd) {
        sub_141b86110(this);
        if (this->f0x5c8_64 == 0) {
            return 2;
        }
        sub_1420f6380(this);
        v1 = this->f0x5d4_32;
        if (v1 != 0) {
            if (v1 != 3) {
                if (v1 != 1) {
                    return 2;
                }
            }
            return 0;
        }
        if (this->f0x554_32 == 0) goto L_b11;
    }
    v2 = 0;
    do {
        sub_140b5f470(this, ((struct s_140b5f470_1 *)(*(uint64_u *)(this->f0x558_64 + (v2 << 3)))));
        v2 = v2 + 1;
    } while (v2 < this->f0x554_32);
L_b11:
    if (this->f0x544_32 == 0) {
        return 1;
    }
    v3 = 0;
    v4 = 1;
    do {
        v5 = sub_1401276e0(((struct class_146627d10 *)(*(uint64_u *)(this->f0x548_64 + (v3 << 3)))));
        if ((uint32_t)v5 == 0) {
            v4 = v5;
        } else {
            if ((uint32_t)v5 == 2) break;
            v5 = v4;
        }
        v3 = v3 + 1;
    } while (v3 < this->f0x544_32);
    return v5;
}
