#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14420f3e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"

void sub_14420f3e0(struct s_14420f3e0_0 *a1, uint64_t a2, uint8_t a3)
{
    if (a1->f0xbf7_8 == 1) {
        if ((a3 | a1->f0xbfb_8) == 0) {
            sub_140b2cb00(*(uint32_u *)(a1->f0x270_64 + 400), 17, 0, 1.0f, 0);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint8_t)a2 != 0) {
        sub_140b2cb00(*(uint32_u *)(a1->f0x270_64 + 404), 17, 0, 1.0f, 0);
    }
    return;
}
