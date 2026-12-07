#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144529140.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_141941a90.h"

int32_t class_146627bd0::vf10()
{
    uint32_t v1, v3;
    uint64_t v2;

    if (this->f0x544_32 == 0) {
        v1 = 2;
    } else {
        v2 = 0;
        v1 = 2;
        do {
            v3 = (uint32_t)sub_140364940(((struct class_146627d10 *)(*(uint64_u *)(this->f0x548_64 + (v2 << 3)))));
            if (v3 == 2) goto continue_b5;
            if (v3 != 1) {
                return 0;
            }
            v1 = 1;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < this->f0x544_32);
    }
    sub_141941a90(((struct class_146627e80 *)(this->f0x5b8_64)), this);
    return v1;
}
