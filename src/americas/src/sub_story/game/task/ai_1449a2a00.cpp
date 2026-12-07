#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a2a00.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/peds/peds_1449a28e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466c66c0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            this->sub_1449a2a50();
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466c66c0::sub_1449a2a50()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) == 0 && this->f0x260_64 != 0) {
        sub_140acb490(((struct s_140acb0b0_0 *)(this)), this->f0x280_32);
        sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    }
    sub_144ecf9b0(); return;
}
