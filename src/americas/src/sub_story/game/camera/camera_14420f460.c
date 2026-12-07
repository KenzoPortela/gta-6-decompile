#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14420f460.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/camera/camera_14420f3e0.h"

void sub_14420f460(struct s_14420f460_0 *a1, uint8_t a2, uint8_t a3)
{
    if ((a3 | (a1->f0xb87_8 == 0 ? (uint32_t)a1->f0xbfb_8 : 1)) == 0) {
        sub_140b2cb00(*(uint32_u *)(a1->f0x270_64 + 400), 17, 0, 1.0f, 0);
    }
    if (a2 == 0) {
        return;
    }
    sub_142910600(*(uint32_u *)(a1->f0x270_64 + 404), 17); return;
}
