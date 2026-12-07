#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e52300.h"

void sub_140008b80(struct s_144e52300_0 *a1, struct s_140008b80_1 *a2, struct s_140008b80_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;

    v1 = sub_144e52300(a1);
    v2 = a2->f0x80_32;
    v3 = !((v2 >> 23) & 1);
    if ((a3->f0xa3_8 & 4) == 0) {
        if (((~(uint8_t)v1 & v3) | a4) != 0) {
            a2->f0x7c_32 = a2->f0x7c_32 & 0xfffffe3f;
            a2->f0x80_32 = v2 & 0xffdffff7;
        }
    }
    return;
}
