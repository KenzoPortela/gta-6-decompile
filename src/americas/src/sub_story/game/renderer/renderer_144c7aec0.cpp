#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7aec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7aff0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146710950::vf16(struct s_1400699b0_34 *a2, uint32_t a3)
{
    struct s_144c7aec0_32 *v1;
    uint64_t local_18;

    if (a3 != 1) {
        return;
    }
    if ((a2->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_18);
    v1 = (struct s_144c7aec0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
        sub_144c7aff0(((struct s_14003d350_40 *)(v1)), 1);
        if (this->f0x20_8 == 0) {
            sub_14065de60(((struct s_14065de60_0 *)(v1)), this);
        }
        this->f0x20_8 = 1;
    }
    return;
}
