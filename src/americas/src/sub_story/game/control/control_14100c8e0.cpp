#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"

uint64_t class_146625840::vf4(uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(ptr_u *)local_70 = &local_74;
    *(uint64_u *)&local_70[8] = a2;
    v1 = this->vt->vf1(this);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 1)) {
        v2 = (uint32_t)v1 - 1;
        v3 = 0;
        for (;;) {
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_14100cca0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            v1 = this->vt->vf2(this, (uint32_t)v3, local_60);
            if (local_74 == 1) break;
            v1 = (uint32_t)(v3 + 1);
            if (v2 != (uint32_t)v3) {
                v3 = v1;
            } else {
                break;
            }
        }
    }
    return v1;
}
