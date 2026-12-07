#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"

int32_t sub_14134bf30(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a1 == 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else if (a1 == 2) {
        v1 = 0;
    } else {
        v1 = a2;
    }
    return v1;
}
