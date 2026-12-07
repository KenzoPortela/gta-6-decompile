#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void class_1465d1de0::vf5(struct s_140001440_32 *a2)
{
    uint32_t v1;
    struct s_1420c3590_32 *v2;
    float v3;

    if (this->f0x40_64 != 0) {
        v1 = a2->f0x9c_32;
        if (sub_140562ed0(this->f0x20_32, v1) != 0) {
            v2 = (struct s_1420c3590_32 *)sub_145056860(v1);
            if (v2 != NULL) {
                v3 = v2->f0x68_f32;
                this->f0x5c_f32 = v3;
                this->f0x60_32 = v2->f0xd4_32;
                this->f0x58_8 = 0.8f > v3;
                this->f0x59_8 = 1;
                sub_140562dc0(((struct class_1465c7020 *)(this)), a2); return;
            }
        }
    }
    return;
}
