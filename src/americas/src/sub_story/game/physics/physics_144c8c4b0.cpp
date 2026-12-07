#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/task/ai_141559380.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_1466ff390::vf3(uint64_t a2, uint8_t a3)
{
    void *v1;
    uint64_t local_30;

    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
        VCALL(v1, 14)(v1, local_30, this, a2, a3);
    }
    this->sub_1415594b0(1, a3); return;
}
