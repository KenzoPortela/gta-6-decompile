#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140440de0.h"

int32_t sub_140440de0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140440e00(a1) + 20);
    return v1;
}

void *sub_140440e00(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x446daa64)   != 0 ? a1 : NULL;
}
