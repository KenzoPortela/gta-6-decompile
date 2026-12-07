#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370c570.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464fea50::vf11(uint64_t a2, struct s_14370c570_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a3->f0x2b58_32 == 1 && (a3->f0xb241_8 & 0x20) != 0) {
        v1 = a3->f0xb16c_32;
        v2 = sub_144fd53c0();
        v3 = sub_144dc06d0(v1, (uint32_t)v2);
        if ((uint32_t)v3 >= this->f0x20_32) {
            if (this->f0x24_32 - 1 >= (uint32_t)v3) {
                return 1;
            }
        }
    }
    return 0;
}
