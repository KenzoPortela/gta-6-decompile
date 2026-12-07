#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b160.h"
#include "americas/src/sub_story/game/camera/camera_1450dfb70.h"

int8_t sub_14203b160(uint64_t a1, struct s_14203b160_1 *a2)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x64156488)   == 0), 0)) {
        VCALL(a2, 7)(a2);
    } else {
        sub_1450dfb70(a2);
    }
    return 1;
}
