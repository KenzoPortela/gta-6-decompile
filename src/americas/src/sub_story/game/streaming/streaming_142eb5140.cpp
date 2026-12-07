#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5140.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb50b0.h"

int8_t class_1463972a0::vf11(struct s_140003fc0_36 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    if (this->f0x8_32 != a2->f0x8_32 || this->f0xc_32 != a2->f0xc_32) {
        v1 = 0;
    } else {
        this->vt->vf1(this, &local_1c);
        VCALL(a2, 1)(a2, &local_20);
        v2 = local_1c;
        v1 = v2 == local_20;
    }
    return v1;
}
