#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff46a0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1463c30a0::sub_141ff46a0()
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!(this->f0x290_64 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156)) + 4076;
        v3 = atomic_or8(v2, 1);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}
