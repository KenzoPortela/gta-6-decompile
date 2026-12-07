#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14006ffe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

void sub_14006ffe0(struct s_14006ffe0_0 *a1)
{
    struct s_145026b00_0 *v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_64 = 0;
    a1->f0x450_32 = 0x3f800000;
    sub_140bf2610((void *)a1 + 8);
    v1 = (struct s_145026b00_0 *)a1->f0x440_64;
    v2 = a1->f0x43c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_145026b00(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_145026b00_0 *)a1->f0x440_64;
    }
    a1->f0x43c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x440_64 = 0;
    a1->f0x438_32 = 0;
    sub_14007b220((void *)a1 + 1096);
    a1->f0x44c_32 = 0;
    a1->f0x45e_32 = 0xffff;
    a1->f0x454_32 = 0;
    a1->f0x462_8 = 0;
    return;
}
