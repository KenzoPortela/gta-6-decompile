#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382760.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465e6290::vf12()
{
    void *v1, *v2;
    struct class_1465e96e0 *v3;

    if (this->f0x38_64 == 0) {
        return 0;
    }
    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x40_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 12))(v1)   != 0) {
            v2 = (void *)this->f0x38_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 12))(v2)   != 0) {
                v3 = (struct class_1465e96e0 *)this->f0x40_64;
                return v3->vt->vf22__purecall(v3);
            }
        }
    }
    return 0;
}
