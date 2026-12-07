#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429d5f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_1429d5f30(struct s_1429d5f30_0 *a1, struct s_1429d5f30_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1->f0x398_8 == 0), 1)) {
        a1->f0x398_8 = 1;
        a1->f0x410_32 = a2->f0x0_32;
        a1->f0x414_32 = a2->f0x4_32;
        a1->f0x418_32 = a2->f0x8_32;
        a1->f0x41c_32 = a2->f0xc_32;
        a1->f0x420_32 = a3;
        a1->f0x424_32 = 0;
    }
    return;
}
