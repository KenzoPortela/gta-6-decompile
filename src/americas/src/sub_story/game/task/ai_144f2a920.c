#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f2a920.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"

uint64_t sub_144f2a920(struct s_144f2a920_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0xbd8_32 == 0) {
        v1 = sub_144f2a980(a1);
        v2 = a1->f0xc0_64;
        if ((((v2 & 0x4000000000001) != 0) | (uint8_t)v1) == 1) {
            v3 = *(uint64_u *)a2;
            v4 = ~v2 & v3;
            return (v4 & 0xffffffffffffff00) | ((v4 == 0) | (v3 == 0));
        }
    }
    return 0;
}
