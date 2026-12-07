#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fc250.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_141b57290.h"
#include "americas/src/sub_story/game/task/ai_1443fc160.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_1466179d0::vf4(void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_130;
    uint8_t local_128[264];

    if (this->f0x10_64 == 0) {
        return 0;
    }
    v1 = this->f0x18_32;
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_140a0f4b0(v1)));
        if (v2 == 0) {
            return (v2 & 0xffffffffffffff00) | this->f0x1c_8;
        }
        local_130 = v2;
        memcpy(local_128, a2, 264);
        ((struct class_1465ba800 *)((struct class_1465ba800 *)local_128))->vf6(((uint64_t)(&local_130)));
        v3 = sub_14519fae0(((struct class_146600350 *)(this->f0x10_64)), ((struct s_1400704c0_1 *)(local_128)));
        return v3;
    }
    return 0;
}
