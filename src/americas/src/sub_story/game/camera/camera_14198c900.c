#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14198c900.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_1414f3780.h"
#include "americas/src/sub_story/game/camera/camera_1414f37c0.h"
#include "americas/src/sub_story/game/camera/camera_145091dd0.h"
#include "americas/src/sub_story/game/camera/camera_145091e40.h"

void sub_14198c900(struct s_1414f37c0_0 *a1, struct s_14198c900_1 *a2, void *a3, uint8_t a4)
{
    uint8_t local_1c[4];

    sub_145091dd0(a2, a3);
    *(uint16_u *)local_1c = a2->f0x12c_16;
    *(uint8_t *)&local_1c[2] = a2->f0x12e_8;
    *(uint8_t *)&local_1c[3] = 0;
    sub_145091e40(a1, local_1c);
    if (a4 == 0) {
        return;
    }
    sub_1414f3780(a1, a2->f0x4_32, a2->f0x8_64, 0); return;
}
