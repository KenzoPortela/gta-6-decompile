#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141903380.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"

void class_1463093a0::vf16(struct s_1406710f0_33 *a2)
{
    void *v1, *v2;
    uint32_t local_1c;

    v1 = (void *)a2->f0x378_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   != 0) {
            v2 = (void *)VCALL(v1, 5)(v1);
            VCALL(v2, 4)(v2, &local_1c);
            this->vt->vf26(this, local_1c);
        }
    }
    a2->f0x378_64 = 0;
    return;
}
