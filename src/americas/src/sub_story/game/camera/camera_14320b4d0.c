#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320b4d0.h"

int32_t sub_14320b4d0(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    if (a1 <= 5) {
        v1 = *(uint32_u *)(g_1463d8e68 + (v1 << 2));
    }
    return v1;
}
