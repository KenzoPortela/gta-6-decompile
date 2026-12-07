#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1f20.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

int32_t class_1463c04f0::vf29()
{
    struct s_141ff1f20_32 *v1;
    struct s_141ff1f20_33 *v2;

    if ((uint8_t)sub_140a60470((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) != 0) {
        return 0;
    }
    this->f0x100_16 = 0;
    if ((this->f0x2d2_8 & 0x20) != 0) {
        v1 = (struct s_141ff1f20_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = (struct s_141ff1f20_33 *)sub_140dcee40(((struct s_1400016d0_33 *)(this->f0x10_64)), v1->f0x2d8_32);
            if (v2 != NULL) {
                v2->f0x9_8 = v2->f0x9_8 | 2;
                v2->f0x74_32 = this->f0x2c4_32;
            }
        }
    }
    return 0;
}
