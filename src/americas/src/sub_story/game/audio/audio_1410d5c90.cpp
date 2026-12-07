#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d5c90.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"

void class_14639c3d0::vf37()
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x20_64 + (v1 << 3));
            VCALL(v2, 37)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}
