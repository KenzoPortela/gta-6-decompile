#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"

int32_t class_1465163d0::vf5(void *a2, int32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf1__purecall)(this)   == 0), 0)) {
        v1 = 0;
    } else if (((a3 < 1) | (a2 == NULL)) != 0) {
        v1 = 1;
    } else {
        *(uint32_u *)a2 = this->f0x98_32;
        v1 = 1;
    }
    return v1;
}
