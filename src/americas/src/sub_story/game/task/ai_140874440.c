#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140874440.h"
#include "americas/src/sub_story/game/task/ai_140874490.h"
#include "americas/src/sub_story/game/camera/camera_140b28040.h"

void sub_140874440(struct s_140874440_0 *a1, struct s_140b281f0_1 *a2)
{
    uint8_t local_a8[152];

    sub_140b281f0(local_a8, a2, 0);
    memcpy(a1->f0x1d58_64, local_a8, 144);
    sub_140874490(a1->f0x1d60_64, a1->f0x1d68_64);
    return;
}
