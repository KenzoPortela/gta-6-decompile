#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141976e20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/camera/camera_14182ccd0.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/camera/camera_141fed270.h"

int32_t class_1463b57f0::vf47()
{
    if ((uint8_t)sub_14184dfc0((uint8_t)this->f0x10_32, this->f0x2948_64) == 0) {
        return 0;
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf47();
}

int8_t class_1463b4f30::vf47()
{
    struct s_141976e50_32 *v1;
    uint8_t v2, v3;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = (struct s_141976e50_32 *)this->f0x2298_64;
    if ((uint8_t)sub_14182ccd0(((struct class_1463b5c60 *)(this)), this->f0x2238_64, ((struct s_1415a2750_1 *)(v1)), local_19, ((uint64_t)(local_1a))) != 0) {
        v2 = 1;
        v3 = (uint8_t)this->sub_141fed270() & v2;
        return v3;
    }
    if (__builtin_expect(!!(v1 == NULL || (int8_t)v1->f0x144_8 >= 0), 1)) {
        v2 = 0;
    } else {
        v2 = (this->f0x18_8 & 8) >> 3;
    }
    v3 = (uint8_t)this->sub_141fed270() & v2;
    return v3;
}
