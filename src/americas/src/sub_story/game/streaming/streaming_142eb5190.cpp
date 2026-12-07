#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb50b0.h"

int8_t class_1463972a0::vf12(struct s_140003fc0_36 *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = this->f0x8_32;
    if (v1 != a2->f0x8_32) {
    } else {
        v2 = this->f0xc_32;
        if (v2 == a2->f0xc_32) {
            this->vt->vf1(this, &local_1c);
            VCALL(a2, 1)(a2, &local_20);
            v3 = local_1c;
            return v3 != local_20;
        }
    }
    return 1;
}
