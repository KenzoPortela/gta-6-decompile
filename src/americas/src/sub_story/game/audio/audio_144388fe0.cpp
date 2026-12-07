#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388fe0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1465ea210::vf22()
{
    void *v1;
    bool v2;

    v1 = *(ptr_u *)(this->f0x20_64 + 48);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, this->f0x50_32)   != -1;
    return v2;
}
