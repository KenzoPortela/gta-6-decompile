#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975c90.h"
#include "americas/src/sub_story/game/camera/camera_142be4df0.h"

uint64_t class_1465ebe80::vf16()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x10_64 + 176);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1)   != 0) {
            return *(uint64_u *)(this->f0x10_64 + 176);
        }
    }
    return 0;
}
