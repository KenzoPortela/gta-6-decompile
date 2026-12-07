#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fed270.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"

int32_t class_1463b4f30::sub_141fed270()
{
    uint64_t rbx;
    uint32_t v1;
    struct s_141fed270_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((this->f0x10_8 & 1) != 0) {
        v2 = (struct s_141fed270_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v2 == NULL || (v2->f0x139_8 & 2) == 0) {
            v1 = (rbx & 0xffffffffffffff00) | (this->f0x1a_8 & 1);
        }
    }
    return v1;
}
