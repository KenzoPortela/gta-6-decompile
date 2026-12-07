#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f4b00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"

void sub_1420f4b00(uint32_t a1)
{
    struct s_1420f4b00_32 *v1;

    v1 = (struct s_1420f4b00_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v1->f0x8c_8 = v1->f0x8c_8 & 0xfd;
    }
    return;
}
