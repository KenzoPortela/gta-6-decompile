#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc240.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc270.h"

void sub_1457dc240(uint64_t a1, struct s_1457dc250_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457dc250(a2); return;
}

struct s_1457dc250_0 *sub_1457dc250(struct s_1457dc250_0 *a1)
{
    sub_1457dc270(a1);
    a1->f0x2c_32 = 0x3f800000;
    return a1;
}
