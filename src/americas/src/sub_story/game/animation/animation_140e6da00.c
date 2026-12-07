#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6da00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6a20.h"

void sub_140e6da00(struct s_140e6da00_0 *a1)
{
    uint32_t v1, v2;

    if ((a1->f0x12e8_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x12e4_32;
    v2 = a1->f0x1260_32;
    if (((v2 != 2) | (v1 == 0)) == 0) {
        if ((uint8_t)sub_1454c6a20((void *)a1 + 32) == 0) {
            a1->f0x1260_32 = 5;
        }
    } else if (v2 - 2 <= 3) {
        if ((v1 | a1->f0x102c_32) == 0) {
            sub_14099e290(a1); return;
        }
    }
    return;
}
