#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce94d0.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9540.h"

void sub_141ce94d0(struct s_141ce94d0_0 *a1, uint64_t a2, float a3)
{
    uint32_t v1;

    if (a1->f0x1c4_32 == 0) {
        v1 = *(int16_u *)(a1->f0x1a8_64 + 52);
        sub_141ce9540((void *)a1 + 448, v1);
        a2 = (uint32_t)a2;
    }
    *(float_u *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12) = a3;
    return;
}
