#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1418ce5b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_141fed270.h"
#include "americas/src/sub_story/game/task/ai_145d24d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1110.h"

int8_t class_1463b4f30::vf42()
{
    uint64_t v1, v2;
    uint8_t v3;

    if ((this->f0x1b_8 & 0x20) == 0) {
        return 0;
    }
    if (this->f0x2238_64 == 0 || this->f0x2290_64 == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf39)(this)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_141b52740(((struct s_140380920_0 *)(((char *)((void *)this)) + 192))) == 0) {
        return 0;
    }
    if ((uint8_t)this->sub_141fed270() != 0) {
        if ((uint8_t)sub_145d24d60(this) != 0) {
            v1 = this->f0x18_64;
            v2 = sub_145ed1110(v1);
            v3 = 1;
            if (((uint8_t)v2 & (uint8_t)((uint32_t)(v1 >> 50) & 1)) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
