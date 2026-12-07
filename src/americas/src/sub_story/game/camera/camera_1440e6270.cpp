#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e6270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1465a60d0::vf118(uint32_t a2, uint32_t a3)
{
    if (this->f0x2f2_8 == 1) {
        if (this->f0x2f7_8 == 0) {
            this->f0x2f7_8 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            return 0;
        }
    }
    return this->vf27(a2, a3);
}
