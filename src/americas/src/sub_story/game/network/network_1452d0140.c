#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"

void sub_1452d0140(uint8_t a1, struct s_1452d0140_1 *a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!((a1 & 8) == 0), 0)) {
        if (a2->f0x0_32 != 0) {
            v1 = atomic_add32((uint64_t)a2, 0x80000000);
            if (v1 != 0) {
                sub_1401784d0(a2->f0x8_64);
            }
            a2->f0x0_32 = 0;
        }
    }
    v2 = atomic_add32((uint64_t)&g_148562620, 0xffffffff);
    v3 = atomic_add32((uint64_t)&g_149095b08, 0xffffffff);
    return;
}
