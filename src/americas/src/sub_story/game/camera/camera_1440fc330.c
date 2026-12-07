#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc330.h"

void sub_1440fc330(uint32_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1 - 1;
    *(uint8_t *)(a2 + ((v1 << 7) + (v1 << 3)) + 122) = a3;
    return;
}
