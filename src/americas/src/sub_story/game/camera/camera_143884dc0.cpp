#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"

int8_t class_1465163d0::vf4(void *a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (a3 == 0) & ((uint8_t (*)(FD_ANYARGS))this->vt->vf1__purecall)(this);
    if (v1 == 1) {
        *(uint32_u *)a2 = this->f0x98_32;
    }
    return v1;
}
