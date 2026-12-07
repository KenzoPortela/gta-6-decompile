#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c73a90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_143c73a90(struct s_143c73a90_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1->f0x178_32;
    a1->f0x178_32 = (a3 != 0 ? v1 | a2 : ~a2 & v1) & 0xfffff;
    return;
}
