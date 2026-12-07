#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9660.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

void class_1463f0c80::vf3()
{
    uint8_t v1, v2;

    class_1463efe40__vf3((struct class_1463efe40 *)this);
    v1 = this->f0x48_8;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this)   != 0), 0)) {
        v2 = *(uint8_t *)(((char *)(sub_1450c9710(this->f0x8_8))) + 272);
        this->f0x48_8 = v2;
        if (v2 == 1 && v1 == 0) {
            if ((this->f0x3c_32 | this->f0x38_32) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 1); return;
            }
        }
    } else {
        this->f0x48_8 = 0;
    }
    return;
}
