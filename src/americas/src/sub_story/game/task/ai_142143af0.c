#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142143af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_142143af0(struct s_142143af0_0 *a1, struct s_142143af0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_142143af0_32 *v2;

    v1 = a5;
    if (((a4 & 0x20) | (a3 & 2)) != 0) {
        return;
    }
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = (struct s_142143af0_32 *)a2->f0x20_64;
    if (((v2 == NULL) | ((uint8_t)sub_144e72530(a2->f0x9c_32) ^ 1)) == 0) {
        if (v2->f0x1c8_32 - 3 < 2 || v2->f0x264_32 == 0xb905d604) {
            a1->f0xe8_8 = a1->f0xe8_8 & 0xfe;
        }
    }
    return;
}
