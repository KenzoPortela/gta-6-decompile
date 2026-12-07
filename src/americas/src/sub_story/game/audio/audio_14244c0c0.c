#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14244c0c0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"

void sub_14244c0c0(struct s_14244c0c0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x50_64 != a2), 0)) {
        a1->f0x50_64 = a2;
        v1 = a1->f0x5c_32;
        a1->f0x5c_32 = v1 | 2;
        if (a3 != 0) {
            a1->f0x5c_32 = v1 | 0x42;
        }
    }
    return;
}
