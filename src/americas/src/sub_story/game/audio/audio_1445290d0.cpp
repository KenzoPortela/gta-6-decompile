#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445290d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"

int32_t class_146627bd0::vf8(void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (this->f0x544_32 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v1 = 1;
        do {
            v3 = (uint32_t)sub_140c40e40(((struct class_146627d10 *)(*(uint64_u *)(this->f0x548_64 + (v2 << 3)))), a2);
            if (v3 == 1) goto continue_b5;
            if (v3 != 0) {
                return 2;
            }
            v1 = 0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < this->f0x544_32);
    }
    return v1;
}
